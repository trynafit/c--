import pandas as pd
import numpy as np
new = pd.read_excel(r"C:\Users\DELL\Desktop\tcs.xlsx")
old = pd.read_excel(r"C:\Users\DELL\Desktop\tcs1.xlsx")
diff = new["TCS Reference ID"].compare(old["REFERENCE_ID"])
print(diff)
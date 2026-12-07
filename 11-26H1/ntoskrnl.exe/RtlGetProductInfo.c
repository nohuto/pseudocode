/*
 * XREFs of RtlGetProductInfo
 * Callers:
 *     ExGetSuiteMask
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     ZwQueryLicenseValue
 */

BOOLEAN __stdcall RtlGetProductInfo(
        ULONG OSMajorVersion,
        ULONG OSMinorVersion,
        ULONG SpMajorVersion,
        ULONG SpMinorVersion,
        PULONG ReturnedProductType)
{
  BOOLEAN v9; // bl
  unsigned __int64 v10; // rdx
  ULONG v11; // r8d
  __int64 v12; // r9
  ULONG ResultDataSize; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Data; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Type; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v17[52]; // [rsp+40h] [rbp-C0h] BYREF

  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  if ( ReturnedProductType )
  {
    *ReturnedProductType = 0;
    if ( OSMajorVersion > 5 )
    {
      if ( ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize) < 0 || Type != 4 || ResultDataSize != 4 )
      {
        *ReturnedProductType = -1412584499;
        return 1;
      }
      v9 = 1;
      if ( ZwQueryLicenseValue(&stru_140005F28, &Type, v17, 0xC8u, &ResultDataSize) < 0 )
      {
LABEL_8:
        *ReturnedProductType = Data;
        return v9;
      }
      if ( Type == 3 && ResultDataSize >= 0x14 )
      {
        v10 = ResultDataSize / 0x14uLL;
        if ( ResultDataSize == 20 * v10 )
        {
          v11 = 0;
          v12 = 0LL;
          if ( v10 )
          {
            do
            {
              if ( OSMajorVersion <= v17[5 * v12]
                && (OSMajorVersion < v17[5 * v12]
                 || OSMinorVersion <= v17[5 * v12 + 1]
                 && (OSMinorVersion < v17[5 * v12 + 1]
                  || SpMajorVersion <= v17[5 * v12 + 2]
                  && (SpMajorVersion < v17[5 * v12 + 2] || SpMinorVersion < v17[5 * v12 + 3]))) )
              {
                v11 = v17[5 * v12 + 4];
              }
              v12 = (unsigned int)(v12 + 1);
            }
            while ( (unsigned int)v12 < v10 );
            if ( v11 )
            {
              *ReturnedProductType = v11;
              return v9;
            }
          }
          goto LABEL_8;
        }
      }
    }
  }
  return 0;
}

/*
 * XREFs of RtlGetProductInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ZwQueryLicenseValue
 */

BOOLEAN __stdcall RtlGetProductInfo(
        DWORD OSMajorVersion,
        DWORD OSMinorVersion,
        DWORD SpMajorVersion,
        DWORD SpMinorVersion,
        PDWORD ReturnedProductType)
{
  unsigned __int64 v9; // rdx
  DWORD v10; // r9d
  unsigned int v11; // r8d
  ULONG Type; // [rsp+30h] [rbp-128h] BYREF
  DWORD Data; // [rsp+34h] [rbp-124h] BYREF
  ULONG ResultDataSize; // [rsp+38h] [rbp-120h] BYREF
  _DWORD v16[52]; // [rsp+40h] [rbp-118h] BYREF

  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  if ( !ReturnedProductType )
  {
    return 0;
  }
  *ReturnedProductType = 0;
  if ( OSMajorVersion <= 5 )
  {
    return 0;
  }
  if ( ZwQueryLicenseValue(&stru_180173EF0, &Type, &Data, 4u, &ResultDataSize) < 0 || Type != 4 || ResultDataSize != 4 )
  {
    *ReturnedProductType = -1412584499;
    return 1;
  }
  if ( ZwQueryLicenseValue(&stru_180173F00, &Type, v16, 0xC8u, &ResultDataSize) < 0 )
  {
    *ReturnedProductType = Data;
    return 1;
  }
  if ( Type == 3 && ResultDataSize >= 0x14 )
  {
    v9 = ResultDataSize / 0x14uLL;
    if ( ResultDataSize == 20 * v9 )
    {
      v10 = 0;
      v11 = 0;
      if ( !v9 )
      {
        goto LABEL_20;
      }
      do
      {
        if ( OSMajorVersion <= v16[5 * v11]
          && (OSMajorVersion < v16[5 * v11]
           || OSMinorVersion <= v16[5 * v11 + 1]
           && (OSMinorVersion < v16[5 * v11 + 1]
            || SpMajorVersion < v16[5 * v11 + 2]
            || SpMajorVersion <= v16[5 * v11 + 2] && SpMinorVersion < v16[5 * v11 + 3])) )
        {
          v10 = v16[5 * v11 + 4];
        }
        ++v11;
      }
      while ( v11 < v9 );
      if ( v10 )
      {
        *ReturnedProductType = v10;
      }
      else
      {
LABEL_20:
        *ReturnedProductType = Data;
      }
      return 1;
    }
  }
  return 0;
}

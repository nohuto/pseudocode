/*
 * XREFs of GetProductType
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 */

__int64 GetProductType()
{
  NTSTATUS v0; // eax
  unsigned int v1; // edx
  unsigned int Data; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultDataSize; // [rsp+34h] [rbp-4Ch] BYREF
  ULONG Type; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  __int128 v7; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v8[22]; // [rsp+60h] [rbp-20h]

  ValueName.Buffer = (PWCH)&v7;
  v7 = *(_OWORD *)L"Kernel-ProductInfo";
  Data = 0;
  *(_OWORD *)v8 = *(_OWORD *)L"roductInfo";
  Type = 0;
  *(_QWORD *)&v8[14] = *(_QWORD *)L"nfo";
  ResultDataSize = 0;
  *(_QWORD *)&ValueName.Length = 2490404LL;
  v0 = ZwQueryLicenseValue(&ValueName, &Type, &Data, 4u, &ResultDataSize);
  v1 = Data;
  if ( v0 < 0 )
  {
    return 0;
  }
  return v1;
}

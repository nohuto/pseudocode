/*
 * XREFs of ?_GetLicensingType@@YAKXZ
 * Callers:
 *     RIMApiSetValidateDeviceSignature
 * Callees:
 *     <none>
 */

__int64 _GetLicensingType(void)
{
  unsigned int v0; // ebx
  ULONG Type; // [rsp+40h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+48h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  ResultDataSize = 4;
  Type = 0;
  Data = 0;
  if ( ZwQueryLicenseValue(&stru_14025E360, &Type, &Data, 4u, &ResultDataSize) >= 0 && Type == 4 )
  {
    return Data;
  }
  return v0;
}

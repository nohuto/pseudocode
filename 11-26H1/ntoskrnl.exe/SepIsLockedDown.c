/*
 * XREFs of SepIsLockedDown
 * Callers:
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     ExQueryFastCacheDevLicense
 *     KIsSideloadingEnabled
 *     ZwQueryLicenseValue
 */

__int64 __fastcall SepIsLockedDown(unsigned __int8 a1, _BYTE *a2)
{
  unsigned int v3; // ebx
  NTSTATUS v4; // eax
  unsigned __int8 v6; // [rsp+50h] [rbp+20h] BYREF
  int Data; // [rsp+58h] [rbp+28h] BYREF
  ULONG ResultDataSize; // [rsp+60h] [rbp+30h] BYREF
  ULONG Type; // [rsp+68h] [rbp+38h] BYREF

  v6 = 0;
  Type = 0;
  Data = 0;
  ResultDataSize = 0;
  *a2 = 1;
  if ( a1 < 2u )
  {
    v3 = 0;
    *a2 = 0;
    return v3;
  }
  v3 = KIsSideloadingEnabled(&v6);
  if ( (v3 & 0x80000000) != 0 )
  {
    return v3;
  }
  Data = v6;
  if ( v6 )
  {
    goto LABEL_9;
  }
  v4 = ZwQueryLicenseValue(&stru_140E08788, &Type, &Data, 4u, &ResultDataSize);
  v3 = v4;
  if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v4 < 0 )
    {
      return v3;
    }
    if ( !Data )
    {
      goto LABEL_8;
    }
LABEL_9:
    *a2 = 0;
    return v3;
  }
  Data = 0;
  v3 = 0;
LABEL_8:
  if ( ExQueryFastCacheDevLicense() )
  {
    goto LABEL_9;
  }
  return v3;
}

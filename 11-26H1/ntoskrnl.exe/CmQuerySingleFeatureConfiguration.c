/*
 * XREFs of CmQuerySingleFeatureConfiguration
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlQueryFeatureConfiguration
 *     RtlReadULong64FromUser
 */

__int64 __fastcall CmQuerySingleFeatureConfiguration(
        volatile void *Source,
        int a2,
        volatile void *a3,
        int a4,
        _DWORD *a5,
        char a6)
{
  __int64 ULong64FromUser; // rax
  NTSTATUS FeatureConfiguration; // eax
  unsigned int v10; // ebx
  __int64 Destination; // [rsp+20h] [rbp-58h] BYREF
  ULONGLONG ChangeStamp[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]

  Destination = 0LL;
  *(_OWORD *)ChangeStamp = 0LL;
  v14 = 0LL;
  if ( a2 != 8 )
  {
    return (unsigned int)-1073741820;
  }
  if ( a6 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)Source);
    Destination = ULong64FromUser;
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 8uLL);
    LODWORD(ULong64FromUser) = Destination;
  }
  if ( a4 != 24 )
  {
    v10 = -1073741820;
LABEL_11:
    *a5 = 24;
    return v10;
  }
  FeatureConfiguration = RtlQueryFeatureConfiguration(
                           HIDWORD(Destination),
                           (RTL_FEATURE_CONFIGURATION_TYPE)ULong64FromUser,
                           ChangeStamp,
                           (PRTL_FEATURE_CONFIGURATION)&ChangeStamp[1]);
  v10 = FeatureConfiguration;
  if ( FeatureConfiguration >= 0 )
  {
    if ( a6 )
    {
      RtlCopyToUser(a3, ChangeStamp, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a3, ChangeStamp, 0x18uLL);
    }
    *a5 = 24;
    return 0;
  }
  else if ( FeatureConfiguration == STATUS_NOT_FOUND || FeatureConfiguration == STATUS_NO_DATA_DETECTED )
  {
    ChangeStamp[1] = 0LL;
    LODWORD(v14) = 0;
    if ( a6 )
    {
      RtlCopyToUser(a3, ChangeStamp, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(a3, ChangeStamp, 0x18uLL);
    }
    goto LABEL_11;
  }
  return v10;
}

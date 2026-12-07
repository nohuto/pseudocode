/*
 * XREFs of CmQueryFeatureConfigurationSections
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     memset_0
 *     ObCloseHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall CmQueryFeatureConfigurationSections(
        volatile void *Source,
        int a2,
        volatile void *a3,
        unsigned int a4,
        _DWORD *a5,
        KPROCESSOR_MODE PreviousMode)
{
  size_t v6; // rsi
  size_t v10; // r8
  bool v11; // zf
  KPROCESSOR_MODE v12; // di
  __int64 v13; // rcx
  int FeatureConfigurationSectionInformation; // ebx
  size_t v15; // r8
  __int64 i; // rsi
  void *v17; // rcx
  _OWORD Destination[2]; // [rsp+28h] [rbp-D0h] BYREF
  __int64 Sourcea[14]; // [rsp+50h] [rbp-A8h] BYREF

  v6 = a4;
  memset(Destination, 0, sizeof(Destination));
  memset_0(Sourcea, 0, 0x68uLL);
  if ( ((a2 - 24) & 0xFFFFFFF7) != 0 )
  {
    FeatureConfigurationSectionInformation = -1073741820;
    v12 = PreviousMode;
  }
  else
  {
    v10 = 32LL;
    v11 = a2 == 32;
    v12 = PreviousMode;
    if ( !v11 )
    {
      v10 = 24LL;
    }
    if ( PreviousMode )
    {
      RtlCopyFromUser(Destination, Source, v10);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, v10);
    }
    if ( (_DWORD)v6 == 104 || (_DWORD)v6 == 80 )
    {
      FeatureConfigurationSectionInformation = CmFcManagerQueryFeatureConfigurationSectionInformation(
                                                 v13,
                                                 (__int64)Destination,
                                                 Sourcea,
                                                 PreviousMode);
      if ( FeatureConfigurationSectionInformation >= 0 )
      {
        v15 = 104LL;
        if ( (_DWORD)v6 != 104 )
        {
          v15 = 80LL;
        }
        if ( PreviousMode )
        {
          RtlCopyToUser(a3, Sourcea, v15);
        }
        else
        {
          RtlCopyVolatileMemory(a3, Sourcea, v15);
        }
        *a5 = v6;
        memset_0(Sourcea, 0, v6);
        FeatureConfigurationSectionInformation = 0;
      }
    }
    else
    {
      FeatureConfigurationSectionInformation = -1073741820;
      *a5 = 104;
    }
  }
  for ( i = 0LL; i != 4; ++i )
  {
    v17 = (void *)Sourcea[3 * i + 2];
    if ( v17 )
    {
      ObCloseHandle(v17, v12);
    }
  }
  return (unsigned int)FeatureConfigurationSectionInformation;
}

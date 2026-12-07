/*
 * XREFs of ExpTimerInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ExGenRandom
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

bool ExpTimerInitialization()
{
  int v0; // ebx
  unsigned int v1; // r9d
  __int64 v2; // r8
  __int64 v3; // rcx
  int v4; // edx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  _DWORD v7[3]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v8; // [rsp+3Ch] [rbp-1Dh]
  int v9; // [rsp+4Ch] [rbp-Dh]
  int v10; // [rsp+54h] [rbp-5h]
  int v11; // [rsp+5Ch] [rbp+3h]
  BOOLEAN (__fastcall *v12)(PKTIMER, __int64, __int64, struct _KLOCK_ENTRIES *); // [rsp+78h] [rbp+1Fh]
  char v13; // [rsp+C0h] [rbp+67h]

  ExpWakeTimerLock = 0LL;
  qword_140EFF778 = (__int64)&ExpWakeTimerList;
  ExpWakeTimerList = (__int64)&ExpWakeTimerList;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Timer");
  memset_0(v7, 0, 0x78uLL);
  LOWORD(v7[0]) = 120;
  v7[2] = 256;
  v10 = 512;
  v11 = 336;
  v9 = 2031619;
  v8 = ExpTimerMapping;
  v12 = ExpDeleteTimer;
  v0 = ObCreateObjectType(&DestinationString, v7, 0LL, &ExTimerObjectType);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"IRTimer");
    v11 = 168;
    v12 = (BOOLEAN (__fastcall *)(PKTIMER, __int64, __int64, struct _KLOCK_ENTRIES *))ExpDeleteTimer2;
    v0 = ObCreateObjectType(&DestinationString, v7, 0LL, &ExpIRTimerObjectType);
    ExpTimerFreedCookie = ExGenRandom(0);
    if ( (Feature_AusterityResilientTimers__private_featureState & 0x10) == 0 )
    {
      v13 = Feature_AusterityResilientTimers__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_AusterityResilientTimers__private_descriptor,
        Feature_AusterityResilientTimers__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v13,
        3,
        (__int64)&Feature_AusterityResilientTimers__private_descriptor);
    }
    v1 = ExpRestrictedStandbyResilientTimerComponentMask;
    ExRestrictedStandbyResilientTimersEnabled = 1;
    if ( ExpRestrictedStandbyResilientTimerComponentMask )
    {
      v2 = 0LL;
      do
      {
        v3 = 3 * v2;
        v4 = (v1 >> v2) & 1;
        v2 = (unsigned int)(v2 + 1);
        *((_DWORD *)&unk_140E09284 + 2 * v3) = v4;
      }
      while ( (unsigned int)v2 < 0x14 );
    }
  }
  return v0 >= 0;
}

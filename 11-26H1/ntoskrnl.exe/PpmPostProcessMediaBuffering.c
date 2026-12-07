/*
 * XREFs of PpmPostProcessMediaBuffering
 * Callers:
 *     PpmApplyProfile
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     memset_0
 *     PoCopyDeepIdleMask
 *     PopExecuteOnTargetProcessors
 *     PpmCheckApplyResetNotification
 */

void PpmPostProcessMediaBuffering()
{
  struct _KAFFINITY_EX v0; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v1; // [rsp+130h] [rbp+30h] BYREF

  memset_0(&v0, 0, sizeof(v0));
  memset_0(&v1.8, 0, sizeof(v1.8));
  PpmCheckApplyResetNotification();
  if ( PpmPlatformStates )
  {
    *(_QWORD *)&v1.Count = 2097153LL;
    memset_0(&v1.8, 0, sizeof(v1.8));
    PoCopyDeepIdleMask(&v1.Count);
    *(_QWORD *)&v0.Count = 2097153LL;
    memset_0(&v0.8, 0, sizeof(v0.8));
    if ( (unsigned int)RtlpSubtractAffinityEx(&KeActiveProcessors, &v1, &v0, v0.Size) )
    {
      PopExecuteOnTargetProcessors((__int64)&v0, (__int64)PpmResetInterruptRate, 0LL, 0LL);
    }
  }
}

/*
 * XREFs of PspUpdatePebForAffinityChange
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 *     PspApplyJobLimitsToProcess
 *     PspSetupUserProcessAddressSpace
 *     PspUpdateSingleProcessAffinity
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspWritePebAffinityInfoAttached
 */

void __fastcall PspUpdatePebForAffinityChange(__int64 a1, __int64 a2)
{
  bool v2; // zf
  int v4; // ebx
  _OWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 736) == 0LL;
  memset(v5, 0, sizeof(v5));
  if ( !v2 )
  {
    v4 = 0;
    if ( *(_QWORD *)(a2 + 464) && a2 != *(_QWORD *)(a1 + 544) )
    {
      if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488)) )
      {
        return;
      }
      v4 = 1;
    }
    KiStackAttachProcess((_KPROCESS *)a2, 0, (__int64)v5);
    PspWritePebAffinityInfoAttached(a2);
    KiUnstackDetachProcess((__int64)v5, 0);
    if ( v4 )
    {
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a2 + 488));
    }
  }
}

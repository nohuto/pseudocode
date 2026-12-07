/*
 * XREFs of PpmIdleRegisterDefaultStates
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmHvUseNativeAlgorithms
 *     RtlInitUnicodeString
 */

__int64 PpmIdleRegisterDefaultStates()
{
  bool v0; // di
  char *Pool2; // rax
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rbp

  v0 = 0;
  if ( !PpmHvUseNativeAlgorithms() && (HvlEnlightenments & 0x10000000) == 0 )
  {
    v0 = (HvlEnlightenments & 0x200) != 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (32 * v0) | 0x88u, 'iMPP');
  v2 = (__int64)Pool2;
  if ( Pool2 )
  {
    v4 = 1LL;
    Pool2[19] = 1;
    *((_DWORD *)Pool2 + 24) = v0 + 1;
    *((_DWORD *)Pool2 + 26) = *((_DWORD *)Pool2 + 26) & 0x7FFFFF00 | 0x8000008F;
    RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 120), L"HLT");
    *(_BYTE *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 64) = PpmIdleDefaultExecute;
    *(_QWORD *)(v2 + 72) = xHalTimerWatchdogStop;
    *(_QWORD *)(v2 + 80) = ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator;
    *(_QWORD *)(v2 + 88) = ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator;
    if ( v0 )
    {
      *(_QWORD *)(v2 + 24) = PpmIdleGuestPreselect;
      *(_QWORD *)(v2 + 32) = PpmIdleGuestTest;
      *(_QWORD *)(v2 + 48) = PpmIdleGuestPreExecute;
      *(_QWORD *)(v2 + 64) = PpmIdleGuestExecute;
      *(_QWORD *)(v2 + 72) = PpmIdleGuestComplete;
      *(_DWORD *)(v2 + 136) = *(_DWORD *)(v2 + 136) & 0x7FFFFF00 | 0x97;
      RtlInitUnicodeString((PUNICODE_STRING)(v2 + 152), L"Enlightened Idle");
      v4 = 2LL;
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
    v3 = PopExecuteOnTargetProcessors((__int64)&KeActiveProcessors, (__int64)PpmIdleInstallDefaultStates, v2, v4);
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    ExFreePoolWithTag((PVOID)v2, 'iMPP');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}

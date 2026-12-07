/*
 * XREFs of PoFxRegisterComponentPerfStates
 * Callers:
 *     <none>
 * Callees:
 *     PopFxBugCheck
 *     PopFxRegisterComponentPerfStates
 */

NTSTATUS PoFxRegisterComponentPerfStates(
        POHANDLE Handle,
        ULONG Component,
        ULONGLONG Flags,
        PPO_FX_COMPONENT_PERF_STATE_CALLBACK ComponentPerfStateCallback,
        PPO_FX_COMPONENT_PERF_INFO InputStateInfo,
        PPO_FX_COMPONENT_PERF_INFO *OutputStateInfo)
{
  ULONG_PTR v7; // r8
  __int64 v8; // rdx

  v7 = Component;
  if ( Component >= *((_DWORD *)Handle + 217) )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 2uLL);
  }
  _mm_lfence();
  v8 = *(_QWORD *)(*((_QWORD *)Handle + 109) + 8LL * Component);
  if ( *(_QWORD *)(v8 + 424) )
  {
    PopFxBugCheck(0x600uLL, (ULONG_PTR)Handle, v7, 0LL);
  }
  return PopFxRegisterComponentPerfStates(
           (ULONG_PTR)Handle,
           v8,
           Flags,
           (__int64)ComponentPerfStateCallback,
           InputStateInfo,
           (ULONGLONG *)OutputStateInfo);
}

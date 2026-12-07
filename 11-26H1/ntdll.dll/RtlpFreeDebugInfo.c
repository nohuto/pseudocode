/*
 * XREFs of RtlpFreeDebugInfo
 * Callers:
 *     RtlDeleteCriticalSection
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpInterlockedPushEntrySList
 */

LOGICAL __fastcall RtlpFreeDebugInfo(char *BaseAddress)
{
  if ( LOWORD(RtlCriticalSectionDebugSList.Alignment) < 0xAu
    || &RtlpStaticDebugInfo <= (_UNKNOWN *)BaseAddress && BaseAddress < &RtlpForceCSToUseEvents )
  {
    return RtlpInterlockedPushEntrySList((__int128 *)&RtlCriticalSectionDebugSList, BaseAddress);
  }
  else
  {
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
}

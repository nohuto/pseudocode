/*
 * XREFs of MiUnlockDynamicMemoryShared
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiAddPhysicalMemory
 *     MiFinishResume
 *     MiGetChannelInformation
 *     MiGetPhysicalMemoryRanges
 *     MiIssuePageHeatList
 *     MiMapNewPfns
 *     MiMarkHugePfnBad
 *     MiMirrorComplete
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockDynamicMemoryShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  _QWORD *result; // rax

  v2 = a1 + 264;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 264), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  result = (_QWORD *)KeAbPostRelease(v2);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}

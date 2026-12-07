/*
 * XREFs of MiPfnZeroingNeeded
 * Callers:
 *     MiCoalesceFreeSmallPages
 *     MiFindLargePageMemory
 *     MiGetFastLargePages
 *     MiGetSlabPage
 *     MiInitializeMdlOneNodeBatchPages
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MiResolveCachedPageHardFault
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiPfnZeroingNeeded(__int64 a1, int a2)
{
  int v2; // ecx
  _BOOL8 result; // rax

  result = 1;
  if ( (*(_QWORD *)(a1 + 16) & 0x3E0LL) == 0 )
  {
    v2 = (*(_DWORD *)(a1 + 32) >> 22) & 3;
    if ( v2 == a2 || ((unsigned __int8)((1 << v2) | (1 << a2)) & (unsigned __int8)byte_140E2DB58) == 0 )
    {
      return 0;
    }
  }
  return result;
}

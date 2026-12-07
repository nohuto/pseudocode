/*
 * XREFs of CmpCleanUpKcbCachedSymlink
 * Callers:
 *     CmpGetSymbolicLinkTarget
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpMarkKeyUnbacked
 *     CmpRebuildKcbCacheFromNode
 * Callees:
 *     CmpDelayDerefKeyControlBlock
 */

__int64 __fastcall CmpCleanUpKcbCachedSymlink(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 184) & 0x400000) == 0 )
  {
    result = *(unsigned int *)(a1 + 8);
    if ( (result & 8) != 0 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(a1 + 104), a2);
      result = 65527LL;
      *(_QWORD *)(a1 + 104) = 0LL;
      *(_WORD *)(a1 + 8) &= ~8u;
    }
  }
  return result;
}

/*
 * XREFs of MiLockHotPatchUndoPages
 * Callers:
 *     MiPrepareDriverForHotPatch
 * Callees:
 *     MiLockDriverPageRange
 *     RtlDetermineHotPatchUndoExtent
 */

__int64 __fastcall MiLockHotPatchUndoPages(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx
  __int64 result; // rax
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v6 = 0;
  for ( i = 0; RtlDetermineHotPatchUndoExtent(a2, 1, i, (int *)&v7, &v6); ++i )
  {
    result = MiLockDriverPageRange(a1, v7, v6, 1, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}

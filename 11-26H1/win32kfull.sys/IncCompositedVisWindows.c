/*
 * XREFs of IncCompositedVisWindows
 * Callers:
 *     ?IncComposited@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 * Callees:
 *     IncrementCompositedCount
 */

__int64 __fastcall IncCompositedVisWindows(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 40);
  if ( (*(_BYTE *)(result + 27) & 2) != 0 )
  {
    return IncrementCompositedCount(a1, a2, a3, a4);
  }
  return result;
}

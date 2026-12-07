/*
 * XREFs of VmCheckPageCombine
 * Callers:
 *     MiCapturePfnVm
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall VmCheckPageCombine(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 1648);
  if ( !v2 )
  {
    return 1LL;
  }
  if ( (*(_BYTE *)(v2 + 152) & 1) != 0 )
  {
    return 0LL;
  }
  return a2 != 0;
}

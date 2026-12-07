/*
 * XREFs of vSpDwmGetMiniWinInfoForNonWindowSprite
 * Callers:
 *     bSetDevPreviewRect
 * Callees:
 *     <none>
 */

__int64 __fastcall vSpDwmGetMiniWinInfoForNonWindowSprite(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int128 v5; // xmm0
  __int64 result; // rax

  if ( a2 )
  {
    v5 = *a2;
    *(_OWORD *)a1 = *a2;
    *(_OWORD *)(a1 + 16) = v5;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  result = W32GetUserSessionState(a1, a2, a3, a4);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(result + 19848);
  return result;
}

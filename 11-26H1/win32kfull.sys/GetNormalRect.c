/*
 * XREFs of GetNormalRect
 * Callers:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     CitGetWindowInfo
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 */

__int64 __fastcall GetNormalRect(const struct tagWND *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int128 v6; // xmm0

  result = (__int64)CHECKPOINT::Get(a1, (__int64)a2, a3, a4);
  if ( result )
  {
    v6 = *(_OWORD *)(result + 20);
    result = 1LL;
    *a2 = v6;
  }
  return result;
}

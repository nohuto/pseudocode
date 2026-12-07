/*
 * XREFs of ?GetOwnedInclusiveClipRect@CTransitionVisualController@@QEAAXPEAVCWindowData@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::GetOwnedInclusiveClipRect_::_5_::_lambda_1___
 */

void __fastcall CTransitionVisualController::GetOwnedInclusiveClipRect(
        CTransitionVisualController *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  tagRECT **v5; // [rsp+38h] [rbp+10h] BYREF
  struct tagRECT *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  *a3 = a2[3];
  v4 = *((_QWORD *)this + 12);
  if ( v4 != -1 || (unsigned int)GetDesktopID(1LL, (__int64)&v4) )
  {
    v5 = &v6;
    CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::GetOwnedInclusiveClipRect_::_5_::_lambda_1___(
      (__int64)a2,
      &v5,
      1);
  }
}

/*
 * XREFs of ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70
 * Callers:
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?OnHostInputDetected@CTileView@@UEAAXXZ @ 0x1802CFD40 (-OnHostInputDetected@CTileView@@UEAAXXZ.c)
 *     ?OnSessionChanged@CTileView@@UEAAX_K@Z @ 0x1802CFF40 (-OnSessionChanged@CTileView@@UEAAX_K@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802D6FF0 (-_OnKeyboardEvent@CTileView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4 (-_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 * Callees:
 *     ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8 (-_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ??$SetHandler@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_83debf66bcf880db2601126d7cc164ee_@@@Z @ 0x18011E83C (--$SetHandler@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 */

void __fastcall CTileView::_LockModelFromPreventableChangesOnInput(CTileView *this)
{
  float v2; // xmm0_4
  CTileView *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 52) & 0x800) != 0 )
  {
    CTileView::_LockModelFromPreventableChanges(this, 2LL);
    DirectUI::SimpleTimer::Stop((CTileView *)((char *)this + 1256));
    v2 = (float)*((int *)this + 320);
    v3 = this;
    *((float *)this + 318) = v2;
    DirectUI::SimpleTimer::SetHandler<_lambda_83debf66bcf880db2601126d7cc164ee_>((char *)this + 1256, &v3);
    DirectUI::SimpleTimer::DelayedStart((CTileView *)((char *)this + 1256), *((float *)this + 318));
  }
}

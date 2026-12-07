/*
 * XREFs of ?GetSharedVisualBrush@CTransitionWindowSnapshot@@QEAAJPEAVCVisualBrush@@PEAM@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 * Callees:
 *     ??4CVisualBrush@@QEAAAEAV0@AEBV0@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CTransitionWindowSnapshot::GetSharedVisualBrush(
        CTransitionWindowSnapshot *this,
        struct CVisualBrush *a2,
        float *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 27) )
  {
    CVisualBrush::operator=((__int64 *)a2, (__int64 *)this + 27);
    *a3 = *((float *)this + 68);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitionwindowsnapshot.cpp",
      (const char *)0x88982F04LL);
    return 2291674884LL;
  }
}

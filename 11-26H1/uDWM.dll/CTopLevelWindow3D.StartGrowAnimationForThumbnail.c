/*
 * XREFs of ?StartGrowAnimationForThumbnail@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 */

__int64 __fastcall CTopLevelWindow3D::StartGrowAnimationForThumbnail(CTopLevelWindow3D *this)
{
  int started; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 464)
    || (started = CTopLevelWindow3D::StartAnimation((__int64)this, 0x11u), v3 = started, started >= 0) )
  {
    *((_BYTE *)this + 464) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      476LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)started);
    return v3;
  }
}

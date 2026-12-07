/*
 * XREFs of ?StartShrinkAnimationForThumbnail@CTopLevelWindow3D@@QEAAJMUtagPOINT@@@Z
 * Callers:
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 */

__int64 __fastcall CTopLevelWindow3D::StartShrinkAnimationForThumbnail(
        CTopLevelWindow3D *this,
        float a2,
        struct tagPOINT a3)
{
  int started; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((float *)this + 111) = a2;
  *((struct tagPOINT *)this + 56) = a3;
  *((_BYTE *)this + 464) = 0;
  started = CTopLevelWindow3D::StartAnimation((__int64)this, 0x10u);
  v4 = started;
  if ( started >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    465LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
    (const char *)(unsigned int)started);
  return v4;
}

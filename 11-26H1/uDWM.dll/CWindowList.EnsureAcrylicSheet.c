/*
 * XREFs of ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 */

__int64 __fastcall CWindowList::EnsureAcrylicSheet(CWindowList *this)
{
  CBaseObject **v1; // rdi
  struct CVisualProxy **v3; // rcx
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CBaseObject **)((char *)this + 568);
  v3 = (struct CVisualProxy **)*((_QWORD *)this + 71);
  if ( v3 )
  {
    v5 = CContainerVisual::RemoveChild(v3[3], v3);
    if ( v5 < 0 )
    {
      v6 = 3655LL;
      goto LABEL_4;
    }
  }
  else
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(v1);
    LOBYTE(v4) = *((_BYTE *)this + 700);
    v5 = CAcrylicSheet::Create(*((struct CWindowData **)this + 90), v4, v1);
    if ( v5 < 0 )
    {
      v6 = 3650LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  v8 = CWindowList::ZOrderAcrylicSheet(this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3658LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}

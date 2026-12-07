/*
 * XREFs of ?CaptureForSecondaryDisplay@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::CaptureForSecondaryDisplay(
        CDisplaySecondaryOnlyAnimatedVisual *this)
{
  struct CAnimatedTransitionVisual **v1; // rsi
  struct CAnimatedTransitionVisual *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  struct CVisual *RootVisualForDesktop; // rax
  LONG v8; // edi
  CAnimatedTransitionVisual *v9; // rcx
  LONG v10; // ebx
  unsigned __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  struct tagRECT v13; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v1 = (struct CAnimatedTransitionVisual **)((char *)this + 360);
  if ( !*((_QWORD *)this + 45) )
  {
    v11 = 0LL;
    GetDesktopID(1LL, (__int64)&v11);
    v13.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v13.right = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97) + v13.left;
    v13.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
    v13.bottom = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98) + v13.top;
    v3 = *v1;
    *v1 = 0LL;
    if ( v3 )
    {
      CBaseObject::Release((struct CAnimatedTransitionVisual *)((char *)v3 + 8));
    }
    v4 = CAnimatedTransitionVisual::Create(v1);
    if ( v4 < 0 )
    {
      v5 = 172LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlyanimatedvisual.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v11);
    v4 = CAnimatedTransitionVisual::SetVisual(*v1, RootVisualForDesktop, 1, &v13);
    if ( v4 < 0 )
    {
      v5 = 180LL;
      goto LABEL_6;
    }
    v8 = 0;
    v9 = *v1;
    v10 = 0;
    if ( v13.right - v13.left >= 0 )
    {
      v8 = v13.right - v13.left;
    }
    LODWORD(v12) = v8;
    if ( v13.bottom - v13.top >= 0 )
    {
      v10 = v13.bottom - v13.top;
    }
    HIDWORD(v12) = v10;
    CAnimatedTransitionVisual::SetBeginRect(v9, &v13);
    CAnimatedTransitionVisual::SetEndRect(*v1, &v13);
    CVisual::SetSize((struct CAnimatedTransitionVisual *)((char *)*v1 + 8), v8, v10);
    *((_QWORD *)*v1 + 111) = v12;
    CVisual::SetInterpolationMode((__int64)*v1 + 8, 1);
    v4 = CContainerVisual::AddChild(
           this,
           (CBaseObject ***)(((unsigned __int64)*v1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v1 >> 64)));
    if ( v4 < 0 )
    {
      v5 = 190LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}

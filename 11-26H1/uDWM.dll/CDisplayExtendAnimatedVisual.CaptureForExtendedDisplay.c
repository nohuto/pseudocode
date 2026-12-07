/*
 * XREFs of ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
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
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::CaptureForExtendedDisplay(CDisplayExtendAnimatedVisual *this)
{
  const struct tagRECT *v1; // rsi
  LONG v3; // r15d
  LONG v4; // r12d
  int v5; // eax
  CAnimatedTransitionVisual **v6; // rbx
  struct CContainerVisual *RootVisualForDesktop; // rax
  CAnimatedTransitionVisual *v8; // rcx
  struct CVisual *v9; // r14
  int v10; // edi
  __int64 v11; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h]

  v1 = (const struct tagRECT *)((char *)this + 432);
  v16 = 0LL;
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)this + 110) - *((_DWORD *)this + 108) >= 0 )
  {
    v3 = *((_DWORD *)this + 110) - *((_DWORD *)this + 108);
  }
  v5 = *((_DWORD *)this + 111) - *((_DWORD *)this + 109);
  LODWORD(v17) = v3;
  if ( v5 >= 0 )
  {
    v4 = v5;
  }
  HIDWORD(v17) = v4;
  GetDesktopID(1LL, (__int64)&v16);
  v6 = (CAnimatedTransitionVisual **)((char *)this + 392);
  if ( !*((_QWORD *)this + 49) )
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v16);
    v8 = *v6;
    v9 = RootVisualForDesktop;
    *v6 = 0LL;
    if ( v8 )
    {
      CBaseObject::Release((CAnimatedTransitionVisual *)((char *)v8 + 8));
    }
    v10 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)this + 49);
    if ( v10 < 0 )
    {
      v11 = 185LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v10 = CAnimatedTransitionVisual::SetVisual(*v6, v9, 1, v1);
    if ( v10 < 0 )
    {
      v11 = 189LL;
      goto LABEL_10;
    }
    CAnimatedTransitionVisual::SetBeginRect(*v6, v1);
    CAnimatedTransitionVisual::SetEndRect(*v6, v1);
    CVisual::SetSize((CAnimatedTransitionVisual *)((char *)*v6 + 8), v3, v4);
    *((_QWORD *)*v6 + 111) = v17;
    CVisual::SetInterpolationMode((__int64)*v6 + 8, 1);
  }
  v13 = CContainerVisual::AddChild(
          this,
          (CBaseObject ***)(((unsigned __int64)*v6 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v6 >> 64)));
  v14 = v13;
  if ( v13 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    198LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayextendanimatedvisual.cpp",
    (const char *)(unsigned int)v13);
  return v14;
}

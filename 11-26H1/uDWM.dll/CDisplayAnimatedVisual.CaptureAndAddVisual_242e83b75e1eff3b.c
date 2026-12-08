/*
 * XREFs of ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 * Callers:
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndPositionToExtendedDisplay@CDisplayDuplicateToExtendAnimatedVisual@@AEAAJXZ
 *     ?CapturePrimary@CDisplayAnimatedVisual@@IEAAJ_KPEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?StartImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::CaptureAndAddVisual(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct CAnimatedTransitionVisual **a5)
{
  struct CAnimatedTransitionVisual **v9; // r14
  int v10; // eax
  unsigned int v11; // ebx
  struct CVisual *RootVisualForDesktop; // rax
  struct CAnimatedTransitionVisual **v14; // rbx
  int v15; // eax
  unsigned int v16; // esi
  LONG v17; // r12d
  LONG v18; // ecx
  LONG v19; // r8d
  LONG v20; // edx
  int v21; // eax
  __int64 v22; // rdx
  struct CAnimatedTransitionVisual *v23; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  v10 = CAnimatedTransitionVisual::Create((struct CAnimatedTransitionVisual **)&a5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             a2);
    v14 = a5;
    v15 = CAnimatedTransitionVisual::SetVisual((CAnimatedTransitionVisual *)a5, RootVisualForDesktop, 1, a3);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        562LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
        (const char *)(unsigned int)v15);
      if ( v14 )
      {
        CBaseObject::Release((CBaseObject *)(v14 + 1));
      }
      return v16;
    }
    v17 = 0;
    if ( a3->right - a3->left >= 0 )
    {
      v17 = a3->right - a3->left;
    }
    LODWORD(v23) = v17;
    v18 = 0;
    if ( a3->bottom - a3->top >= 0 )
    {
      v18 = a3->bottom - a3->top;
    }
    HIDWORD(v23) = v18;
    CAnimatedTransitionVisual::SetBeginRect((CAnimatedTransitionVisual *)v14, a4);
    CAnimatedTransitionVisual::SetEndRect((CAnimatedTransitionVisual *)v14, a4);
    v19 = 0;
    if ( a4->bottom - a4->top >= 0 )
    {
      v19 = a4->bottom - a4->top;
    }
    v20 = 0;
    if ( a4->right - a4->left >= 0 )
    {
      v20 = a4->right - a4->left;
    }
    CVisual::SetSize((CVisual *)(v14 + 1), v20, v19);
    v14[111] = v23;
    CVisual::SetInterpolationMode((__int64)(v14 + 1), 1);
    v21 = CDisplayAnimatedVisual::AddToRenderTargetRootVisualForDesktop(this, a2);
    v16 = v21;
    if ( v21 >= 0 )
    {
      v21 = CContainerVisual::AddChild(
              this,
              (CBaseObject ***)((unsigned __int64)(v14 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)v14 >> 64)));
      v16 = v21;
      if ( v21 >= 0 )
      {
        CVisual::SetSize(this, v17, SHIDWORD(v23));
        CVisual::SetCenter(this, (float)*((int *)this + 16) * 0.5, (float)*((int *)this + 17) * 0.5);
        a5 = 0LL;
        *v9 = (struct CAnimatedTransitionVisual *)v14;
        v16 = 0;
        goto LABEL_22;
      }
      v22 = 576LL;
    }
    else
    {
      v22 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
      (const char *)(unsigned int)v21);
LABEL_22:
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&a5);
    return v16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    554LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
    (const char *)(unsigned int)v10);
  if ( a5 )
  {
    CBaseObject::Release((CBaseObject *)(a5 + 1));
  }
  return v11;
}

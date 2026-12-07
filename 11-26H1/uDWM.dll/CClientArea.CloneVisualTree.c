/*
 * XREFs of ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CClientArea@@KAJPEAVCVisualProxy@@PEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?CreateRedirectVisualProxy@CCompositor@@QEAAJPEAPEAVCRedirectVisualProxy@@@Z
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetRedirectedVisual@CRedirectVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CClientArea::CloneVisualTree(__int64 a1, CRectangleVisual **a2, char a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  CRectangleVisual *v9; // rbx
  int v10; // edi
  __int64 v11; // r8
  __int64 v12; // rdx
  int RedirectVisualProxy; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  CRectangleVisual *v18; // r14
  CRectangleVisual *v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+28h] [rbp-28h] BYREF
  struct tagRECT v21; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  if ( (a3 & 4) == 0 )
  {
    *(_QWORD *)&v21.left = 0LL;
    RedirectVisualProxy = CCompositor::CreateRedirectVisualProxy(
                            *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                            (struct CRedirectVisualProxy **)&v21);
    v6 = RedirectVisualProxy;
    if ( RedirectVisualProxy >= 0 )
    {
      RedirectVisualProxy = CRedirectVisualProxy::SetRedirectedVisual(
                              *(CRedirectVisualProxy **)&v21.left,
                              *(struct CVisualProxy **)(a1 + 16));
      v6 = RedirectVisualProxy;
      if ( RedirectVisualProxy >= 0 )
      {
        v19 = 0LL;
        v16 = CClientArea::Create(*(struct CVisualProxy **)&v21.left, &v19);
        v6 = v16;
        if ( v16 >= 0 )
        {
          v18 = v19;
          v16 = CVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)v19);
          v6 = v16;
          if ( v16 >= 0 )
          {
            v19 = 0LL;
            *a2 = v18;
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v21);
            return 0LL;
          }
          v17 = 122LL;
        }
        else
        {
          v17 = 121LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
LABEL_29:
        wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)&v21);
        return v6;
      }
      v15 = 118LL;
    }
    else
    {
      v15 = 117LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)RedirectVisualProxy);
    goto LABEL_29;
  }
  v21 = 0LL;
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(*(_QWORD *)(a1 + 136) + 24LL) + 96LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24LL),
    &v21);
  v21.right -= v21.left;
  v21.bottom -= v21.top;
  *(_QWORD *)&v21.left = 0LL;
  v20 = 0LL;
  v5 = CVisualBrush::Reset((CVisualBrush *)&v20, (struct CVisual *)a1, &v21, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 95LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v5);
LABEL_16:
    CVisualBrush::~CVisualBrush((CVisualBrush *)&v20);
    return v6;
  }
  v5 = CVisualBrush::FreezeImpl((__int64)&v20, 1u);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 96LL;
    goto LABEL_6;
  }
  v5 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 99LL;
    goto LABEL_6;
  }
  v19 = 0LL;
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v19);
  v8 = CSolidRectangleVisual::Create(&v19);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      102LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
    goto LABEL_16;
  }
  v9 = v19;
  v10 = CVisual::InitializeVisualTreeClone(a1, (struct tagPOINT *)v19);
  if ( v10 < 0 )
  {
    v12 = 103LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\clientarea.cpp",
      (const char *)(unsigned int)v10);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
    v6 = v10;
    goto LABEL_16;
  }
  v10 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)v9, (__int64 **)v20, v11);
  if ( v10 < 0 )
  {
    v12 = 106LL;
    goto LABEL_15;
  }
  CRectangleVisual::SetRect(v9, &v21);
  v19 = 0LL;
  *a2 = v9;
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v19);
  CVisualBrush::~CVisualBrush((CVisualBrush *)&v20);
  return 0LL;
}

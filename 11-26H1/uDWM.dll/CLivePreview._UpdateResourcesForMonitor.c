/*
 * XREFs of ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 * Callers:
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?s_UpdateResourcesForMonitor@CLivePreview@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAXPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 */

__int64 __fastcall CLivePreview::_UpdateResourcesForMonitor(CLivePreview *this, struct tagRECT *a2)
{
  const struct tagRECT *v2; // rbp
  const struct tagRECT *v5; // r15
  __int64 i; // rbx
  CLivePreview *v7; // rcx
  const struct CTopLevelWindow *v8; // rdx
  BOOL v9; // ebx
  BOOL v10; // eax
  CContainerVisual **v11; // rcx
  BOOL v12; // r12d
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v16; // r8
  CRectangleVisual **p_right; // rbx
  CContainerVisual **v18; // rcx
  int v19; // eax
  unsigned int v20; // esi
  CSurfaceBrush *v21; // rsi
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct tagRECT *)((char *)a2 + 24);
  SetRectEmpty((struct tagRECT *)((char *)a2 + 24));
  v5 = a2 + 4;
  SetRectEmpty(a2 + 4);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 58); i = (unsigned int)(i + 1) )
  {
    v7 = *(CLivePreview **)(*((_QWORD *)this + 26) + 40 * i);
    v8 = (const struct CTopLevelWindow *)*((_QWORD *)v7 + 55);
    if ( v8 )
    {
      CLivePreview::_UpdateResourcesForMonitorHelper(v7, v8, (struct LivePreviewResource *)a2);
    }
  }
  v9 = IsRectEmpty(v2);
  v10 = IsRectEmpty(a2 + 4);
  v11 = *(CContainerVisual ***)&a2->left;
  v12 = v10;
  if ( v9 )
  {
    if ( v11 )
    {
      CVisual::RemoveSelfFromParent(v11);
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)a2);
    }
  }
  else
  {
    if ( !v11 )
    {
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)a2);
      v13 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)a2);
      if ( v13 < 0 )
      {
        v14 = 1162LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
          (const char *)(unsigned int)v13);
        return (unsigned int)v13;
      }
    }
    CRectangleVisual::SetRect(*(CRectangleVisual **)&a2->left, v2);
    v13 = CVisualBrush::Reset((CVisualBrush *)&a2->right, *((struct CVisual **)this + 43), v2, 0LL);
    if ( v13 < 0 )
    {
      v14 = 1168LL;
      goto LABEL_9;
    }
    v13 = CSurfaceBrush::ApplyViewportTransformForView((CSurfaceBrush *)&a2->right, v2);
    if ( v13 < 0 )
    {
      v14 = 1169LL;
      goto LABEL_9;
    }
    v13 = CVisualBrush::FreezeImpl((__int64)&a2->right, 2u);
    if ( v13 < 0 )
    {
      v14 = 1170LL;
      goto LABEL_9;
    }
    v13 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
            *(_QWORD *)&a2->left,
            *(__int64 ***)&a2->right,
            v16);
    if ( v13 < 0 )
    {
      v14 = 1171LL;
      goto LABEL_9;
    }
  }
  p_right = (CRectangleVisual **)&a2[2].right;
  v18 = *(CContainerVisual ***)&a2[2].right;
  if ( v12 )
  {
    if ( v18 )
    {
      CVisual::RemoveSelfFromParent(v18);
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)&a2[2].right);
    }
  }
  else
  {
    if ( !v18 )
    {
      wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)&a2[2].right);
      v19 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)&a2[2].right);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1183LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
          (const char *)(unsigned int)v19);
        return v20;
      }
    }
    CRectangleVisual::SetRect(*p_right, a2 + 4);
    v21 = (CSurfaceBrush *)&a2[3];
    v22 = CVisualBrush::Reset((CVisualBrush *)&a2[3], *((struct CVisual **)this + 45), a2 + 4, 0LL);
    if ( v22 < 0 )
    {
      v23 = 1189LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
        (const char *)(unsigned int)v22);
      return (unsigned int)v22;
    }
    v22 = CSurfaceBrush::ApplyViewportTransformForView(v21, v5);
    if ( v22 < 0 )
    {
      v23 = 1190LL;
      goto LABEL_26;
    }
    v22 = CVisualBrush::FreezeImpl((__int64)v21, 2u);
    if ( v22 < 0 )
    {
      v23 = 1191LL;
      goto LABEL_26;
    }
    v13 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
            (__int64)*p_right,
            *(__int64 ***)v21,
            v24);
    if ( v13 < 0 )
    {
      v14 = 1192LL;
      goto LABEL_9;
    }
  }
  return 0LL;
}

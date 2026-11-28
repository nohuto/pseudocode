/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEC40
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x18023A414 (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  DirectUI::Element *WindowLongPtrW; // rax
  DirectUI::Element *v9; // rbx
  __int64 v11; // rcx
  struct DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rax
  __int128 v15; // xmm0
  struct DirectUI::Element *Parent; // rax
  CReadingPaneModuleInner *v17; // rdi
  __int64 v18; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v20; // [rsp+28h] [rbp-70h]
  int v21; // [rsp+40h] [rbp-58h]
  __int128 v22; // [rsp+44h] [rbp-54h]

  WindowLongPtrW = (DirectUI::Element *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( Msg == 1 )
  {
    SetWindowLongPtrW(hWnd, 0, *lParam);
    return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
  }
  if ( Msg != 5 )
  {
    if ( Msg != 21 )
    {
      if ( Msg == 26 )
      {
LABEL_17:
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
        {
          if ( v9 )
          {
            Parent = DirectUI::Element::GetParent(v9);
            v17 = Parent;
            if ( Parent )
            {
              v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
              if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v18 + 80LL))(
                     v18,
                     CReadingPaneModuleInner::Class) )
              {
                CReadingPaneModuleInner::TextSizeChanged(v17, 1);
              }
            }
          }
        }
        CReadingPaneModuleHost::Update(v9, 0, 0);
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
      if ( Msg != 794 )
      {
        if ( Msg == 1224 && WindowLongPtrW )
        {
          v15 = *(_OWORD *)(wParam + 1);
          v20 = CReadingPaneModuleHost::PreviewError;
          v21 = *wParam;
          v22 = v15;
          DirectUI::Element::FireEvent(WindowLongPtrW, (struct DirectUI::Event *)v19, 1, 0);
        }
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
    goto LABEL_17;
  }
  v11 = *((_QWORD *)WindowLongPtrW + 41);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    v12 = DirectUI::Element::GetParent(v9);
    v13 = v12;
    if ( v12 )
    {
      v14 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 280LL))(v12);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v14 + 80LL))(
             v14,
             CReadingPaneModuleInner::Class) )
      {
        PositionTrustButtonRelativeToCoverSheet(*((_QWORD *)v13 + 35), *((_QWORD *)v13 + 34));
      }
    }
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}

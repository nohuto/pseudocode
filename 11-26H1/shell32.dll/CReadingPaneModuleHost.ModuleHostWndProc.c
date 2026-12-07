/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PositionTrustButtonRelativeToCoverSheet
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r8
  CReadingPaneModuleHost *v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int64 Parent; // rax
  CReadingPaneModuleInner *v18; // rdi
  __int64 v19; // rax
  _BYTE v20[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+40h] [rbp-58h]
  __int128 v23; // [rsp+44h] [rbp-54h]

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v10 = (CReadingPaneModuleHost *)WindowLongPtrW;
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
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
        {
          if ( v10 )
          {
            Parent = DirectUI::Element::GetParent((__int64)v10);
            v18 = (CReadingPaneModuleInner *)Parent;
            if ( Parent )
            {
              v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Parent + 280LL))(Parent);
              if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v19 + 80LL))(
                     v19,
                     CReadingPaneModuleInner::Class) )
              {
                CReadingPaneModuleInner::TextSizeChanged(v18, 1);
              }
            }
          }
        }
        CReadingPaneModuleHost::Update(v10, 0, 0);
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
      if ( Msg != 794 )
      {
        if ( Msg == 1224 && WindowLongPtrW )
        {
          v16 = *(_OWORD *)(wParam + 1);
          v21 = CReadingPaneModuleHost::PreviewError;
          LOBYTE(v9) = 1;
          v22 = *wParam;
          v23 = v16;
          DirectUI::Element::FireEvent(WindowLongPtrW, (__int64)v20, v9, 0LL);
        }
        return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
      }
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
    {
      return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
    }
    goto LABEL_17;
  }
  v12 = *(_QWORD *)(WindowLongPtrW + 328);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    v13 = DirectUI::Element::GetParent((__int64)v10);
    v14 = (__int64 *)v13;
    if ( v13 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 280LL))(v13);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v15 + 80LL))(
             v15,
             CReadingPaneModuleInner::Class) )
      {
        PositionTrustButtonRelativeToCoverSheet(v14[35], v14[34], v14[36]);
      }
    }
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}

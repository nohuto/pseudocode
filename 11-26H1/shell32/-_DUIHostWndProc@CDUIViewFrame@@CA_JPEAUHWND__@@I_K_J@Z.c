/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801F5F10
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A5A0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x18019AE3C (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1801C1C14 (-_OnResize@CDUIViewFrame@@AEAAJJJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x18044BB60 (-RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam, const WCHAR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v10; // rcx
  HWND v11; // rax
  HWND v13; // rax
  LRESULT v14; // rbx
  __int64 v15; // rcx
  HWND v16; // rax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 128) )
        CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongPtrW, (unsigned __int16)a4, WORD1(a4));
      break;
    case 7u:
      if ( WindowLongPtrW )
      {
        v15 = *(_QWORD *)(WindowLongPtrW + 128);
        if ( v15 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15) )
          {
            v16 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 128) + 360LL))(*(_QWORD *)(v9 + 128));
            SetFocus(v16);
          }
        }
      }
      break;
    case 0xBu:
      if ( wParam )
      {
        v14 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)a4);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v14;
      }
      break;
    case 0x1Au:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        0);
      if ( CImmersiveColor::IsColorSchemeChangeMessage(26, a4) && v9 && *(_QWORD *)(v9 + 128) )
      {
        CDUIViewFrame::RefreshBackgroundColor((CDUIViewFrame *)v9);
        v13 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 128) + 360LL))(*(_QWORD *)(v9 + 128));
        SendMessageW(v13, 0x1Au, wParam, (LPARAM)a4);
      }
      if ( wParam == 34 )
      {
        ppvOut = 0LL;
        if ( v9 )
        {
          ppvOut = 0LL;
          if ( (int)CDUIViewFrame::QueryService(
                      (IUnknown **)(v9 + 56),
                      (const struct _GUID *)&SID_PerLayoutPropertyBag,
                      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                      &ppvOut) >= 0 )
            PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"TextScaleChanged", 1);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      }
      break;
    case 0x53u:
      ppvOut = 0LL;
      if ( WindowLongPtrW
        && IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 104),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        hWnda = 0LL;
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x7Eu:
      goto LABEL_10;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *(_QWORD *)a4);
      break;
    case 0x30Fu:
    case 0x311u:
LABEL_10:
      if ( WindowLongPtrW )
      {
        v10 = *(_QWORD *)(WindowLongPtrW + 128);
        if ( v10 )
        {
          v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 360LL))(v10);
          return SendMessageW(v11, Msg, wParam, (LPARAM)a4);
        }
      }
      break;
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
}

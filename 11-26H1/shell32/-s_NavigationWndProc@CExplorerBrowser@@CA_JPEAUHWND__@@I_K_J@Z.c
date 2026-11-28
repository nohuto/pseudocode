/*
 * XREFs of ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800627A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180062940 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1803278D4 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180327948 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CExplorerBrowser::s_NavigationWndProc(HWND hWnd, UINT Msg, WPARAM a3, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  LRESULT v9; // rsi
  IUnknown *v11; // rcx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  if ( Msg == 129 )
  {
    WindowLongPtrW = *a4;
    if ( !*a4 )
      return DefWindowProcW(hWnd, Msg, a3, (LPARAM)a4);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, a3, (LPARAM)a4);
  }
  v9 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
      break;
    case 0x400u:
      if ( !*(_DWORD *)(WindowLongPtrW + 492) )
        CExplorerBrowser::_OnBrowseObject((CExplorerBrowser *)WindowLongPtrW);
      break;
    case 0x401u:
      v11 = *(IUnknown **)(WindowLongPtrW + 296);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v11, &IID_IFolderView, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x410u:
      CExplorerBrowser::_OnFSNotify((CExplorerBrowser *)WindowLongPtrW, a3, (__int64)a4);
      break;
    default:
      v9 = DefWindowProcW(hWnd, Msg, a3, (LPARAM)a4);
      break;
  }
  CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
  return v9;
}

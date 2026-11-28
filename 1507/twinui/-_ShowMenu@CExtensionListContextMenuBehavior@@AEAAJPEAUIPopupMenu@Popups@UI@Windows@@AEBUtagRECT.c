/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x1801CDF44
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801CD4C4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::_ShowMenu(
        struct DirectUI::Element **this,
        struct Windows::UI::Popups::IPopupMenu *a2,
        const struct tagRECT *a3)
{
  int ElementRootHWND; // ebx
  int v6; // edx
  __int64 v7; // r8
  HWND v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this[2], &v9);
  if ( ElementRootHWND >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    ElementRootHWND = (**(__int64 (__fastcall ***)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *))a2)(
                        a2,
                        &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
                        &v10);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v10 + 24LL))(v10, v9);
      if ( ElementRootHWND >= 0 )
      {
        v9 = 0LL;
        PhysicalRectFromScaledRect(1LL, a3, &v12);
        v11 = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        ElementRootHWND = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IPopupMenu *, __int128 *, HWND *))(*(_QWORD *)a2 + 64LL))(
                            a2,
                            &v11,
                            &v9);
        if ( ElementRootHWND >= 0 )
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              (__int64)v9,
                              v6,
                              v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)ElementRootHWND;
}

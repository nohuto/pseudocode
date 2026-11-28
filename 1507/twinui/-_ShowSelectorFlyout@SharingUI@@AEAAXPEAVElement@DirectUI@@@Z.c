/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180490FD8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048EB50 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@WRL@Microsoft@@YA?AV?$ComPtr@UISharableItemSelectorFlyoutCallback@@@01@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@Z @ 0x18048D5DC (--$Callback@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@@W.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18048DB78 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_18048DB78.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  signed int ElementRootHWND; // esi
  volatile signed __int32 *v5; // rax
  __int64 v6; // rdx
  struct ISharableItemSelectorFlyoutCallback *v7; // rbx
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // esi
  char v12; // al
  int v13; // eax
  __int64 v14; // rsi
  _DWORD v15[2]; // [rsp+30h] [rbp-29h] BYREF
  CSafeElementProxy *v16; // [rsp+38h] [rbp-21h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v17; // [rsp+40h] [rbp-19h] BYREF
  struct IShellTaskScheduler *v18; // [rsp+48h] [rbp-11h] BYREF
  struct IDataTransferBroker *v19; // [rsp+50h] [rbp-9h] BYREF
  CSafeElementProxy *v20; // [rsp+58h] [rbp-1h] BYREF
  HWND v21; // [rsp+60h] [rbp+7h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v22; // [rsp+68h] [rbp+Fh] BYREF
  _DWORD v23[4]; // [rsp+70h] [rbp+17h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &v21);
  if ( ElementRootHWND < 0 )
    goto LABEL_17;
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  v16 = (CSafeElementProxy *)v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 8);
    v5 = (volatile signed __int32 *)v16;
  }
  v20 = (CSafeElementProxy *)v5;
  if ( v5 )
    _InterlockedIncrement(v5 + 8);
  Microsoft::WRL::Callback<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_>(
    (__int64 *)&v22,
    &v20);
  v7 = v22;
  if ( v22 )
  {
    v18 = (struct IShellTaskScheduler *)*((_QWORD *)this + 39);
    v19 = (struct IDataTransferBroker *)*((_QWORD *)this + 26);
    v17 = v22;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v21,
                        &v19,
                        &v18,
                        &v17);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(a2, v6, v23);
    ScaleRelativePixelsForDevice(1LL);
    v9 = v8;
    ScaleRelativePixelsForDevice(1LL);
    v11 = v10;
    DirectUI::Element::IsRTL(a2);
    if ( v12 )
      v15[0] = v9 + v23[2];
    else
      v15[0] = v23[0] - v9;
    v13 = v23[3] - v11;
    v14 = *((_QWORD *)this + 64);
    v15[1] = v13;
    ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v15);
  }
  if ( v7 )
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v7 + 16LL))(v7);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  if ( ElementRootHWND < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, 0, ElementRootHWND, 0LL, 1);
}

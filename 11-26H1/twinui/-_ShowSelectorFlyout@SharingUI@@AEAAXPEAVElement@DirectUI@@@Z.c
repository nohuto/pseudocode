/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180311E4C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030F320 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E468C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___ @ 0x18030D1B8 (Microsoft--WRL--Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18030D7D4 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_18030D7D4.c)
 *     _lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_ @ 0x18030D994 (_lambda_e26478b1edb2f4374b9d32d2e53e6787_--_lambda_e26478b1edb2f4374b9d32d2e53e6787_.c)
 *     _lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_ @ 0x18030DDD8 (_lambda_e26478b1edb2f4374b9d32d2e53e6787_--__lambda_e26478b1edb2f4374b9d32d2e53e6787_.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180310454 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180378978 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18038ED10 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  int v4; // edx
  signed int ElementRootHWND; // edi
  volatile signed __int32 *v6; // rax
  __int64 *v7; // rax
  struct ISharableItemSelectorFlyoutCallback *v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  int v13; // r12d
  __int64 v14; // rcx
  HWND v15; // [rsp+30h] [rbp-40h] BYREF
  CSafeElementProxy *v16; // [rsp+38h] [rbp-38h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v17; // [rsp+40h] [rbp-30h] BYREF
  CSafeElementProxy *v18; // [rsp+48h] [rbp-28h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF

  v15 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(this, &v15);
  if ( ElementRootHWND < 0 )
    goto LABEL_14;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  v18 = (CSafeElementProxy *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 8);
  v7 = lambda_e26478b1edb2f4374b9d32d2e53e6787_::_lambda_e26478b1edb2f4374b9d32d2e53e6787_(
         (__int64 *)&v16,
         (__int64 *)&v18);
  Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_e26478b1edb2f4374b9d32d2e53e6787___(
    (__int64 *)&v17,
    (__int64)v7);
  lambda_e26478b1edb2f4374b9d32d2e53e6787_::__lambda_e26478b1edb2f4374b9d32d2e53e6787_(&v16);
  v8 = v17;
  if ( v17 )
  {
    v16 = (CSafeElementProxy *)*((_QWORD *)this + 40);
    *(_QWORD *)&v19 = *((_QWORD *)this + 27);
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v15,
                        (struct IDataTransferBroker **)&v19,
                        (struct IShellTaskScheduler **)&v16,
                        &v17);
    if ( ElementRootHWND >= 0 )
    {
      v19 = 0LL;
      DUI_GetRootRelativeBounds(a2, v9, &v19);
      ScaleRelativePixelsForDevice(1LL);
      v11 = v10;
      ScaleRelativePixelsForDevice(1LL);
      v13 = v12;
      if ( DirectUI::Element::IsRTL(a2) )
        LODWORD(v15) = v11 + DWORD2(v19);
      else
        LODWORD(v15) = v19 - v11;
      v14 = *((_QWORD *)this + 64);
      HIDWORD(v15) = HIDWORD(v19) - v13;
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v14 + 24LL))(v14, &v15);
    }
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v8 + 16LL))(v8);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v18);
  if ( ElementRootHWND < 0 )
LABEL_14:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v4, ElementRootHWND, 0LL, 1u);
}

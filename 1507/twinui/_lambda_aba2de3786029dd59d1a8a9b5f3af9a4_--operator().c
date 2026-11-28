/*
 * XREFs of _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180237AE0 (-Run@-$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180023FA0 (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x1801BCC44 (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180237DBC (-SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknow.c)
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180237E7C (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ @ 0x180238748 (-_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x180241278 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180540888 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18054099C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator()(__int64 a1)
{
  int v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  volatile int *v6; // rdx
  struct IUnknown *v7; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  struct IUnknown *v11; // rcx
  int v12; // eax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v13; // rax
  HSTRING *v14; // r8
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID v18[22]; // [rsp+48h] [rbp-C0h] BYREF
  CDuiRefThread *v19[6]; // [rsp+F8h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = SHCreateItemFromParsingName(*(PCWSTR *)(a1 + 16), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 < 0 )
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    if ( IsWindow(*(HWND *)(a1 + 56)) )
      v12 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              (CExecuteItem *)v18,
              0,
              *(_DWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)(a1 + 56),
              0LL);
    else
      v12 = CExecuteItemFromImmersiveApp::SetSiteForImmersive(v18);
    v2 = v12;
    if ( v12 >= 0 )
      v2 = CExecuteItem::Execute((const CHAR **)v18);
    CExecuteItemFromImmersiveApp::~CExecuteItemFromImmersiveApp(v18);
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&string, v10);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v11,
                                           *(HWND *)(a1 + 56),
                                           (struct IShellItem *)ppv,
                                           (struct IUnknown **)&string);
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
LABEL_6:
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&string, v6);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v7,
                                           *(HWND *)(a1 + 56),
                                           *(HWND *)(a1 + 64),
                                           (struct IUnknown **)&string);
LABEL_7:
    v2 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      SafeRelease<IUnknown>(v19, v9);
      if ( string )
        (**(void (__fastcall ***)(HSTRING, GUID *, CDuiRefThread **))string)(
          string,
          &GUID_00000000_0000_0000_c000_000000000046,
          v19);
      v2 = CExecuteItem::Execute((const CHAR **)v18);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&string, v9);
    CExecuteItem::~CExecuteItem(v18);
  }
LABEL_19:
  if ( v2 >= 0 )
  {
    string = 0LL;
    if ( *(_BYTE *)(a1 + 8) )
    {
      WindowsDeleteString(0LL);
      v13 = *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1;
      string = 0LL;
      if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                  *((HSTRING *)v13 + 12),
                  (HSTRING)&string,
                  v14) >= 0 )
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
          *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1,
          string);
    }
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1);
    WindowsDeleteString(string);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}

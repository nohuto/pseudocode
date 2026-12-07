/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::Run
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::operator()(__int64 a1)
{
  char v2; // r8
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  struct IUnknown *v6; // rcx
  int ConnectedSearchResultsLauncherMode; // eax
  struct IUnknown *v8; // rcx
  int v9; // edi
  HSTRING v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  bool v13; // zf
  HSTRING *v14; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *v18[22]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19[6]; // [rsp+F0h] [rbp-10h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromParsingName(*(PCWSTR *)(a1 + 16), 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    if ( IsWindow(*(HWND *)(a1 + 56)) )
    {
      v12 = CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
              (__int64 *)v18,
              v11,
              *(_DWORD *)(a1 + 48),
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)(a1 + 56));
    }
    else
    {
      v12 = CExecuteItemFromImmersiveApp::SetSiteForImmersive((__int64)v18);
    }
    v9 = v12;
    if ( v12 >= 0 )
    {
      v9 = CExecuteItem::Execute(v18);
    }
LABEL_18:
    CExecuteItem::~CExecuteItem((CExecuteItem *)v18);
    if ( v9 < 0 )
    {
      return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    goto LABEL_6;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2);
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchResultsLauncherMode(
                                           v8,
                                           *(HWND *)(a1 + 56),
                                           (struct IUnknown **)&string);
    goto LABEL_8;
  }
  if ( v5 == 1 )
  {
LABEL_6:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
      1u,
      v2);
    CExecuteItem::CExecuteItem((CExecuteItem *)v18, (IShellItem *)ppv);
    string = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    ConnectedSearchResultsLauncherMode = GetConnectedSearchPaneLauncherMode(
                                           v6,
                                           *(HWND *)(a1 + 56),
                                           *(HWND *)(a1 + 64),
                                           (struct IUnknown **)&string);
LABEL_8:
    v9 = ConnectedSearchResultsLauncherMode;
    if ( ConnectedSearchResultsLauncherMode >= 0 )
    {
      v10 = string;
      SafeRelease<IShellItemArray>(v19);
      if ( v10 )
      {
        (**(void (__fastcall ***)(HSTRING, GUID *, __int64 *))v10)(v10, &GUID_00000000_0000_0000_c000_000000000046, v19);
      }
      v9 = CExecuteItem::Execute(v18);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&string);
    goto LABEL_18;
  }
LABEL_19:
  v13 = *(_BYTE *)(a1 + 8) == 0;
  string = 0LL;
  if ( !v13 )
  {
    WindowsDeleteString(0LL);
    if ( (int)Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
                *(HSTRING *)(*(_QWORD *)a1 + 120LL),
                &string,
                v14) >= 0 )
    {
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        *(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1,
        string);
    }
  }
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_UpdateContactPreference(*(Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase **)a1);
  WindowsDeleteString(string);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
}

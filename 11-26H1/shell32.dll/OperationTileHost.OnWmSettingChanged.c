/*
 * XREFs of ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetCopyEngineBackgroundColor@@YAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall OperationTileHost::OnWmSettingChanged(OperationTileHost *this, __int64 a2, __int64 a3)
{
  HWND v6; // rax
  HWND Parent; // rax
  const char *v8; // r9
  HWND v9; // rsi
  __int64 v10; // rcx
  const char *v11; // r9
  BOOL v12; // eax
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  enum DEVICE_SCALE_FACTOR v15; // edx
  unsigned __int16 v16; // ax
  __int64 Descendent; // rax
  __int64 v18; // rax
  HWND v19; // rbx
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  COLORREF CopyEngineBackgroundColor; // ebx
  HBRUSH SolidBrush; // rax
  void *v24; // rax
  _QWORD v25[3]; // [rsp+30h] [rbp-D0h] BYREF
  struct DirectUI::DUIXmlParser *v26; // [rsp+48h] [rbp-B8h] BYREF
  BOOL pvAttribute[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ClassName[1024]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(OperationTileHost *))(*(_QWORD *)this + 360LL))(this);
    Parent = GetParent(v6);
    v9 = Parent;
    if ( !Parent )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        11406LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        v8);
    }
    GetClassNameW(Parent, ClassName, 1024);
    if ( CompareStringOrdinal(ClassName, -1, L"OperationStatusWindow", -1, 1) != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        11410LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        v11);
    }
    v12 = (unsigned __int8)ShouldAppsUseDarkMode(v10) && !(unsigned int)IsHighContrast();
    pvAttribute[0] = v12;
    DwmSetWindowAttribute(v9, 0x14u, pvAttribute, 4u);
    v14 = ShouldAppsUseDarkMode(v13);
    FlushThemeHandles(v14 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL);
    v26 = 0LL;
    if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrOperationStatusMgrDUI, v15, &v26) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets((__int64)v26, (__int64)this);
    }
    v16 = StrToID((__int64)L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v16);
    if ( Descendent )
    {
      v18 = element_cast<DirectUI::HWNDHost>(Descendent);
      if ( v18 )
      {
        v19 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18);
        v21 = ShouldAppsUseDarkMode(v20);
        SendMessageW(v19, 0x31Au, v21 ^ 1u | 0xFFFFFFFFFFFFFFFCuLL, 3LL);
      }
    }
    OperationTileHost::_BroadcastThemeChange(this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
    {
      CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
      SolidBrush = CreateSolidBrush(CopyEngineBackgroundColor);
      v24 = (void *)SetClassLongPtrW(v9, -10, (LONG_PTR)SolidBrush);
      if ( v24 )
      {
        DeleteObject(v24);
      }
      v25[0] = 35LL;
      LODWORD(v26) = CopyEngineBackgroundColor | 0xFF000000;
      v25[1] = &v26;
      v25[2] = 4LL;
      SetWindowCompositionAttribute((__int64)v9, (__int64)v25);
    }
  }
  DirectUI::HWNDElement::OnWmSettingChanged((__int64)this, a2, a3);
}

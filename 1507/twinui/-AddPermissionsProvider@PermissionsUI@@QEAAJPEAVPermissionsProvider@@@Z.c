/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18059E9EC
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1805A0190 (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x18059EC8C (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x18059F5C4 (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x1805A057C (-GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z.c)
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1805A05F8 (-GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddPermissionsProvider(PermissionsUI *this, struct PermissionsProvider *a2)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v7; // r12
  int SettingsProvider; // esi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v10; // r9
  HINSTANCE v11; // r9
  const unsigned __int16 *v12; // r8
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned int v17; // r15d
  struct DirectUI::Element *v18; // r12
  struct ISettingsCollection *v19; // rdi
  PermissionsUI *v20; // rcx
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-30h] BYREF
  struct ISetting *v22; // [rsp+38h] [rbp-28h] BYREF
  struct ISettingsCollection *v23; // [rsp+40h] [rbp-20h] BYREF
  struct ISettingsProvider *v24; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Element *v25; // [rsp+50h] [rbp-10h]
  LPOLESTR lpsz; // [rsp+A8h] [rbp+48h] BYREF
  int v27; // [rsp+B0h] [rbp+50h] BYREF
  char v28; // [rsp+B8h] [rbp+58h] BYREF

  if ( !a2 )
    return 2147942487LL;
  v5 = StrToID(L"ePermissionsSection");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v25 = Descendent;
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, 1);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
    SettingsProvider = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"permission", 0LL, v7, 0LL, &v21);
    if ( SettingsProvider >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(v21, L"ePermissionTitle", *((const unsigned __int16 **)a2 + 5), v10);
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
      if ( v12 )
      {
        DUI_SetDescendentElementTextAndAccName(v21, L"ePermissionDescription", v12, v11);
      }
      else
      {
        v13 = StrToID(L"ePermissionDescription");
        v14 = DirectUI::Element::FindDescendent(v21, v13);
        if ( v14 )
          DirectUI::Element::SetVisible(v14, 0);
      }
      v24 = 0LL;
      v23 = 0LL;
      LODWORD(lpsz) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      SettingsProvider = PermissionsProvider::GetSettingsProvider(a2, &v24);
      if ( SettingsProvider >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        SettingsProvider = PermissionsProvider::GetSettingsCollection(a2, &v23);
        if ( SettingsProvider >= 0 )
          SettingsProvider = (*(__int64 (__fastcall **)(struct ISettingsCollection *, LPOLESTR *))(*(_QWORD *)v23 + 32LL))(
                               v23,
                               &lpsz);
      }
      v15 = StrToID(L"ePermissionSettingsSection");
      v16 = DirectUI::Element::FindDescendent(v21, v15);
      v17 = 0;
      if ( SettingsProvider < 0 )
        goto LABEL_23;
      v18 = v16;
      do
      {
        if ( v17 >= (unsigned int)lpsz )
          break;
        v22 = 0LL;
        v19 = v23;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        SettingsProvider = (*(__int64 (__fastcall **)(struct ISettingsCollection *, _QWORD, struct ISetting **))(*(_QWORD *)v19 + 40LL))(
                             v19,
                             v17,
                             &v22);
        if ( SettingsProvider >= 0 )
        {
          SettingsProvider = PermissionsUI::AddSettingToPermissions(v20, v22, v24, v18);
          if ( SettingsProvider >= 0
            && (*(int (__fastcall **)(struct ISetting *, char *, int *))(*(_QWORD *)v22 + 56LL))(v22, &v28, &v27) >= 0
            && v27 )
          {
            PermissionsUI::ShowGroupPolicyMessage(this);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        ++v17;
      }
      while ( SettingsProvider >= 0 );
      v7 = v25;
      if ( SettingsProvider < 0 )
LABEL_23:
        DirectUI::Element::Destroy(v21, 0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      if ( SettingsProvider >= 0 )
      {
        SettingsProvider = DirectUI::Element::Add(v7, v21);
        if ( SettingsProvider >= 0 && StringFromCLSID((const IID *const)((char *)a2 + 20), &lpsz) >= 0 )
          DirectUI::Element::SetID(v21, (const unsigned __int16 *)lpsz);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)SettingsProvider;
}

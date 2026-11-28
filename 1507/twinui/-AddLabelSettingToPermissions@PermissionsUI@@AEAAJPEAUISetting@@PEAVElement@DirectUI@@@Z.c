/*
 * XREFs of ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x18059E8D0
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x18059EC8C (-AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@Di.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x18059E650 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 */

__int64 __fastcall PermissionsUI::AddLabelSettingToPermissions(
        PermissionsUI *this,
        struct ISetting *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v9; // r9
  unsigned __int16 *v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v14; // [rsp+70h] [rbp+20h] BYREF
  struct DirectUI::Element *v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = this;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
  v6 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"labelSetting", 0LL, a3, 0LL, &v14);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(v14, v7);
    v6 = ElementCast<DirectUI::RichText>((__int64)Descendent, (__int64 *)&v15);
    if ( v6 < 0 )
      goto LABEL_7;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v6 = (*(__int64 (__fastcall **)(struct ISetting *, unsigned __int16 **))(*(_QWORD *)a2 + 32LL))(a2, &v11);
    if ( v6 >= 0 )
      v6 = DUI_SetDescendentElementTextAndAccName(v15, L"eLabelSetting", v11, v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    if ( v6 < 0 )
LABEL_7:
      DirectUI::Element::Destroy(v15, 0);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v14);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PermissionsUI::AddLabelSettingToPermissions(
        PermissionsUI *this,
        struct ISetting *a2,
        struct DirectUI::Element *a3)
{
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  int Element; // ebx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(struct ISetting *, unsigned __int16 **); // rbx
  HINSTANCE v11; // r9
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF
  struct DirectUI::Element *v17; // [rsp+88h] [rbp+38h] BYREF

  v16 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
  Element = DirectUI::DUIXmlParser::CreateElement(
              (__int64)ParserForThread,
              (__int64)L"labelSetting",
              0LL,
              (__int64)a3,
              0LL,
              (__int64)&v16);
  if ( Element >= 0 )
  {
    v17 = 0LL;
    v7 = StrToID((__int64)L"eLabelSetting");
    Descendent = DirectUI::Element::FindDescendent(v16, v7);
    Element = ElementCast<DirectUI::RichText>(Descendent, (__int64 *)&v17);
    if ( Element < 0 )
    {
      goto LABEL_7;
    }
    v9 = *(_QWORD *)a2;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct ISetting *, unsigned __int16 **))(v9 + 32);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    Element = v10(a2, &v13);
    if ( Element >= 0 )
    {
      Element = DUI_SetDescendentElementTextAndAccName(v17, L"eLabelSetting", v13, v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    if ( Element < 0 )
    {
LABEL_7:
      DirectUI::Element::Destroy((__int64)v17, 0LL);
    }
    else
    {
      return (unsigned int)DirectUI::Element::Add((__int64)a3, v16);
    }
  }
  return (unsigned int)Element;
}

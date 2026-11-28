/*
 * XREFs of ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1802E4560
 * Callers:
 *     ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1802E424C (-Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801045FC (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4C44 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E468C (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1802E5C4C (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 */

int __fastcall SettingsUI::Initialize(SettingsUI *this, struct AppInfo *a2, struct IPopupWindow *a3)
{
  int result; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  struct DirectUI::Element *v7; // [rsp+48h] [rbp+10h] BYREF

  if ( !a2 || !a3 )
    return -2147024809;
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 28, (__int64)a3);
  result = *((_DWORD *)this + 52);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread((__int64)g_SettingsDUIResourceManager, *((_DWORD *)this + 53));
    *((_DWORD *)this + 52) = result;
  }
  if ( result >= 0 )
  {
    result = RegisterPVLBehaviorFactory();
    if ( result >= 0 )
    {
      result = DirectUI::Element::Initialize(this, 0, 0LL, 0LL);
      if ( result >= 0 )
      {
        ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_SettingsDUIResourceManager);
        if ( ParserForThread )
        {
          v7 = 0LL;
          result = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v7);
          if ( result >= 0 )
          {
            Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((char *)this + 232);
            return SettingsController::Create(this, a2, (struct SettingsController **)this + 29);
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}

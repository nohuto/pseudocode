/*
 * XREFs of _dynamic_atexit_destructor_for__c_retailDemoHotspot__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z
 */

void dynamic_atexit_destructor_for__c_retailDemoHotspot__()
{
  DWORD v0; // edx
  PPROG_INVOKE_SETTING v1; // r8
  PVOID v2; // r9
  DWORD v3; // edx
  PPROG_INVOKE_SETTING v4; // r8
  PVOID v5; // r9

  std::wstring::_Tidy_deallocate((char **)&pObjectName);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&pObjectName, v0, v1, v2);
  std::wstring::_Tidy_deallocate((char **)&qword_180726CF0);
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(&qword_180726CF0, v3, v4, v5);
}

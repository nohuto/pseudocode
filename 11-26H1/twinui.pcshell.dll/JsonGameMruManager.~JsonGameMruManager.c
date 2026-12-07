/*
 * XREFs of ??1JsonGameMruManager@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VJsonGameMruManager@@@std@@QEBAXPEAVJsonGameMruManager@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall JsonGameMruManager::~JsonGameMruManager(JsonGameMruManager *this)
{
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((JsonGameMruManager *)((char *)this + 8));
}

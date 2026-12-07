/*
 * XREFs of _PenWorkspace::Discover::RecentAppsCache::SaveDataToJson_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToJson_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy(a2 + 40);
}

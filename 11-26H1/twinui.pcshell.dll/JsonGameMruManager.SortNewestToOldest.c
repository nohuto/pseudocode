/*
 * XREFs of ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callees:
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 */

std::_Ref_count_base **__fastcall JsonGameMruManager::SortNewestToOldest(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  std::_Ref_count_base **v4; // rdx
  __int64 *v5; // rcx
  const char *v6; // r9
  std::_Ref_count_base **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(std::_Ref_count_base ***)(a1 + 64);
  v5 = *(__int64 **)(a1 + 56);
  LOBYTE(a4) = a2;
  try
  {
    result = std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
               v5,
               v4,
               ((char *)v4 - (char *)v5) >> 4,
               a4);
  }
  catch ( ... )
  {
    return (std::_Ref_count_base **)wil::details::in1diag3::Log_CaughtException(
                                      retaddr,
                                      (void *)0xDB,
                                      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
                                      v6);
  }
  return result;
}

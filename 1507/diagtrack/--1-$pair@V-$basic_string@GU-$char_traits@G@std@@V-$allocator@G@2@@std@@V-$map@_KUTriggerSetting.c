/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@QEAA@XZ @ 0x180042F70
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$1 @ 0x1800E300D (_Microsoft--Diagnostics--CScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$1.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::map_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::map_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggerSettings___________::operator[]_::_1_::dtor$3 @ 0x1800E37FD (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800E37FD.c)
 * Callees:
 *     ??1?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18001BAD4 (--1-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 */

__int64 __fastcall std::pair<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::~pair<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1)
{
  __int64 result; // rax

  std::map<std::pair<enum DataModelType,unsigned __int64>,int>::~map<std::pair<enum DataModelType,unsigned __int64>,int>((void **)(a1 + 32));
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}

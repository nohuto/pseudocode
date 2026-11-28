/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18001EADC
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$3 @ 0x1800DFD13 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$10 @ 0x1800DFDB1 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unordered_set<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::wstring>>::~unordered_set<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::wstring>>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return std::list<std::wstring>::~list<std::wstring>(a1);
}

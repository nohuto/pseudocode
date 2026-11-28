/*
 * XREFs of _Microsoft::Diagnostics::CPropertySet::GetAllPropertySetData_::_1_::dtor$0 @ 0x1800E6BB3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x180028C10 (--1-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 */

void __fastcall Microsoft::Diagnostics::CPropertySet::GetAllPropertySetData_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::~vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>(*(_QWORD *)(a2 + 88));
  }
}

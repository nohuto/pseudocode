/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CScenarioDef__GUID_const_&___ptr64_enum_ScenarioType_&___ptr64__::_1_::dtor$1 @ 0x1800E1BCC
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CScenarioDef__GUID_const_____ptr64_enum_ScenarioType_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(a2 + 80));
  }
}

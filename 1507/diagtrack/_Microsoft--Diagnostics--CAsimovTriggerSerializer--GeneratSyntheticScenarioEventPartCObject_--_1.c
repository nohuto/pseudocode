/*
 * XREFs of _Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratSyntheticScenarioEventPartCObject_::_1_::dtor$1 @ 0x1800E7DAD
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GeneratSyntheticScenarioEventPartCObject_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(a2 + 576));
  }
}

/*
 * XREFs of ?_Destroy@?$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180057BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::CInFlightScenario>::_Destroy(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 16);
  if ( v1 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1 + 6);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1 + 4);
    operator delete(v1);
  }
}

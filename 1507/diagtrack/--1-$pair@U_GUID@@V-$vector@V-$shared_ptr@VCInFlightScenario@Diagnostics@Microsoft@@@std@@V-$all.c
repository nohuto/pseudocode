/*
 * XREFs of ??1?$pair@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800691C4
 * Callers:
 *     _std::map__GUID_std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______lessGuid_std::allocator_std::pair__GUID_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario___________::operator[]_::_1_::dtor$1 @ 0x1800E64E7 (_std--map__GUID_std--vector_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenar_ea_1800E64E7.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>::~pair<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>(
        __int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi

  v1 = *(_QWORD **)(a1 + 16);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 24);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
  }
}

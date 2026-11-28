/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800690EC
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180066780 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006719C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // rbp
  __int64 *v4; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // rdi
  _QWORD *result; // rax
  _OWORD v14[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = a3 + 2;
  for ( i = a3; v4 != v3; v4 += 2 )
  {
    v14[0] = 0LL;
    if ( v14 == (_OWORD *)v4 )
    {
      v8 = *((_QWORD *)&v14[0] + 1);
      v9 = *(_QWORD *)&v14[0];
    }
    else
    {
      v8 = v4[1];
      v4[1] = 0LL;
      v9 = *v4;
      *v4 = 0LL;
    }
    v10 = i[1];
    i[1] = v8;
    *((_QWORD *)&v14[0] + 1) = v10;
    *(_QWORD *)&v14[0] = *i;
    *i = v9;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14);
    i += 2;
  }
  v11 = *(_QWORD **)(a1 + 8);
  v12 = v11 - 2;
  do
  {
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v12);
    v12 += 2;
  }
  while ( v12 != v11 );
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}

/*
 * XREFs of ??1?$pair@_KV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18006BD30
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger_::_1_::dtor$6 @ 0x1800E66BA (_Microsoft--Diagnostics--CScenarioStateModel--ApplyTrigger_--_1_--dtor$6.c)
 *     _std::map_unsigned___int64_std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__std::vector_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger___________::operator[]_::_1_::dtor$1 @ 0x1800E6B6E (_std--map_unsigned___int64_std--vector_std--shared_ptr_Microsoft--Diagnostics--ITri_ea_1800E6B6E.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::pair<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>::~pair<unsigned __int64,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        __int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    v3 = *(_QWORD **)(a1 + 16);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}

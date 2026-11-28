/*
 * XREFs of ??1?$list@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180038AC8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$3 @ 0x1800E1EED (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$3.c)
 *     _std::unordered_set_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger_____::unordered_set_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred_std::allocator_std::shared_ptr_Microsoft::Diagnostics::ITrigger______::_1_::dtor$1 @ 0x1800E269F (_std--unordered_set_std--shared_ptr_Microsoft--Diagnostics--ITrigger__Microsoft--Diagnostics--Tr.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~list<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        void **a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}

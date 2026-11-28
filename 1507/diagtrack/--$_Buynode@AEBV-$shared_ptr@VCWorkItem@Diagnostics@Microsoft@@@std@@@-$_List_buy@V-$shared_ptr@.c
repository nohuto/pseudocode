/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@1@@Z @ 0x1800322CC
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 */

_QWORD *__fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Buynode<std::shared_ptr<Microsoft::Diagnostics::CWorkItem> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  void *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v9 = v5;
  try
  {
    v7 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
      std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(v7, a4);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v7, v9);
    throw;
  }
  return v6;
}

/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500A50
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6664 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocat.c)
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180500DFC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  void *v8; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(a1, a2, a3);
  v6 = v5;
  v8 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
      std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v5 + 2, a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v6;
}

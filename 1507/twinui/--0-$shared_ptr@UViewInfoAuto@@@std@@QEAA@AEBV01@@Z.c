/*
 * XREFs of ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z @ 0x180500DFC
 * Callers:
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@AEBU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PEAPEAX@Z @ 0x1804F3E7C (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 *     ??$_Buynode@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@1@PEAU21@0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1804F4FC8 (--$_Buynode@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_List_buy@U-$pair@$$CB_JV-$shared_ptr@.c)
 *     _lambda_54af261350b1b395b764e00433c987d4_::_lambda_54af261350b1b395b764e00433c987d4_ @ 0x1804F5824 (_lambda_54af261350b1b395b764e00433c987d4_--_lambda_54af261350b1b395b764e00433c987d4_.c)
 *     ??0?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_54af261350b1b395b764e00433c987d4_@@@Z @ 0x1804F59E4 (--0-$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@QEA.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804F6838 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500A50 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1805017D0 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18056C574 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1, v4, v3);
  return a1;
}

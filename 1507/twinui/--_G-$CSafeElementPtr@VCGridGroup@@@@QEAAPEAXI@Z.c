/*
 * XREFs of ??_G?$CSafeElementPtr@VCGridGroup@@@@QEAAPEAXI@Z @ 0x1802F489C
 * Callers:
 *     _lambda_a04c9a6b39de4e8956c2466b3435da84_::operator() @ 0x180149248 (_lambda_a04c9a6b39de4e8956c2466b3435da84_--operator().c)
 *     ??$s_EnumAdaptor@V_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VCGridGroup@@@@UtagPOINT@@V?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@AEBQEAV?$CSafeElementPtr@VCGridGroup@@@@AEAUtagPOINT@@@Z @ 0x1802F45D0 (--$s_EnumAdaptor@V_lambda_1b3af28b5dad5c6c8530eec342f8d522_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

_QWORD *__fastcall CSafeElementPtr<CGridGroup>::`scalar deleting destructor'(_QWORD *a1)
{
  *a1 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(a1);
  operator delete(a1);
  return a1;
}

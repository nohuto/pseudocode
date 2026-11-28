/*
 * XREFs of ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x180396C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4 (--$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 */

char __fastcall CMultitaskingViewFrameElement::v_InvokeElement(IUnknown_vtbl ***this)
{
  AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>(this[35]);
  return 1;
}

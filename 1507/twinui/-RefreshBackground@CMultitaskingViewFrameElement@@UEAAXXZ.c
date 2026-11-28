/*
 * XREFs of ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180097FA0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x180097AF0 (-v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@Z @ 0x1800977D4 (--$_NotifyFrameEvent@V_lambda_f53491271e1b7c958fc1c821f98bdcbf_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x180097E38 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 */

void __fastcall CMultitaskingViewFrameElement::RefreshBackground(IUnknown_vtbl ***this)
{
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails((CMultitaskingViewFrameElement *)(this - 26));
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)refreshed);
    AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>(this[9]);
  }
}

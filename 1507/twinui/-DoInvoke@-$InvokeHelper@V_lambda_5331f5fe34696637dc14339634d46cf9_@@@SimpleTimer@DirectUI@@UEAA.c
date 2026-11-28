/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_5331f5fe34696637dc14339634d46cf9_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18048E750
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1804898AC (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_5331f5fe34696637dc14339634d46cf9_>::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax

  FlowUIBase::_PostSimpleEvent(*(DirectUI::Element **)(a1 + 8), SharingUIRefreshEvent::ShowProgress);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x14u,
                    &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}

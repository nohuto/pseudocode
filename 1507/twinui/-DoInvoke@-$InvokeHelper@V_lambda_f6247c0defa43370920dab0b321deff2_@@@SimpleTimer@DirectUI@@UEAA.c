/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_f6247c0defa43370920dab0b321deff2_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180487270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_f6247c0defa43370920dab0b321deff2_>::DoInvoke(__int64 a1)
{
  return FlowUIBase::_PostSimpleEvent(*(_QWORD *)(a1 + 8), FlowUIBase::SetFocus);
}

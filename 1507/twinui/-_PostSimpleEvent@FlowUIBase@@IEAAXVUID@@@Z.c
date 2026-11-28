/*
 * XREFs of ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x1804898AC
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_f6247c0defa43370920dab0b321deff2_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180487270 (-DoInvoke@-$InvokeHelper@V_lambda_f6247c0defa43370920dab0b321deff2_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18048E690 (-DoInvoke@-$InvokeHelper@V_lambda_0a2787ed0cbc2f2976102cf2b5fdfd38_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_441df7f391c653f5e126bb5a54d8f1bc_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18048E6F0 (-DoInvoke@-$InvokeHelper@V_lambda_441df7f391c653f5e126bb5a54d8f1bc_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_5331f5fe34696637dc14339634d46cf9_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18048E750 (-DoInvoke@-$InvokeHelper@V_lambda_5331f5fe34696637dc14339634d46cf9_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

void __fastcall FlowUIBase::_PostSimpleEvent(DirectUI::Element *a1, __int64 a2)
{
  __int64 updated; // rax

  updated = DirectUI::HNew<UpdateZOrderEvent>();
  if ( updated )
  {
    *(_QWORD *)(updated + 8) = a2;
    DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)updated, 33784);
  }
}

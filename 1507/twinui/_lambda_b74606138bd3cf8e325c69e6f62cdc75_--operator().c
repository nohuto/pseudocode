/*
 * XREFs of _lambda_b74606138bd3cf8e325c69e6f62cdc75_::operator() @ 0x18048E24C
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@UEAAXXZ @ 0x18048E7E0 (-DoInvoke@-$InvokeHelper@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

PVOID *__fastcall lambda_b74606138bd3cf8e325c69e6f62cdc75_::operator()(_DWORD *a1, __int64 a2)
{
  PVOID *result; // rax
  DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF

  result = (PVOID *)ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)DirectUI::AccHAllocAndZero((DirectUI *)0x28);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = (PVOID)SharableItemSelectionChangeEvent::SelectionChange;
      *((_DWORD *)result + 8) = *a1;
      DirectUI::Element::_PostEvent(v4, (struct DirectUI::Event *)result, 33784);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x1Au,
                          (__int64)&WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids);
      }
    }
  }
  return result;
}

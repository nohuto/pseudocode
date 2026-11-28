/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_26a8117ee88338a6642b0303ddea1a2c_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1805A17C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

PVOID *__fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_26a8117ee88338a6642b0303ddea1a2c_>::DoInvoke(__int64 a1)
{
  PVOID *result; // rax

  PostMessageW(*(HWND *)(a1 + 8), 0x469u, 0LL, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    return (PVOID *)WPP_SF_(
                      *((_QWORD *)WPP_GLOBAL_Control + 12),
                      0xCu,
                      (__int64)&WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids);
  }
  return result;
}

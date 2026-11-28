/*
 * XREFs of FlDeleteSubInterfaceComplete @ 0x1C00A7AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TraceLoggingHProvider *__fastcall FlDeleteSubInterfaceComplete(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( ((unsigned __int8)result & 4) != 0 )
      return (TraceLoggingHProvider *)WPP_SF_d(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        31LL,
                                        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
                                        *(unsigned int *)(*(_QWORD *)a1 + 56LL));
  }
  return result;
}

/*
 * XREFs of TcpBwAbortAllOutboundEstimation @ 0x1C00B11E0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C00608F0 (TcpBwManageTrackedData.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B117C (TcpBwStopOutboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

TraceLoggingHProvider *__fastcall TcpBwAbortAllOutboundEstimation(__int64 a1)
{
  TraceLoggingHProvider *result; // rax

  *(_WORD *)(a1 + 552) &= ~0x80u;
  TcpUpdateTcbEstats(a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_q(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        18LL,
                                        &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
                                        a1);
  }
  return result;
}

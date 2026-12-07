/*
 * XREFs of TcpBwStopOutboundEstimation
 * Callers:
 *     TcpSetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     TcpUpdateTcbEstats
 *     WPP_SF_q
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h]
  BOOL v5; // [rsp+28h] [rbp-10h]

  if ( a2 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v5 = a2 != 0;
    v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL);
    WPP_SF_qDD(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v4, v5);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 776) &= ~0x40u;
    result = TcpUpdateTcbEstats(a1);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      result = WPP_GLOBAL_Control->Flags[0];
      if ( (result & 0x80u) != 0LL )
      {
        return WPP_SF_q(
                 WPP_GLOBAL_Control->Logger,
                 0x12u,
                 (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                 a1);
      }
    }
  }
  return result;
}

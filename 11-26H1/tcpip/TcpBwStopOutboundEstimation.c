/*
 * XREFs of TcpBwStopOutboundEstimation @ 0x14003E630
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 */

__int64 __fastcall TcpBwStopOutboundEstimation(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      23LL,
      &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL),
      a2 != 0);
  }
  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL),
                           0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    *(_WORD *)(a1 + 776) &= ~0x40u;
    result = TcpUpdateTcbEstats(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x80u) != 0LL )
        return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
    }
  }
  return result;
}

/*
 * XREFs of TcpBwStartOutboundEstimation @ 0x14003E360
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 */

char __fastcall TcpBwStartOutboundEstimation(__int64 a1, char a2)
{
  *(_WORD *)(a1 + 776) |= 0x40u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
    return 0;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL));
  if ( a2 )
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 44LL) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
      a1,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) + 40LL),
      a2 != 0);
  }
  return 1;
}

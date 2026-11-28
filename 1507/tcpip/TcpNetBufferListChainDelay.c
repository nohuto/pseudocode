/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C006C6F8
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferList @ 0x1C006C5A0 (TcpCovetNetBufferList.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpOffloadReceiveHandler @ 0x1C012DB70 (TcpOffloadReceiveHandler.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)TcpDelayQueue;
  v4 = (unsigned __int64)(unsigned int)a3 << 6;
  if ( *(_QWORD *)((char *)TcpDelayQueue + v4 + 40) )
    **(_QWORD **)((char *)TcpDelayQueue + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)TcpDelayQueue + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay((unsigned int)a3, a2, a3);
}

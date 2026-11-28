/*
 * XREFs of IpGetSessionInformationComplete @ 0x1400E10EC
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1400E1130 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax

  if ( (int)a2 >= 0 )
  {
    IppPacketizeDatagrams((__int64)a1, 0);
  }
  else
  {
    v4 = a1[1];
    if ( v4 )
      *(_DWORD *)(v4 + 140) = a2;
    IppCleanupSendState(a1, a2, a3);
    IppCompleteAndFreePacketList(a1, 0);
  }
}

/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C0157040
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppCleanupSendState @ 0x1C01575F4 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax

  if ( (int)a2 >= 0 )
  {
    IppPacketizeDatagrams(a1);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
      *(_DWORD *)(v4 + 140) = a2;
    IppCleanupSendState(a1, a2, a3);
    IppCompleteAndFreePacketList(a1, 0LL);
  }
}

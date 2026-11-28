/*
 * XREFs of TcpTlProviderIoControl @ 0x1C0078100
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetTraceConfigData @ 0x1C00781A0 (InetTraceConfigData.c)
 *     TcpCountRejectedConnections @ 0x1C0118B88 (TcpCountRejectedConnections.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // edx
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // r9d
  __int64 v9; // rbx

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 == 8 )
  {
    qword_1C01C6B20 = **(_QWORD **)(a2 + 24);
    if ( !qword_1C01C6B20 )
      return 0LL;
    v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    if ( v5 )
    {
      InetTraceConfigData((unsigned __int16)PartitionCount, v4, v6, v7, (unsigned __int16)PartitionCount);
      InetDereferenceAf(v5);
      return 0LL;
    }
    return 3221225659LL;
  }
  else
  {
    if ( v2 == 4 )
    {
      v9 = TcpCountRejectedConnections(2LL);
      **(_QWORD **)(a2 + 40) = TcpCountRejectedConnections(23LL) + v9;
      return 0LL;
    }
    return 3221225474LL;
  }
}

/*
 * XREFs of DoStateBasedProcessing @ 0x1C0122DFC
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpRequestReceive @ 0x1C0018D80 (TcpRequestReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C01239B4 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyDisconnect @ 0x1C0123AB4 (OlmNotifyDisconnect.c)
 *     OlmNotifyUpdate @ 0x1C0123EF4 (OlmNotifyUpdate.c)
 * Callees:
 *     NeedToOffloadConnection @ 0x1C01230B4 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012328C (NeedToUploadConnection.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 *     TcpInitiateUpload @ 0x1C012CFAC (TcpInitiateUpload.c)
 */

__int64 __fastcall DoStateBasedProcessing(__int64 *a1, KIRQL a2)
{
  int v3; // ecx
  __int64 v4; // rsi
  __int64 *v5; // rdx
  __int64 **v6; // rax

  v3 = *((_DWORD *)a1 + 4);
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      if ( (unsigned int)NeedToUploadConnection(a1) )
        return 1LL;
      v4 = a1[7];
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 32));
      v5 = (__int64 *)*a1;
      v6 = (__int64 **)a1[1];
      if ( *(__int64 **)(*a1 + 8) != a1 || *v6 != a1 )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      --*(_DWORD *)(a1[13] + 16);
      a1[13] = 0LL;
      ++*(_DWORD *)(v4 + 352);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 32));
      TcpInitiateUpload((PKSPIN_LOCK)a1[6]);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)a1[6], a2);
    }
    return 2LL;
  }
  if ( !(unsigned int)NeedToOffloadConnection(a1, 0LL) )
  {
    TcpInitiateOffload((PKSPIN_LOCK)a1[6]);
    return 2LL;
  }
  return 0LL;
}

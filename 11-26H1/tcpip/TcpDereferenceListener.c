/*
 * XREFs of TcpDereferenceListener @ 0x1400BFEA0
 * Callers:
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x140082B20 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1400BFE50 (InetInspectDereferenceEndpoint.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1400C00B0 (TcpCloseListenerWorkQueueRoutine.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x14012E4F0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x140165D20 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax
  _QWORD *v4; // rbx

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    v4 = (_QWORD *)(a1 + 152);
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v4);
    }
    else
    {
      *v4 = 0LL;
      return TcpCleanupListenerWorkQueueRoutine(v4);
    }
  }
  return result;
}

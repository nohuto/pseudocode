/*
 * XREFs of IPSecCleanupBatchedRecvDatagramContext @ 0x1401994B4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecRecvPacketBatched @ 0x1401998E0 (IPSecRecvPacketBatched.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCleanupBatchedRecvDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&Lookaside, Entry);
}

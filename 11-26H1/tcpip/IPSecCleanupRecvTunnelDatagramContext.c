/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x14019DF54
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x14019E450 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCleanupRecvTunnelDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_140230C40, Entry);
}

/*
 * XREFs of IdpProcessStateLookup @ 0x1C020CD8C
 * Callers:
 *     IdpProcessInboundEspPacket @ 0x1C020E800 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C020E9CC (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C020EB40 (IdpProcessOutboundPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C020EC4C (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1C00B311C (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCreateStateEntry @ 0x1C0175600 (IdpCreateStateEntry.c)
 *     IdpGetStateEntry @ 0x1C0175AE4 (IdpGetStateEntry.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1C020CF24 (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpProcessStateLookup(unsigned __int8 *a1, _QWORD *a2, unsigned int a3, _DWORD *a4, int a5, int a6)
{
  __int64 v10; // rbx
  int v11; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY StateEntry; // r9
  unsigned __int64 TickCount; // rax
  __int64 v14; // rcx
  struct _LOCK_STATE_EX v16[13]; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
  StateEntry = IdpGetStateEntry((__int64)a1, a2);
  if ( StateEntry )
  {
    if ( a6 )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&StateEntry[9].Signature, TickCount);
    }
    IdpStateUpdatePerSessionCounter(a3, StateEntry);
    v11 = 1;
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
  if ( !v11 )
  {
    if ( a5 )
    {
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
      if ( !IdpGetStateEntry((__int64)a1, a2) )
      {
        v10 = IdpCreateStateEntry(a1, a2, a3, a4);
        if ( !v10 )
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
          return v10;
        }
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
    }
    else
    {
      v10 = WfpReportAppErrorAsNtStatus(v14, (int)"IdpProcessStateLookup", -1070170109);
    }
    if ( v10 )
      WfpReportError(v10, (int)"IdpProcessStateLookup");
  }
  return v10;
}

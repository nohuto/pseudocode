/*
 * XREFs of IdpProcessStateLookup
 * Callers:
 *     IdpProcessInboundEspPacket
 *     IdpProcessInboundUdpPacket
 *     IdpProcessOutboundPacket
 *     IdpProcessOutboundUdpPacket
 * Callees:
 *     IdpCreateStateEntry
 *     IdpGetStateEntry
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpProcessStateLookup(_LIST_ENTRY **a1, _QWORD *a2, int a3, _DWORD *a4, int a5, int a6)
{
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY StateEntry; // r8
  __int64 TickCount; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  _LOCK_STATE_EX v23[24]; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)&v23[0].OldIrql = 0;
  v23[0].Flags = 0;
  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v23);
  StateEntry = IdpGetStateEntry(a1, a2, v12, v13);
  if ( StateEntry )
  {
    if ( a6 )
    {
      TickCount = WfpGetTickCount(v15, v14, StateEntry);
      _InterlockedExchange64((volatile __int64 *)&StateEntry[9].Signature, TickCount);
    }
    v18 = 256LL;
    v11 = 1;
    if ( a3 != 1 )
    {
      v18 = 264LL;
    }
    _InterlockedAdd64((volatile signed __int64 *)((char *)StateEntry + v18), 1uLL);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v23);
  if ( !v11 )
  {
    if ( a5 )
    {
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v23);
      if ( !IdpGetStateEntry(a1, a2, v20, v21) )
      {
        v10 = IdpCreateStateEntry(a1, a2, a3, a4);
        if ( !v10 )
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v23);
          return v10;
        }
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v23);
    }
    else
    {
      v10 = WfpReportSysErrorAsNtStatus(v19, "IdpProcessStateLookup", -1070170109);
    }
    if ( v10 )
    {
      WfpReportError(v10, "IdpProcessStateLookup");
    }
  }
  return v10;
}

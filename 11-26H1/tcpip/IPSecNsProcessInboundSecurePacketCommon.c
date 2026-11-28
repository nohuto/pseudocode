/*
 * XREFs of IPSecNsProcessInboundSecurePacketCommon @ 0x140277750
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1402774DC (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1402793B4 (IPSecNsProcessInboundSecureIcmpPacket.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 *     IPSecSetHeaderToNetBuffer @ 0x14011E808 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140120CC4 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecCreateNsConnentryInbound @ 0x14026CBD0 (IPSecCreateNsConnentryInbound.c)
 *     IPSecLookupInHashTable @ 0x140277C74 (IPSecLookupInHashTable.c)
 *     IPSecNsTranslateTransportHeaderWireToHost @ 0x1402791BC (IPSecNsTranslateTransportHeaderWireToHost.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketCommon(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int64 v9; // rdi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int64 v14; // rbx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rcx
  int v18; // ecx
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  struct _LOCK_STATE_EX v22; // [rsp+30h] [rbp-51h] BYREF
  __int64 v23; // [rsp+38h] [rbp-49h] BYREF
  __int64 v24; // [rsp+40h] [rbp-41h] BYREF
  _OWORD v25[8]; // [rsp+50h] [rbp-31h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+E0h] [rbp+5Fh] BYREF

  *(_WORD *)&v22.OldIrql = 0;
  v22.Flags = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v9 = 0LL;
  memset(v25, 0, 0x50uLL);
  v10 = *(_OWORD *)(a1 + 1080);
  v25[0] = *(_OWORD *)(a1 + 1064);
  v11 = *(_OWORD *)(a1 + 1096);
  v24 = 0LL;
  v25[1] = v10;
  v12 = *(_OWORD *)(a1 + 1112);
  v25[2] = v11;
  v25[3] = v12;
  IPSecPopulateNsConnectionStateFromPacketHeader(a4, 1, a2, (__int64)v25);
  WfpAcquireFastWriteLock(&gNsConnDbLock, &v22);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
  v13 = IPSecLookupInHashTable(v25, IPSecNsConnectionWireInfoHashTable);
  v14 = (v13 - 88) & -(__int64)(v13 != 0);
  v23 = v14;
  if ( v14 )
    goto LABEL_2;
  v9 = IPSecCreateNsConnentryInbound((__int64)v25, &v23);
  if ( !v9 )
  {
    v14 = v23;
LABEL_2:
    if ( gWfpPerProContext )
    {
      v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v15 == 4 )
        *v15 = 0;
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
    ReferenceAdd(v16, (volatile signed __int32 *)(v14 + 80));
    if ( gWfpPerProContext )
    {
      v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v17 == 4 )
        *v17 = 0;
    }
    NdisReleaseRWLock(gNsConnDbLock, &v22);
    IPSecNsTranslateTransportHeaderWireToHost(v18, a2, v14, (_DWORD)a4, 1, (__int64)&v23);
    IPSecSetHeaderToNetBuffer(a2, a3, (__int64)a4, (__int64)&v24);
    *a5 = v14;
    return v9;
  }
  if ( gWfpPerProContext )
  {
    v19 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v19 == 4 )
      *v19 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( gWfpPerProContext )
  {
    v20 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v20 == 4 )
      *v20 = 0;
  }
  NdisReleaseRWLock(gNsConnDbLock, &v22);
  *a5 = 0LL;
  WfpReportErrorIPSec(v9, (int)"IPSecNsProcessInboundSecurePacketCommon", 1072);
  return v9;
}

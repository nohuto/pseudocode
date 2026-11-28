/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140189530 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1400D7B2C (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1400D7BBC (WfpReinjectTunnelPacket.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 **v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v7 = (volatile signed __int64 **)a1;
    if ( a2 )
      IppDereferenceInterface(a2);
    if ( a3 == -1073741802 )
    {
      LOWORD(v7) = 0;
      BYTE2(v7) = 0;
      v8 = 0LL;
      WfpUpdateHash(a1, 8u, &v8);
      *(_QWORD *)(a1 + 24) = (v8 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v7);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v7);
      IppInspectStartNeighborDiscovery(*(_QWORD *)a1, v5, v6);
    }
    else
    {
      if ( !a3 )
        a3 = WfpReinjectTunnelPacket(a1);
      WfpDestroyNextHopCtxt(a3, &v7);
    }
  }
}

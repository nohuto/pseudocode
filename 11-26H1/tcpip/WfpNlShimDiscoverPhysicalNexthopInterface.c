/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4
 * Callers:
 *     IppInspectForwardedPacket @ 0x14008F490 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  __int64 *v3; // r14
  __int16 *v4; // rdx
  char *v6; // rdi
  int v7; // ecx
  unsigned int v8; // edi
  KIRQL CurrentIrql; // al
  __int64 v10; // rax
  unsigned int *v11; // rcx
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF
  PVOID Context; // [rsp+80h] [rbp+50h] BYREF
  __int64 *v21; // [rsp+88h] [rbp+58h] BYREF

  Context = 0LL;
  v3 = a2 + 7;
  v21 = 0LL;
  v4 = (__int16 *)a2[4];
  v6 = (char *)*v3;
  v7 = *(_DWORD *)(*(_QWORD *)(a2[2] + 48) + 16LL);
  if ( !v4 )
    v4 = (__int16 *)*MEMORY[0x10];
  if ( (unsigned int)(v7 - 13) > 1 )
  {
    if ( v7 != 11 )
      return (unsigned int)-1073741822;
    if ( *v4 == 544 )
    {
      LOBYTE(v19) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, v4, 0, (volatile signed __int64 **)&Context, &v19) )
      {
        if ( !(_BYTE)v19 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        IppDereferenceInterface(Context);
      }
    }
  }
  v19 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v8 = IppInspectQueryRealNextHopInterfaceInternal(v6, 0LL, &Context, &v19, CurrentIrql < 2u);
LABEL_11:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v8 == -1073741802 || v8 == -1073741267 )
  {
    LOWORD(v19) = 0;
    BYTE2(v19) = 0;
    v10 = WfpPoolAllocNonPaged(192LL, 0x636E7454u, (__int64 *)&v21);
    if ( !v10 )
    {
      v11 = (unsigned int *)*v3;
      v12 = v21;
      *v21 = *v3;
      IpNlpReferenceNextHop(v11);
      *((_DWORD *)v12 + 12) = a1;
      memmove((char *)v12 + 52, (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v13 = a2[8];
      v12[9] = v13;
      NetioReferenceNetBufferList(v13);
      v12[10] = **(unsigned int **)a2[2];
      memmove((char *)v12 + 166, (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      *((_DWORD *)v12 + 46) = *((_DWORD *)a2 + 12);
      v14 = *a2;
      v12[17] = *a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 152)) <= 1 )
        __fastfail(0xEu);
      *((_DWORD *)v12 + 36) = *((_DWORD *)a2 + 2);
      v15 = a2[2];
      v12[19] = v15;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 152)) <= 1 )
        __fastfail(0xEu);
      *((_DWORD *)v12 + 40) = *((_DWORD *)a2 + 6);
      *((_BYTE *)v12 + 164) = *((_BYTE *)a2 + 12);
      *((_BYTE *)v12 + 165) = *((_BYTE *)a2 + 28);
      if ( v8 == -1073741802 )
      {
        Context = 0LL;
        WfpUpdateHash((__int64)v3, 8u, (__int64 *)&Context);
        v12[3] = ((_QWORD)Context << gAleNumHashEntryBits) | 5LL;
        WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v19);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v12 + 1));
        WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v19);
        LODWORD(v10) = IppInspectStartNeighborDiscovery(*v3, v16, v17);
      }
      else
      {
        LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a2[2], 0LL, (_WORD *)a2[4], (void *)*v3, &Context);
      }
    }
    return (unsigned int)v10;
  }
  return v8;
}

/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface
 * Callers:
 *     IppInspectForwardedPacket
 * Callees:
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpQueryRealNextHopInterface
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  __int64 *v3; // r14
  IN6_ADDR *v4; // rdx
  char *v6; // rdi
  int v7; // ecx
  unsigned int v8; // edi
  KIRQL CurrentIrql; // al
  __int64 v10; // rax
  unsigned int *v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF
  PVOID Context; // [rsp+80h] [rbp+50h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+58h] BYREF

  Context = 0LL;
  v3 = a2 + 7;
  v19 = 0LL;
  v4 = (IN6_ADDR *)a2[4];
  v6 = (char *)*v3;
  v7 = *(_DWORD *)(*(_QWORD *)(a2[2] + 48) + 16LL);
  if ( !v4 )
  {
    v4 = (IN6_ADDR *)*MEMORY[0x10];
  }
  if ( (unsigned int)(v7 - 13) > 1 )
  {
    if ( v7 != 11 )
    {
      return (unsigned int)-1073741822;
    }
    if ( v4->u.Word[0] == 544 )
    {
      LOBYTE(v17) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, v4, 0, (__int64 *)&Context, (_LOCK_STATE_EX *)&v17) )
      {
        if ( !(_BYTE)v17 )
        {
          v8 = 0;
          goto LABEL_11;
        }
        IppDereferenceInterface(Context);
      }
    }
  }
  v17 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v8 = IppInspectQueryRealNextHopInterfaceInternal(v6, 0LL, &Context, &v17, CurrentIrql < 2u);
LABEL_11:
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v8 == -1073741802 || v8 == -1073741267 )
  {
    LOWORD(v17) = 0;
    BYTE2(v17) = 0;
    v10 = WfpPoolAllocNonPaged(0xC0uLL, 'cntT', &v19);
    if ( !v10 )
    {
      v11 = (unsigned int *)*v3;
      v12 = (__int64)v19;
      *v19 = *v3;
      IpNlpReferenceNextHop(v11);
      *(_DWORD *)(v12 + 48) = a1;
      memmove((void *)(v12 + 52), (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v13 = a2[8];
      *(_QWORD *)(v12 + 72) = v13;
      NetioReferenceNetBufferList(v13);
      *(_QWORD *)(v12 + 80) = **(unsigned int **)a2[2];
      memmove((void *)(v12 + 166), (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      *(_DWORD *)(v12 + 184) = *((_DWORD *)a2 + 12);
      v14 = *a2;
      *(_QWORD *)(v12 + 136) = *a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_DWORD *)(v12 + 144) = *((_DWORD *)a2 + 2);
      v15 = a2[2];
      *(_QWORD *)(v12 + 152) = v15;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_DWORD *)(v12 + 160) = *((_DWORD *)a2 + 6);
      *(_BYTE *)(v12 + 164) = *((_BYTE *)a2 + 12);
      *(_BYTE *)(v12 + 165) = *((_BYTE *)a2 + 28);
      if ( v8 == -1073741802 )
      {
        Context = 0LL;
        WfpUpdateHash((__int64)v3, 8u, (__int64 *)&Context);
        *(_QWORD *)(v12 + 24) = ((_QWORD)Context << gAleNumHashEntryBits) | 5LL;
        WfpAcquireFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v17);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v12 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, (_LOCK_STATE_EX *)&v17);
        LODWORD(v10) = IppInspectStartNeighborDiscovery(*v3);
      }
      else
      {
        LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                         a2[2],
                         0LL,
                         (IN6_ADDR *)a2[4],
                         *v3,
                         (__int64 *)&Context,
                         v12);
      }
    }
    return (unsigned int)v10;
  }
  return v8;
}

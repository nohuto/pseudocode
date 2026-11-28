/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1400918C8 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x140091A54 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     IN6_IS_ADDR_ISATAP @ 0x140093650 (IN6_IS_ADDR_ISATAP.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx
  __int64 *v5; // r15
  void *v6; // rdi
  __int64 v8; // rdx
  int v10; // r8d
  int v11; // r10d
  KIRQL CurrentIrql; // al
  unsigned int RealNextHopInterfaceInternal; // edi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned int *v18; // rcx
  char *v19; // r14
  size_t v20; // r8
  int v21; // eax
  __int64 v22; // rax
  _DWORD *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  _WORD *v26; // rcx
  int RealNextHopInterface; // eax
  __int64 i; // r8
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 *v31; // [rsp+30h] [rbp-18h] BYREF
  __int64 v32; // [rsp+38h] [rbp-10h]
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+50h] BYREF
  int v35; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v35 = a3;
  v4 = *a4;
  v5 = a4 + 3;
  v6 = (void *)a4[3];
  Context = 0LL;
  v8 = a4[4];
  v31 = 0LL;
  if ( v4 )
    v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  else
    v10 = 0;
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 16LL);
  if ( v11 == 14 )
    goto LABEL_4;
  v26 = **(_WORD ***)(v4 + 16);
  if ( v11 == 13 )
  {
    if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP(v26) )
      goto LABEL_4;
  }
  else
  {
    if ( v11 != 11 )
      return (unsigned int)-1073741822;
    if ( *v26 != 544 )
      goto LABEL_4;
  }
  LockState.OldIrql = 0;
  RealNextHopInterface = WfpQueryRealNextHopInterface(
                           v11,
                           (_DWORD)v26,
                           v10,
                           (unsigned int)&Context,
                           (__int64)&LockState);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_5;
  }
  if ( !RealNextHopInterface )
  {
    if ( !LockState.OldIrql )
    {
      RealNextHopInterfaceInternal = 0;
      goto LABEL_5;
    }
    IppDereferenceInterface(Context);
  }
LABEL_4:
  v32 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(v6, CurrentIrql < 2u);
LABEL_5:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    v15 = *((unsigned int *)a4 + 20);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v16 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 24) + 192LL + v15, 1668183124LL, &v31);
    if ( !v16 )
    {
      v17 = (__int64)v31;
      v18 = (unsigned int *)*v5;
      v19 = (char *)(v31 + 24);
      *v31 = *v5;
      IpNlpReferenceNextHop(v18);
      *(_DWORD *)(v17 + 48) = a2 != 2 ? 0x29 : 0;
      v20 = 4LL;
      if ( a2 != 2 )
        v20 = 16LL;
      memmove((void *)(v17 + 52), (const void *)a4[1], v20);
      *(_QWORD *)(v17 + 72) = a4[6];
      NetioReferenceNetBufferList(a4[6]);
      *(_DWORD *)(v17 + 80) = **(_DWORD **)a4[4];
      v21 = v35;
      *(_DWORD *)(v17 + 84) = 1;
      *(_DWORD *)(v17 + 96) = v21;
      *(_QWORD *)(v17 + 88) = a1;
      if ( gAleDebugEnabled )
      {
        v30 = *(_QWORD *)(a1 + 152);
        if ( v30 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 48));
      }
      v32 = a1 + 128;
      WfpAleIncrementWaitRefEx(a1 + 128, 1LL);
      *(_DWORD *)(v17 + 100) = *((_DWORD *)a4 + 16);
      if ( *((_DWORD *)a4 + 20) )
      {
        memmove(v19, (const void *)a4[9], *((unsigned int *)a4 + 20));
        *(_QWORD *)(v17 + 104) = v19;
        *(_DWORD *)(v17 + 112) = *((_DWORD *)a4 + 20);
        v19 += *((unsigned int *)a4 + 20);
      }
      if ( *((_DWORD *)a4 + 24) )
      {
        memmove(v19, (const void *)a4[11], *((unsigned int *)a4 + 24));
        *(_QWORD *)(v17 + 120) = v19;
        *(_DWORD *)(v17 + 128) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        v22 = 0LL;
        if ( v5 )
        {
          for ( i = 0LL; i != 8; ++i )
          {
            v29 = *((unsigned __int8 *)a4 + i + 24);
            v22 = v29 + 37 * v22;
          }
        }
        *(_QWORD *)(v17 + 24) = (v22 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 8));
        if ( gWfpPerProContext )
        {
          v23 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v23 == 4 )
            *v23 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &LockState);
        LODWORD(v16) = IppInspectStartNeighborDiscovery(*v5, v24, v25);
      }
      else
      {
        LODWORD(v16) = WfpQueryOutgoingPhysicalInterfaceForTunnel(a4[4], *a4, 0, *v5, (__int64)&Context, v17);
      }
    }
    return (unsigned int)v16;
  }
  return RealNextHopInterfaceInternal;
}

/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IpNlpReferenceNextHop
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpAleIncrementWaitRefEx
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpQueryRealNextHopInterface
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 *v5; // r15
  char *v6; // rdi
  __int64 v8; // rdx
  int v10; // r8d
  int v11; // r10d
  KIRQL CurrentIrql; // al
  unsigned int v13; // edi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  unsigned int *v18; // rcx
  char *v19; // r14
  size_t v20; // r8
  int v21; // eax
  __int64 v22; // rax
  _DWORD *v23; // rdx
  IN6_ADDR *v24; // rcx
  int v25; // eax
  __int64 i; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 *v29; // [rsp+30h] [rbp-18h] BYREF
  __int64 v30; // [rsp+38h] [rbp-10h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+50h] BYREF
  int v33; // [rsp+A0h] [rbp+58h]
  PVOID Context; // [rsp+A8h] [rbp+60h] BYREF

  v33 = a3;
  v4 = *(_QWORD *)a4;
  v5 = (__int64 *)(a4 + 24);
  v6 = *(char **)(a4 + 24);
  Context = 0LL;
  v8 = *(_QWORD *)(a4 + 32);
  v29 = 0LL;
  if ( v4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  }
  else
  {
    v10 = 0;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 16LL);
  if ( v11 == 14 )
  {
    goto LABEL_4;
  }
  v24 = **(IN6_ADDR ***)(v4 + 16);
  if ( v11 == 13 )
  {
    if ( !IN6_IS_ADDR_ISATAP(v24) )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( v11 != 11 )
    {
      return (unsigned int)-1073741822;
    }
    if ( v24->u.Word[0] != 544 )
    {
      goto LABEL_4;
    }
  }
  LockState.OldIrql = 0;
  v25 = WfpQueryRealNextHopInterface(v11, (__int16 *)v24, v10, (__int64 *)&Context, &LockState);
  if ( v25 == -1073741275 )
  {
    v13 = -1073741790;
    goto LABEL_5;
  }
  if ( !v25 )
  {
    if ( !LockState.OldIrql )
    {
      v13 = 0;
      goto LABEL_5;
    }
    IppDereferenceInterface(Context);
  }
LABEL_4:
  v30 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v13 = IppInspectQueryRealNextHopInterfaceInternal(v6, 0LL, &Context, &v30, CurrentIrql < 2u);
LABEL_5:
  if ( Context )
  {
    IppDereferenceInterface(Context);
  }
  if ( v13 == -1073741802 || v13 == -1073741267 )
  {
    v15 = *(unsigned int *)(a4 + 80);
    *(_WORD *)&LockState.OldIrql = 0;
    LockState.Flags = 0;
    v16 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 96) + 192LL + v15, 'cntT', &v29);
    if ( !v16 )
    {
      v17 = (__int64)v29;
      v18 = (unsigned int *)*v5;
      v19 = (char *)(v29 + 24);
      *v29 = *v5;
      IpNlpReferenceNextHop(v18);
      *(_DWORD *)(v17 + 48) = a2 != 2 ? 0x29 : 0;
      v20 = 4LL;
      if ( a2 != 2 )
      {
        v20 = 16LL;
      }
      memmove((void *)(v17 + 52), *(const void **)(a4 + 8), v20);
      *(_QWORD *)(v17 + 72) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      *(_DWORD *)(v17 + 80) = ***(_DWORD ***)(a4 + 32);
      v21 = v33;
      *(_DWORD *)(v17 + 84) = 1;
      *(_DWORD *)(v17 + 96) = v21;
      *(_QWORD *)(v17 + 88) = a1;
      if ( gAleDebugEnabled )
      {
        v28 = *(_QWORD *)(a1 + 152);
        if ( v28 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v28 + 48));
        }
      }
      v30 = a1 + 128;
      WfpAleIncrementWaitRefEx(a1 + 128, 1);
      *(_DWORD *)(v17 + 100) = *(_DWORD *)(a4 + 64);
      if ( *(_DWORD *)(a4 + 80) )
      {
        memmove(v19, *(const void **)(a4 + 72), *(unsigned int *)(a4 + 80));
        *(_QWORD *)(v17 + 104) = v19;
        *(_DWORD *)(v17 + 112) = *(_DWORD *)(a4 + 80);
        v19 += *(unsigned int *)(a4 + 80);
      }
      if ( *(_DWORD *)(a4 + 96) )
      {
        memmove(v19, *(const void **)(a4 + 88), *(unsigned int *)(a4 + 96));
        *(_QWORD *)(v17 + 120) = v19;
        *(_DWORD *)(v17 + 128) = *(_DWORD *)(a4 + 96);
      }
      if ( v13 == -1073741802 )
      {
        v22 = 0LL;
        if ( v5 )
        {
          for ( i = 0LL; i != 8; ++i )
          {
            v27 = *(unsigned __int8 *)(a4 + i + 24);
            v22 = v27 + 37 * v22;
          }
        }
        *(_QWORD *)(v17 + 24) = (v22 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 8));
        if ( gWfpPerProContext )
        {
          v23 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v23 == 4 )
          {
            *v23 = 0;
          }
        }
        NdisReleaseRWLock(gAleHashtableLock, &LockState);
        LODWORD(v16) = IppInspectStartNeighborDiscovery(*v5);
      }
      else
      {
        LODWORD(v16) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                         *(_QWORD *)(a4 + 32),
                         *(_QWORD *)a4,
                         0LL,
                         *v5,
                         (__int64 *)&Context,
                         v17);
      }
    }
    return (unsigned int)v16;
  }
  return v13;
}

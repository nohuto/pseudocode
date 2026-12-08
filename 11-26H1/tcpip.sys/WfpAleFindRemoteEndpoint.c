/*
 * XREFs of WfpAleFindRemoteEndpoint
 * Callers:
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepQuerySecurity
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     WfpAlepIsSameEndpoint
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        volatile signed __int32 *a13)
{
  volatile signed __int32 *v13; // r13
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ebx
  int v23; // edi
  int v24; // esi
  unsigned int v25; // eax
  ULONG_PTR v26; // rbx
  unsigned int v27; // r14d
  unsigned int v28; // esi
  unsigned __int64 v29; // rdi
  KIRQL CurrentIrql; // al
  _NDIS_RW_LOCK_EX *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int64 v34; // rdi
  _DWORD *v35; // rdx
  int v36; // r14d
  unsigned __int64 v37; // rdi
  KIRQL v38; // al
  _NDIS_RW_LOCK_EX *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // r14
  void *v42; // r12
  unsigned __int64 v43; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v45; // r11
  __int64 v46; // rax
  char v47; // r9
  volatile unsigned __int32 v48; // r8d
  __int64 v49; // rbx
  _DWORD *v50; // rdx
  char StateEvent; // si
  char v53; // di
  char v54; // bl
  LONG v55; // eax
  int v56; // ebx
  int v57; // ecx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v59[87]; // [rsp+58h] [rbp-A8h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+328h] [rbp+228h] BYREF

  v13 = a13;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *(_QWORD *)a13 = 0LL;
  memset(v59, 0, 0x278uLL);
  if ( a8 )
  {
    _InterlockedOr((volatile signed __int32 *)&v59[6], 0x1000000u);
  }
  v18 = *(__int64 **)(a4 + 16);
  v59[62] = a1;
  WORD2(v59[7]) = a2;
  LODWORD(v59[5]) = a3;
  v19 = *v18;
  BYTE4(v59[61]) = a10;
  BYTE5(v59[61]) = a11;
  LOBYTE(v59[77]) = a12;
  v20 = *(_QWORD *)(a4 + 8);
  v59[60] = v19;
  v59[4] = a6;
  v59[59] = *(_QWORD *)(v20 + 16);
  if ( a2 == 2 )
  {
    v21 = 4LL;
    LODWORD(v59[61]) = 4;
    if ( a3 == 1 )
    {
LABEL_5:
      LODWORD(v59[8]) = *(_DWORD *)a9;
      LOWORD(v59[71]) = *(_WORD *)(a9 + 4);
      goto LABEL_8;
    }
  }
  else
  {
    v21 = 16LL;
    LODWORD(v59[61]) = 16;
    if ( a3 == 58 && a2 == 23 )
    {
      goto LABEL_5;
    }
  }
  HIWORD(v59[7]) = a5;
  LOWORD(v59[8]) = a7;
LABEL_8:
  v22 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, a6, v21, 0LL);
  v23 = v22 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v59[8], 4LL, 0LL);
  v24 = v23 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v59[7] + 6, 2LL, 0LL);
  if ( LODWORD(v59[5]) == 58 )
  {
    if ( WORD2(v59[7]) != 23
      || (unsigned __int8)(LOBYTE(v59[71]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v59[71]) + 0x80) <= 1u )
    {
      goto LABEL_10;
    }
  }
  else
  {
    if ( LODWORD(v59[5]) != 1 )
    {
      goto LABEL_10;
    }
    if ( WORD2(v59[7]) != 2 )
    {
      goto LABEL_10;
    }
    if ( LOBYTE(v59[71]) <= 0x12u )
    {
      v57 = 419585;
      if ( _bittest(&v57, LOBYTE(v59[71])) )
      {
        goto LABEL_10;
      }
    }
  }
  v56 = v24 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v59[71], 1LL, 0LL);
  v24 = v56 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v59[71] + 1, 1LL, 0LL);
LABEL_10:
  v25 = v24 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v59[62], 8LL, 0LL) | 0x80000000;
  v26 = v25;
  v27 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v28 = v25 & v27;
  v29 = pRemoteEndpointTable + ((unsigned __int64)(v25 & v27) << 7);
  CurrentIrql = KeGetCurrentIrql();
  v31 = *(_NDIS_RW_LOCK_EX **)(v29 + 64);
  if ( CurrentIrql == 2 )
  {
    NdisAcquireRWLockRead(v31, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(v31, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v32 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v32 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v32 = 4;
    }
  }
  v33 = pRemoteEndpointTable;
  if ( v27 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      v34 = v33 + ((unsigned __int64)v28 << 7);
      if ( gWfpPerProContext )
      {
        v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v35 == 4 )
        {
          *v35 = 0;
        }
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v34 + 64), &LockState);
      v36 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v28 = v26 & v36;
      v37 = pRemoteEndpointTable + ((unsigned __int64)((unsigned int)v26 & v36) << 7);
      v38 = KeGetCurrentIrql();
      v39 = *(_NDIS_RW_LOCK_EX **)(v37 + 64);
      if ( v38 == 2 )
      {
        NdisAcquireRWLockRead(v39, &LockState, 0);
      }
      else
      {
        NdisAcquireRWLockRead(v39, &LockState, 0);
        if ( gWfpPerProContext )
        {
          v40 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v40 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)v40 = 4;
        }
      }
      v33 = pRemoteEndpointTable;
    }
    while ( v36 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  v41 = 0LL;
  v42 = (void *)v28;
  v43 = (unsigned __int64)v28 << 7;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v43 + v33 + 72), v26, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v43 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v59) )
    {
      v41 = v45;
      break;
    }
  }
  if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                     - *(_QWORD *)(v43 + pRemoteEndpointTable + 128))
                    / 0x3E8) > (unsigned __int64)*(unsigned __int16 *)&LruDpcThreshold[2 * CurrentLifeTimeThresholdIndex] )
  {
    if ( (unk_14023682A & 8) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v53 = KeReadStateEvent(LowMemoryEvent);
      v54 = KeReadStateEvent(HighNonPagedPoolEvent);
      v55 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &DPC_CLEANUP,
        &MICROSOFT_TCPIP_PROVIDER,
        v55,
        v54,
        v53,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v42);
  }
  if ( v41 )
  {
    if ( gAleDebugEnabled )
    {
      v46 = *(_QWORD *)(v41 + 152);
      if ( v46 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v46 + 16));
      }
    }
    a13 = (volatile signed __int32 *)(v41 + 128);
    v47 = *(_BYTE *)(v41 + 133);
    while ( 1 )
    {
      v48 = *a13;
      if ( (*a13 & 2) != 0 || (v48 & 1) == 0 && (v47 || v48 < 4) )
      {
        break;
      }
      if ( v48 == _InterlockedCompareExchange(
                    a13,
                    (v48 + 4) ^ ((unsigned __int8)v48 ^ (unsigned __int8)(v48 + 4)) & 3,
                    v48) )
      {
        if ( (*(_DWORD *)(v41 + 48) & 0x8000) == 0 && ((a10 & 2) == 0 || a12) )
        {
          _InterlockedExchange64(
            (volatile __int64 *)(v41 + 544),
            *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
        }
        if ( (*(_DWORD *)(v41 + 48) & 0x100000) == 0 && a12 )
        {
          *(_BYTE *)(v41 + 494) = 1;
        }
        *(_QWORD *)v13 = v41;
        break;
      }
    }
  }
  v49 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v50 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v50 == 4 )
    {
      *v50 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v43 + v49 + 64), &LockState);
  return 0LL;
}

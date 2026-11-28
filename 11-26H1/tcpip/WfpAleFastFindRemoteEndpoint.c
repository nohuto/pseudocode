/*
 * XREFs of WfpAleFastFindRemoteEndpoint @ 0x1400172E0
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x140017B48 (WfpAlepIsSameEndpoint.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleFastFindRemoteEndpoint(__int64 a1, char *a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // ecx
  int v10; // esi
  unsigned int v11; // eax
  ULONG_PTR v12; // rbx
  unsigned int v13; // ebp
  unsigned int v14; // esi
  unsigned __int64 v15; // rdi
  KIRQL CurrentIrql; // al
  struct _NDIS_RW_LOCK_EX *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  _DWORD *v21; // rdx
  int v22; // ebp
  unsigned __int64 v23; // rdi
  KIRQL v24; // al
  struct _NDIS_RW_LOCK_EX *v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // r15
  void *v28; // r12
  __int64 v29; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v31; // r11
  __int64 v32; // rax
  char v33; // r9
  unsigned __int32 v34; // ecx
  char v35; // r8
  __int64 v36; // rbx
  _DWORD *v37; // rax
  char StateEvent; // si
  char v40; // di
  char v41; // bl
  LONG v42; // eax
  __int64 v43; // rdx
  char v44; // cl
  int v45; // ebx
  unsigned int v46; // eax
  int v47; // ecx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int32 *v50; // [rsp+B0h] [rbp+18h]

  v2 = *(unsigned int *)(a1 + 488);
  *(_WORD *)&LockState.OldIrql = 0;
  v4 = *(_QWORD *)(a1 + 32);
  LockState.Flags = 0;
  v6 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v4, v2, 0LL);
  v7 = v6 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 64, 4LL, 0LL);
  v8 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 62, 2LL, 0LL);
  v9 = *(_DWORD *)(a1 + 40);
  v10 = v7 ^ v8;
  if ( v9 == 58 )
  {
    if ( *(_WORD *)(a1 + 60) != 23 )
      goto LABEL_3;
    v43 = a1 + 568;
    v44 = *(_BYTE *)(a1 + 568);
    if ( (unsigned __int8)(v44 + 123) <= 3u || (unsigned __int8)(v44 + 0x80) <= 1u )
      goto LABEL_3;
  }
  else
  {
    if ( v9 != 1 )
      goto LABEL_3;
    if ( *(_WORD *)(a1 + 60) != 2 )
      goto LABEL_3;
    v43 = a1 + 568;
    v46 = *(unsigned __int8 *)(a1 + 568);
    if ( (unsigned __int8)v46 <= 0x12u )
    {
      v47 = 419585;
      if ( _bittest(&v47, v46) )
        goto LABEL_3;
    }
  }
  v45 = v10 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, 1LL, 0LL);
  v10 = v45 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 569, 1LL, 0LL);
LABEL_3:
  v11 = v10 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 496, 8LL, 0LL) | 0x80000000;
  v12 = v11;
  v13 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v14 = v11 & v13;
  v15 = pRemoteEndpointTable + ((unsigned __int64)(v11 & v13) << 7);
  CurrentIrql = KeGetCurrentIrql();
  v17 = *(struct _NDIS_RW_LOCK_EX **)(v15 + 64);
  if ( CurrentIrql == 2 )
  {
    NdisAcquireRWLockRead(v17, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(v17, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v18 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v18 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v18 = 4;
    }
  }
  v19 = pRemoteEndpointTable;
  if ( v13 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      v20 = v19 + ((unsigned __int64)v14 << 7);
      if ( gWfpPerProContext )
      {
        v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v21 == 4 )
          *v21 = 0;
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v20 + 64), &LockState);
      v22 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v14 = v12 & v22;
      v23 = pRemoteEndpointTable + ((unsigned __int64)((unsigned int)v12 & v22) << 7);
      v24 = KeGetCurrentIrql();
      v25 = *(struct _NDIS_RW_LOCK_EX **)(v23 + 64);
      if ( v24 == 2 )
      {
        NdisAcquireRWLockRead(v25, &LockState, 0);
      }
      else
      {
        NdisAcquireRWLockRead(v25, &LockState, 0);
        if ( gWfpPerProContext )
        {
          v26 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          *(_QWORD *)(v26 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v26 = 4;
        }
      }
      v19 = pRemoteEndpointTable;
    }
    while ( v22 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  v27 = (unsigned __int64)v14 << 7;
  v28 = (void *)v14;
  v29 = 0LL;
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + v19 + 72), v12, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v27 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], a1) )
    {
      v29 = v31;
      break;
    }
  }
  if ( (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v27 + pRemoteEndpointTable + 128)) / 0x3E8) > (unsigned __int64)*(unsigned __int16 *)&LruDpcThreshold[2 * CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_14023682A & 8) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v40 = KeReadStateEvent(LowMemoryEvent);
      v41 = KeReadStateEvent(HighNonPagedPoolEvent);
      v42 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v42,
        v41,
        v40,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, v28);
  }
  if ( v29 )
  {
    if ( gAleDebugEnabled )
    {
      v32 = *(_QWORD *)(v29 + 152);
      if ( v32 != 0xBADBADFABADBADFAuLL )
        _InterlockedIncrement((volatile signed __int32 *)(v32 + 16));
    }
    v50 = (unsigned __int32 *)(v29 + 128);
    v33 = *(_BYTE *)(v29 + 133);
    do
    {
      v34 = *v50;
      if ( (*v50 & 2) != 0 || (v34 & 1) == 0 && (v33 || v34 < 4) )
      {
        v29 = 0LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            (unsigned int)"WfpAleFastFindRemoteEndpoint",
            37);
        }
        goto LABEL_37;
      }
    }
    while ( v34 != _InterlockedCompareExchange(
                     (volatile signed __int32 *)v50,
                     (v34 + 4) ^ ((unsigned __int8)v34 ^ (unsigned __int8)(v34 + 4)) & 3,
                     v34) );
    if ( (*(_DWORD *)(v29 + 48) & 0x40000000) != 0
      || (*(_DWORD *)(v29 + 280) & 1) != 0
      || (*(_DWORD *)(v29 + 200) & 4) != 0
      || (*(_DWORD *)(v29 + 48) & 0xC000) == 0xC000 )
    {
      v35 = 0;
    }
    else
    {
      v35 = 1;
      if ( (*(_DWORD *)(v29 + 48) & 0x8000) == 0 )
        _InterlockedExchange64((volatile __int64 *)(v29 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    }
    *a2 = v35;
  }
LABEL_37:
  v36 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v37 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v37 == 4 )
      *v37 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v27 + v36 + 64), &LockState);
  return v29;
}

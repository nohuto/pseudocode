/*
 * XREFs of WfpAleMatchStatefulEndpoint
 * Callers:
 *     ProcessNDRecvControlIcmp
 *     WfpGetConnectionContext
 *     WfpInspectReceiveControlShimV4
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     HasPrefix
 *     IN6_IS_ADDR_LINKLOCAL
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     WfpAleDereferenceEndpoint
 *     WfpAleFindRemoteEndpoint
 *     WfpAlepIsSameEndpoint
 */

char __fastcall WfpAleMatchStatefulEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        _BYTE *a6,
        __int16 a7,
        char a8,
        __int64 a9,
        int a10,
        char a11,
        unsigned int a12,
        _BYTE *a13,
        volatile signed __int32 *a14)
{
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // ebx
  int v21; // edi
  int v22; // esi
  unsigned int v23; // eax
  ULONG_PTR v24; // rbx
  unsigned int v25; // r14d
  unsigned int v26; // esi
  unsigned __int64 v27; // rdi
  KIRQL CurrentIrql; // al
  _NDIS_RW_LOCK_EX *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  _DWORD *v33; // rcx
  int v34; // r14d
  unsigned __int64 v35; // rdi
  KIRQL v36; // al
  _NDIS_RW_LOCK_EX *v37; // rcx
  __int64 v38; // rcx
  volatile signed __int32 *v39; // rdi
  __int64 v40; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v42; // r11
  __int64 v43; // rax
  char v44; // r9
  unsigned __int32 v45; // r8d
  __int64 v46; // rbx
  _DWORD *v47; // rcx
  char v48; // r8
  char StateEvent; // si
  char v51; // di
  char v52; // bl
  LONG v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rsi
  __int16 v56; // r14
  __int128 *p_LockState; // rdi
  char v58; // dl
  __int64 v59; // r8
  int v60; // ebx
  __int64 v61; // r11
  __int16 v62; // bx
  __int64 v63; // rdx
  __int64 v64; // rcx
  int v65; // ecx
  int v66; // ebx
  bool v67; // [rsp+71h] [rbp-8Fh]
  int LockState; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v69; // [rsp+78h] [rbp-88h]
  int v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v72; // [rsp+90h] [rbp-70h] BYREF
  __int16 v73; // [rsp+98h] [rbp-68h]
  PVOID SystemArgument2; // [rsp+A0h] [rbp-60h]
  _BYTE *v75; // [rsp+A8h] [rbp-58h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v77[79]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v78; // [rsp+340h] [rbp+240h] BYREF

  v73 = a2;
  v69 = a4;
  v70 = a3;
  v71 = a1;
  v75 = a6;
  *(_QWORD *)&v78 = a9;
  if ( a13 )
  {
    *a13 = 0;
  }
  if ( a14 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x40) == 0
      && (*(_DWORD *)(a1 + 48) & 0x80u) == 0
      && (*(_DWORD *)(a1 + 48) & 0xC000) != 0xC000 )
    {
      return 0;
    }
    v67 = a11 && a10 == 1;
    LOWORD(LockState) = 0;
    BYTE2(LockState) = 0;
    *(_QWORD *)a14 = 0LL;
    memset(v77, 0, sizeof(v77));
    if ( a8 )
    {
      _InterlockedOr((volatile signed __int32 *)&v77[6], 0x1000000u);
    }
    v77[62] = v71;
    v16 = *(__int64 **)(v69 + 16);
    WORD2(v77[7]) = a2;
    LODWORD(v77[5]) = a3;
    v17 = *v16;
    v18 = *(_QWORD *)(v69 + 8);
    v77[60] = v17;
    v77[4] = v75;
    WORD2(v77[61]) = 1;
    LOBYTE(v77[77]) = a11;
    v77[59] = *(_QWORD *)(v18 + 16);
    if ( a2 == 2 )
    {
      v19 = 4LL;
      LODWORD(v77[61]) = 4;
      if ( a3 == 1 )
      {
LABEL_11:
        LODWORD(v77[8]) = *(_DWORD *)a9;
        LOWORD(v77[71]) = *(_WORD *)(a9 + 4);
        goto LABEL_14;
      }
    }
    else
    {
      v19 = 16LL;
      LODWORD(v77[61]) = 16;
      if ( a3 == 58 && a2 == 23 )
      {
        goto LABEL_11;
      }
    }
    HIWORD(v77[7]) = a5;
    LOWORD(v77[8]) = a7;
LABEL_14:
    v20 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)v75, v19, 0LL);
    v21 = v20 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v77[8], 4LL, 0LL);
    v22 = v21 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v77[7] + 6, 2LL, 0LL);
    if ( LODWORD(v77[5]) == 58 )
    {
      if ( WORD2(v77[7]) != 23
        || (unsigned __int8)(LOBYTE(v77[71]) + 123) <= 3u
        || (unsigned __int8)(LOBYTE(v77[71]) + 0x80) <= 1u )
      {
        goto LABEL_16;
      }
    }
    else
    {
      if ( LODWORD(v77[5]) != 1 )
      {
        goto LABEL_16;
      }
      if ( WORD2(v77[7]) != 2 )
      {
        goto LABEL_16;
      }
      if ( LOBYTE(v77[71]) <= 0x12u )
      {
        v65 = 419585;
        if ( _bittest(&v65, LOBYTE(v77[71])) )
        {
          goto LABEL_16;
        }
      }
    }
    v66 = v22 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v77[71], 1LL, 0LL);
    v22 = v66 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v77[71] + 1, 1LL, 0LL);
LABEL_16:
    v23 = v22 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v77[62], 8LL, 0LL) | 0x80000000;
    v24 = v23;
    v25 = *(_DWORD *)(pRemoteEndpointTable + 8);
    v26 = v23 & v25;
    v27 = pRemoteEndpointTable + ((unsigned __int64)(v23 & v25) << 7);
    CurrentIrql = KeGetCurrentIrql();
    v29 = *(_NDIS_RW_LOCK_EX **)(v27 + 64);
    if ( CurrentIrql == 2 )
    {
      NdisAcquireRWLockRead(v29, (PLOCK_STATE_EX)&LockState, 0);
    }
    else
    {
      NdisAcquireRWLockRead(v29, (PLOCK_STATE_EX)&LockState, 0);
      if ( gWfpPerProContext )
      {
        v30 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v30 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v30 = 4;
      }
    }
    v31 = pRemoteEndpointTable;
    if ( v25 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      do
      {
        v32 = v31 + ((unsigned __int64)v26 << 7);
        if ( gWfpPerProContext )
        {
          v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v33 == 4 )
          {
            *v33 = 0;
          }
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v32 + 64), (PLOCK_STATE_EX)&LockState);
        v34 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v26 = v24 & v34;
        v35 = pRemoteEndpointTable + ((unsigned __int64)((unsigned int)v24 & v34) << 7);
        v36 = KeGetCurrentIrql();
        v37 = *(_NDIS_RW_LOCK_EX **)(v35 + 64);
        if ( v36 == 2 )
        {
          NdisAcquireRWLockRead(v37, (PLOCK_STATE_EX)&LockState, 0);
        }
        else
        {
          NdisAcquireRWLockRead(v37, (PLOCK_STATE_EX)&LockState, 0);
          if ( gWfpPerProContext )
          {
            v38 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
            *(_QWORD *)(v38 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *(_DWORD *)v38 = 4;
          }
        }
        v31 = pRemoteEndpointTable;
      }
      while ( v34 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v39 = (volatile signed __int32 *)((unsigned __int64)v26 << 7);
    SystemArgument2 = (PVOID)v26;
    v40 = 0LL;
    v72 = v39;
    memset(&Context, 0, sizeof(Context));
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v39 + v31 + 72), v24, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v39 + pRemoteEndpointTable + 72), &Context) )
    {
      if ( WfpAlepIsSameEndpoint((__int64)&i[-24], (__int64)v77) )
      {
        v40 = v42;
        break;
      }
    }
    if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL
                       - *(_QWORD *)((char *)v39 + pRemoteEndpointTable + 128))
                      / 0x3E8) > (unsigned __int64)*(unsigned __int16 *)&LruDpcThreshold[2
                                                                                       * CurrentLifeTimeThresholdIndex] )
    {
      if ( (unk_14023682A & 8) != 0 )
      {
        StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
        v51 = KeReadStateEvent(LowMemoryEvent);
        v52 = KeReadStateEvent(HighNonPagedPoolEvent);
        v53 = KeReadStateEvent(HighMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &DPC_CLEANUP,
          &MICROSOFT_TCPIP_PROVIDER,
          v53,
          v52,
          v51,
          StateEvent);
        v39 = v72;
      }
      KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, SystemArgument2);
    }
    if ( v40 )
    {
      if ( gAleDebugEnabled )
      {
        v43 = *(_QWORD *)(v40 + 152);
        if ( v43 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v43 + 16));
        }
      }
      SystemArgument2 = (PVOID)(v40 + 128);
      v72 = (volatile signed __int32 *)(v40 + 128);
      v44 = *(_BYTE *)(v40 + 133);
      while ( 1 )
      {
        v45 = *v72;
        if ( (*v72 & 2) != 0 || (v45 & 1) == 0 && (v44 || v45 < 4) )
        {
          break;
        }
        if ( v45 == _InterlockedCompareExchange(
                      v72,
                      (v45 + 4) ^ ((unsigned __int8)v45 ^ (unsigned __int8)(v45 + 4)) & 3,
                      v45) )
        {
          if ( (*(_DWORD *)(v40 + 48) & 0x8000) == 0 )
          {
            _InterlockedExchange64(
              (volatile __int64 *)(v40 + 544),
              *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
          }
          if ( (*(_DWORD *)(v40 + 48) & 0x100000) == 0 && a11 )
          {
            *(_BYTE *)(v40 + 494) = 1;
          }
          *(_QWORD *)a14 = v40;
          break;
        }
      }
    }
    v46 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v47 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v47 == 4 )
      {
        *v47 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)((char *)v39 + v46 + 64), (PLOCK_STATE_EX)&LockState);
    if ( *(_QWORD *)a14 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) != 0xC000 || !a13 )
      {
        return v48;
      }
      goto LABEL_126;
    }
    v54 = v71;
    if ( v67 && (*(_DWORD *)(v71 + 48) & 0x80u) == 0 )
    {
      return 0;
    }
    if ( (*(_DWORD *)(v71 + 48) & 0x80u) == 0 )
    {
      return 0;
    }
    v55 = v78;
    if ( *(_DWORD *)v78 || (*(_DWORD *)(v71 + 48) & 0xC000) == 0xC000 )
    {
      return 0;
    }
    v56 = v73;
    HIDWORD(v72) = HIDWORD(*(_QWORD *)v78);
    LODWORD(v72) = 0;
    LockState = 0;
    v78 = 0LL;
    if ( v73 == 2 )
    {
      p_LockState = (__int128 *)&LockState;
    }
    else
    {
      p_LockState = &v78;
    }
    v58 = a11;
    v59 = v69;
    v60 = v70;
    if ( !a11 && (unsigned int)(*(_DWORD *)(v69 + 24) - 3) <= 1 )
    {
      if ( !WfpAleFindRemoteEndpoint(v71, v73, v70, v69, a5, (__int64)p_LockState, 0, a8, (__int64)&v72, 4, 0, 0, a14)
        && *(_QWORD *)a14 )
      {
        return 1;
      }
      v59 = v69;
      v58 = 0;
      v54 = v71;
    }
    if ( v67
      || WfpAleFindRemoteEndpoint(v54, v56, v60, v59, a5, (__int64)p_LockState, 0, a8, (__int64)&v72, 2, 0, v58, a14)
      || !*(_QWORD *)a14 )
    {
      v62 = a7;
      goto LABEL_90;
    }
    if ( !a11 && (*(_BYTE *)(*(_QWORD *)a14 + 492LL) & 8) == 0 && !HasPrefix(v75, **(IN6_ADDR ***)(v69 + 16), a12) )
    {
      v62 = a7;
      if ( a7 == 17152 )
      {
        if ( a5 != 17408 || v56 != 2 || **(_DWORD **)(v61 + 480) )
        {
LABEL_88:
          WfpAleDereferenceEndpoint(v61, 4);
          *(_QWORD *)a14 = 0LL;
LABEL_90:
          v63 = v69;
          v64 = v71;
          if ( *(_DWORD *)(v69 + 24) == 1 && (*(_DWORD *)(v71 + 52) & 0x40000) != 0 )
          {
            if ( !WfpAleFindRemoteEndpoint(v71, v56, v70, v69, a5, (__int64)p_LockState, 0, a8, v55, 1, 2, a11, a14)
              && *(_QWORD *)a14 )
            {
              v48 = 1;
              if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) != 0xC000 || !a13 )
              {
                return v48;
              }
              *a13 = 1;
            }
            v63 = v69;
            v64 = v71;
          }
          v48 = 0;
          if ( *(_DWORD *)(v63 + 24) == 1 )
          {
            if ( WfpAleFindRemoteEndpoint(v64, v56, v70, v69, a5, (__int64)p_LockState, v62, a8, v55, 1, 1, a11, a14) )
            {
              return 0;
            }
            v48 = 0;
            if ( !*(_QWORD *)a14 )
            {
              return v48;
            }
            v48 = 1;
            if ( (*(_DWORD *)(*(_QWORD *)a14 + 48LL) & 0xC000) != 0xC000 || !a13 )
            {
              return v48;
            }
LABEL_126:
            *a13 = 1;
            return 0;
          }
          return v48;
        }
      }
      else if ( a7 != 8962 || a5 != 8706 || v56 != 23 || !IN6_IS_ADDR_LINKLOCAL(*(const IN6_ADDR **)(v61 + 480)) )
      {
        goto LABEL_88;
      }
    }
    return 1;
  }
  return 0;
}

/*
 * XREFs of WfpAleFastUdpInspection @ 0x1C0008FE0
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C0008D20 (InetInspectReceiveDatagram.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAlepIsSameEndpoint @ 0x1C000A630 (WfpAlepIsSameEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAleInitializeEpochContext @ 0x1C0079774 (WfpAleInitializeEpochContext.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleFastUdpInspection(
        _DWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int16 a5,
        __int16 a6,
        char a7,
        __int64 a8,
        char a9)
{
  char v13; // r13
  int v14; // r14d
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // edi
  __int64 v20; // rcx
  bool v21; // zf
  bool v23; // r14
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  ULONG_PTR v27; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v29; // rbx
  volatile signed __int32 *p_Blink; // r14
  char v31; // r9
  volatile signed __int32 v32; // edx
  unsigned __int64 v33; // kr00_8
  __int32 v34; // eax
  unsigned __int64 v35; // rdi
  unsigned int v36; // r8d
  char v37; // r12
  char v38; // r9
  signed __int32 v39; // edx
  signed __int32 v40; // ecx
  __int64 v41; // r9
  volatile signed __int32 v42; // edx
  int Blink; // ecx
  _DWORD *v44; // rcx
  unsigned __int8 v45; // di
  _DWORD **v46; // rax
  ULONG_PTR *p_Signature; // rsi
  unsigned __int16 v48; // r14
  unsigned __int16 v49; // di
  char v50; // r9
  signed __int32 v51; // edx
  signed __int32 v52; // ecx
  unsigned __int16 v54; // ax
  unsigned int v55; // ecx
  int v56; // eax
  int v57; // r14d
  unsigned __int16 v58; // di
  unsigned int v59; // r8d
  KSPIN_LOCK *v60; // rcx
  _LIST_ENTRY **v61; // rcx
  int v62; // eax
  int v63; // eax
  int IsLayerEmpty; // eax
  int v65; // eax
  int v66; // eax
  __int64 v67; // rcx
  int v68; // eax
  signed __int32 v69; // eax
  signed __int32 v70; // ett
  volatile signed __int32 *v72; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v73; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v74; // [rsp+30h] [rbp-D0h]
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp-C8h] BYREF
  int v76; // [rsp+3Ch] [rbp-C4h] BYREF
  ULONG_PTR v77; // [rsp+40h] [rbp-C0h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v81[73]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v82[16]; // [rsp+2D8h] [rbp+1D8h] BYREF

  memset(v81, 0, sizeof(v81));
  v13 = a7;
  if ( !a7 )
  {
    if ( *(_DWORD *)(a3 + 24) == 3 )
    {
      v54 = __ROL2__(a5, 8);
      v55 = v54 & 0x1F;
      v56 = ExemptUDPPortRangeMap[(unsigned __int64)v54 >> 5];
      if ( _bittest(&v56, v55) )
        return 1;
    }
    v14 = gIPSecRequireSecurityConnectionCount;
    if ( a2 == 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(12LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(44LL)
        && (unsigned int)KfdIsLayerEmpty(52LL)
        && (unsigned int)KfdIsLayerEmpty(24LL) )
      {
        IsLayerEmpty = KfdIsLayerEmpty(70LL);
        v15 = a8;
        if ( IsLayerEmpty )
        {
          if ( (*(_DWORD *)(a8 + 136) & 0x400000) != 0 )
            return 0;
          if ( !v14 )
            return 1;
        }
LABEL_8:
        if ( (*(_DWORD *)(v15 + 136) & 0x400000) == 0 )
          goto LABEL_9;
        return 0;
      }
    }
    else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          v65 = KfdIsLayerEmpty(54LL);
          if ( v65 && (unsigned int)KfdIsLayerEmpty(26LL) )
          {
            v66 = KfdIsLayerEmpty(71LL);
            v15 = a8;
            if ( v66 )
            {
              if ( (*(_DWORD *)(a8 + 136) & 0x400000) != 0 )
                return 0;
              if ( !v14 )
                return 1;
            }
            goto LABEL_8;
          }
        }
      }
    }
    v15 = a8;
    goto LABEL_8;
  }
  v57 = gIPSecRequireSecurityConnectionCount;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(16LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(48LL) )
        {
          if ( (unsigned int)KfdIsLayerEmpty(44LL) )
          {
            v62 = KfdIsLayerEmpty(52LL);
            if ( v62
              && (unsigned int)KfdIsLayerEmpty(24LL)
              && (unsigned int)KfdIsLayerEmpty(70LL)
              && (unsigned int)KfdIsLayerEmpty(32LL)
              && (unsigned int)KfdIsLayerEmpty(66LL)
              && !v57 )
            {
              return 1;
            }
          }
        }
      }
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(18LL) )
  {
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(50LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(46LL) )
        {
          v63 = KfdIsLayerEmpty(54LL);
          if ( v63
            && (unsigned int)KfdIsLayerEmpty(26LL)
            && (unsigned int)KfdIsLayerEmpty(71LL)
            && (unsigned int)KfdIsLayerEmpty(34LL)
            && (unsigned int)KfdIsLayerEmpty(67LL)
            && !v57 )
          {
            return 1;
          }
        }
      }
    }
  }
LABEL_9:
  if ( (a1[8] & 0x40004000) != 0 || (a1[62] & 1) != 0 )
    return 0;
  v16 = *(__int64 **)(a3 + 16);
  v81[57] = a1;
  LOWORD(v81[5]) = a2;
  LODWORD(v81[3]) = 17;
  v17 = *v16;
  v18 = *(_QWORD *)(a3 + 8);
  v19 = 16;
  v81[55] = v17;
  WORD1(v81[5]) = a5;
  BYTE4(v81[56]) = 1;
  v20 = *(_QWORD *)(v18 + 16);
  if ( a2 == 2 )
    v19 = 4;
  LOBYTE(v81[71]) = a7;
  v21 = (a1[9] & 0x40000) == 0;
  LODWORD(v81[56]) = v19;
  v81[54] = v20;
  if ( v21 )
  {
    BYTE5(v81[56]) = 0;
  }
  else
  {
    memset(v82, 0, v19);
    a6 = 0;
    BYTE5(v81[56]) = 2;
    a4 = v82;
  }
  WORD2(v81[5]) = a6;
  v81[2] = a4;
  v23 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(remoteEndpointTableLock, &LockState, 0);
  if ( !v23 && gWfpPerProContext )
  {
    v67 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v19 = v81[56];
    a4 = (unsigned __int8 *)v81[2];
    *(_QWORD *)(v67 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v67 = 4;
  }
  v24 = 0LL;
  if ( v19 )
  {
    v25 = v19;
    do
    {
      v26 = *a4++;
      v24 = v26 + 37 * v24;
      --v25;
    }
    while ( v25 );
  }
  v27 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37
        * (BYTE4(a1)
         + 37
         * (BYTE3(a1)
          + 37
          * (BYTE2(a1)
           + 37
           * (BYTE1(a1)
            + 37
            * ((unsigned __int8)a1
             + 37
             * (HIBYTE(a5)
              + 37
              * ((unsigned __int8)a5
               + 37 * (HIBYTE(v81[5]) + 37 * (BYTE6(v81[5]) + 37 * (BYTE5(v81[5]) + 37 * (BYTE4(v81[5]) + 37 * v24)))))))))))));
  v77 = v27;
  if ( !v27 )
    v27 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&remoteEndpointTable, v27, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      v29 = NextEntryHashTable - 22;
      if ( (unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v81) )
        break;
      NextEntryHashTable = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_83;
    }
    if ( v29 )
    {
      p_Blink = (volatile signed __int32 *)&v29[4].Linkage.Blink;
      v72 = (volatile signed __int32 *)&v29[4].Linkage.Blink;
      v31 = BYTE5(v29[4].Linkage.Blink);
      do
      {
        v32 = *v72;
        if ( (*v72 & 2) != 0 || (v32 & 1) == 0 && (v31 || (v32 & 0xFFFFFFFC) == 0) )
          goto LABEL_83;
      }
      while ( v32 != _InterlockedCompareExchange(v72, *v72 & 3 ^ ((*v72 & 0xFFFFFFFC) + 4), *v72) );
      v33 = MEMORY[0xFFFFF78000000008];
      v34 = _InterlockedExchange((volatile __int32 *)&v29[21].Linkage.Blink + 1, HIDWORD(v29[21].Linkage.Blink));
      v35 = v33 / 0x2710;
      if ( v34 != 1 )
      {
        v37 = 1;
        if ( v34 == 2 )
          v29 = 0LL;
        goto LABEL_32;
      }
      v36 = dword_1C01936A0[currentLruLevel];
      if ( (unsigned int)((v35 - _InterlockedExchange64((volatile __int64 *)&v29[21], (__int64)v29[21].Linkage.Flink))
                        / 0x3E8) < HIDWORD(v29[20].Linkage.Blink) / v36 )
      {
        v37 = 1;
LABEL_31:
        v13 = a7;
LABEL_32:
        v38 = *((_BYTE *)p_Blink + 4);
        do
        {
          v40 = *p_Blink & 3 | (4 * ((unsigned __int32)*p_Blink >> 2) - 4);
          if ( v38 && ((4 * ((unsigned __int32)*p_Blink >> 2) - 4) & 0xFFFFFFFC) == 0 )
            v40 |= 2u;
          v39 = *p_Blink;
        }
        while ( v39 != _InterlockedCompareExchange(p_Blink, v40, v39) );
        if ( (v40 & 0xFFFFFFFC) == 0 && (v40 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))p_Blink + 2))(*((_QWORD *)p_Blink + 1));
        goto LABEL_36;
      }
      WfpReleaseFastWriteLock(&remoteEndpointTableLock, &LockState);
      WfpAcquireFastWriteLock(&remoteEndpointTableLock, &LockState);
      v37 = 0;
      v59 = dword_1C01936A0[currentLruLevel];
      if ( (unsigned int)((v35 - _InterlockedExchange64((volatile __int64 *)&v29[21], (__int64)v29[21].Linkage.Flink))
                        / 0x3E8) < HIDWORD(v29[20].Linkage.Blink) / v59 )
        goto LABEL_31;
      v60 = &LruContextLoose;
      if ( (v29[18].Signature & 0x200000000LL) == 0 )
        v60 = &LruContext;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v60, &LockHandle);
      if ( (*p_Blink & 1) != 0 )
      {
        v61 = &v29[19].Linkage.Blink;
        if ( (v29[18].Signature & 0x200000000LL) == 0 )
        {
          WfpLruProcessExpiredEndpoint(v61, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
LABEL_113:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_31;
        }
        WfpLruProcessExpiredEndpoint(v61, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
      }
      v29 = 0LL;
      goto LABEL_113;
    }
  }
LABEL_83:
  v37 = 1;
  v29 = 0LL;
LABEL_36:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( v29 )
  {
    v73 = (volatile signed __int32 *)&v29[4].Linkage.Blink;
    v41 = BYTE5(v29[4].Linkage.Blink);
    do
    {
      v42 = *v73;
      if ( (*v73 & 2) != 0 || (v42 & 1) == 0 && ((_BYTE)v41 || (v42 & 0xFFFFFFFC) == 0) )
      {
        v29 = 0LL;
        goto LABEL_48;
      }
    }
    while ( v42 != _InterlockedCompareExchange(v73, *v73 & 3 ^ ((*v73 & 0xFFFFFFFC) + 4), *v73) );
    Blink = (int)v29[1].Linkage.Blink;
    if ( (Blink & 0x100000) == 0 && v13 )
      BYTE6(v29[18].Signature) = 1;
    if ( (Blink & 0x40000000) == 0
      && ((__int64)v29[10].Linkage.Blink & 1) == 0
      && ((__int64)v29[7].Linkage.Flink & 4) == 0
      && (Blink & 0xC000) != 0xC000 )
    {
      if ( (Blink & 0x8000) != 0 )
        goto LABEL_178;
      WfpRefreshEntryLru(&v29[19].Linkage.Blink, 0LL, 0LL, v41);
      if ( v37 )
      {
        if ( gWfpPerProContext )
        {
          v46 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          if ( **v46 == 4 )
            **v46 = 0;
        }
        NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
      }
      else
      {
        WfpReleaseFastWriteLock(&remoteEndpointTableLock, &LockState);
      }
      if ( a1[6] != 6 || (v68 = a1[8], (v68 & 0x10) != 0) )
      {
        p_Signature = &v29[13].Signature;
      }
      else
      {
        if ( (v68 & 0x1000) == 0 )
        {
          RtlAcquireWriteLock(a1, &v80);
          _m_prefetchw(a1 + 8);
          v69 = a1[8];
          do
          {
            v70 = v69;
            v69 = _InterlockedCompareExchange(a1 + 8, v69 | 0x1000, v69);
          }
          while ( v70 != v69 );
          if ( (v69 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, 17, 0, 0, 0, (__int64)(a1 + 82));
          KeReleaseInStackQueuedSpinLock(&v80);
        }
        p_Signature = (ULONG_PTR *)(a1 + 82);
      }
      if ( v13 )
      {
        v58 = 16;
        if ( a2 != 2 )
          v58 = 18;
        if ( !(unsigned int)KfdIsLayerEmpty(v58)
          && (!p_Signature || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v58, p_Signature))
          || !(unsigned int)KfdIsLayerEmpty(79LL) )
        {
          goto LABEL_53;
        }
      }
      else
      {
        v48 = 12;
        if ( a2 != 2 )
          v48 = 14;
        if ( (*(_DWORD *)(a8 + 136) & 0x2000000) == 0
          && !(unsigned int)KfdIsLayerEmpty(v48)
          && (!p_Signature || (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v48, p_Signature + 2))
          || !(unsigned int)KfdIsLayerEmpty(78LL)
          || (*(_DWORD *)(a8 + 136) & 0x2000000) != 0 && (a9 & 8) != 0 )
        {
          goto LABEL_53;
        }
      }
      if ( p_Signature
        && (unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)p_Signature + 28), &v76)
        && v76 == *((_DWORD *)p_Signature + 12) )
      {
        v49 = 24;
        if ( a2 != 2 )
          v49 = 26;
        if ( (unsigned int)KfdIsLayerEmpty(v49)
          || !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v49, p_Signature + 4) )
        {
          v45 = 1;
          goto LABEL_76;
        }
      }
      goto LABEL_53;
    }
  }
LABEL_48:
  if ( v37 )
  {
    if ( gWfpPerProContext )
    {
      v44 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v44 == 4 )
        *v44 = 0;
    }
    NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
  }
  else
  {
LABEL_178:
    WfpReleaseFastWriteLock(&remoteEndpointTableLock, &LockState);
  }
LABEL_53:
  v45 = 0;
LABEL_76:
  if ( v29 )
  {
    v74 = (volatile signed __int32 *)&v29[4].Linkage.Blink;
    v50 = BYTE4(v29[4].Linkage.Blink);
    do
    {
      v52 = *v74 & 3 | (4 * ((unsigned __int32)*v74 >> 2) - 4);
      if ( v50 && ((4 * ((unsigned __int32)*v74 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v52 |= 2u;
      v51 = *v74;
    }
    while ( v51 != _InterlockedCompareExchange(v74, v52, v51) );
    if ( (v52 & 0xFFFFFFFC) == 0 && (v52 & 3) != 1 )
      ((void (__fastcall *)(ULONG_PTR))v29[5].Linkage.Flink)(v29[4].Signature);
  }
  return v45;
}

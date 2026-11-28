/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C0009E20
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C0009960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C00B1014 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpAlepIsSameEndpoint @ 0x1C000A630 (WfpAlepIsSameEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0146248 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C01462D0 (WPP_SF__IPV6_d_IPV6_dd.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        struct _LOCK_STATE_EX *LockState,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        struct _LOCK_STATE_EX LockStatea,
        char a10,
        char a11,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a12)
{
  __int64 *v16; // rax
  KIRQL OldIrql; // r12
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ebx
  unsigned int v21; // r15d
  bool v22; // si
  __int64 v23; // rax
  unsigned __int8 *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  ULONG_PTR v28; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rbx
  volatile signed __int32 *p_Blink; // rdi
  char v32; // r9
  volatile signed __int32 v33; // edx
  unsigned __int64 v34; // kr00_8
  __int32 v35; // eax
  unsigned __int64 v36; // rsi
  unsigned int v37; // r8d
  char v38; // r15
  char v39; // r9
  signed __int32 v40; // edx
  signed __int32 v41; // ecx
  __int64 v42; // r9
  volatile signed __int32 v43; // edx
  char v44; // cl
  bool v45; // zf
  _DWORD *v46; // rcx
  _DWORD **v48; // rax
  bool v49; // r15
  unsigned int v50; // r8d
  KSPIN_LOCK *v51; // rcx
  _LIST_ENTRY **v52; // rcx
  int v53; // edx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v59[79]; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v61; // [rsp+300h] [rbp+200h]
  volatile signed __int32 *v62; // [rsp+300h] [rbp+200h]
  int v63; // [rsp+318h] [rbp+218h]

  v63 = a4;
  *a12 = 0LL;
  memset(v59, 0, 0x248uLL);
  v16 = *(__int64 **)(a4 + 16);
  OldIrql = LockStatea.OldIrql;
  v59[57] = a1;
  LOWORD(v59[5]) = a2;
  v18 = *v16;
  v59[2] = a6;
  BYTE5(v59[56]) = a10;
  LOBYTE(v59[71]) = a11;
  v19 = *(_QWORD *)(a4 + 8);
  v59[55] = v18;
  LODWORD(v59[3]) = a3;
  BYTE4(v59[56]) = LockStatea.OldIrql;
  v59[54] = *(_QWORD *)(v19 + 16);
  if ( a2 == 2 )
  {
    v20 = 4;
    LODWORD(v59[56]) = 4;
    if ( a3 != 1 )
    {
LABEL_3:
      v21 = LOBYTE(v59[65]);
      WORD1(v59[5]) = (_WORD)LockState;
      WORD2(v59[5]) = a7;
      goto LABEL_4;
    }
  }
  else
  {
    v20 = 16;
    LODWORD(v59[56]) = 16;
    if ( a3 != 58 || a2 != 23 )
      goto LABEL_3;
  }
  v21 = *(unsigned __int8 *)(a8 + 4);
  HIDWORD(v59[5]) = *(_DWORD *)a8;
  BYTE1(v59[65]) = *(_BYTE *)(a8 + 5);
  LOBYTE(v59[65]) = v21;
LABEL_4:
  v22 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(remoteEndpointTableLock, &LockStatea, 0);
  if ( !v22 && gWfpPerProContext )
  {
    v54 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v21 = LOBYTE(v59[65]);
    v20 = v59[56];
    *(_QWORD *)(v54 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v54 = 4;
  }
  v23 = 0LL;
  if ( v20 )
  {
    v24 = (unsigned __int8 *)a6;
    v25 = v20;
    do
    {
      v26 = *v24++;
      v23 = v26 + 37 * v23;
      --v25;
    }
    while ( v25 );
  }
  v27 = BYTE3(v59[5])
      + 37
      * (BYTE2(v59[5])
       + 37 * (HIBYTE(v59[5]) + 37 * (BYTE6(v59[5]) + 37 * (BYTE5(v59[5]) + 37 * (BYTE4(v59[5]) + 37 * v23)))));
  v56 = v27;
  if ( a3 == 58 )
  {
    if ( a2 == 23 && (unsigned __int8)(v21 + 123) > 3u && (unsigned __int8)(v21 + 0x80) > 1u )
      v27 = BYTE1(v59[65]) + 37 * ((unsigned __int8)v21 + 37 * v27);
  }
  else if ( a3 == 1 && a2 == 2 )
  {
    if ( (unsigned __int8)v21 > 0x12u || (v53 = 419585, !_bittest(&v53, v21)) )
    {
      WfpUpdateHash((unsigned __int8 *)&v59[65], 1u, &v56);
      WfpUpdateHash((unsigned __int8 *)&v59[65] + 1, 1u, &v56);
      v27 = v56;
    }
  }
  v28 = HIBYTE(a1)
      + 37
      * (BYTE6(a1)
       + 37
       * (BYTE5(a1)
        + 37
        * (BYTE4(a1) + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37 * ((unsigned __int8)a1 + 37 * v27)))))));
  v56 = v28;
  if ( !v28 )
    v28 = -1LL;
  NextEntryHashTable = RtlLookupEntryHashTable(&remoteEndpointTable, v28, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      v30 = NextEntryHashTable - 22;
      if ( (unsigned __int8)WfpAlepIsSameEndpoint(&NextEntryHashTable[-22], v59) )
        break;
      NextEntryHashTable = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_43;
    }
    if ( v30 )
    {
      p_Blink = (volatile signed __int32 *)&v30[4].Linkage.Blink;
      v61 = (volatile signed __int32 *)&v30[4].Linkage.Blink;
      v32 = BYTE5(v30[4].Linkage.Blink);
      do
      {
        v33 = *v61;
        if ( (*v61 & 2) != 0 || (v33 & 1) == 0 && (v32 || (v33 & 0xFFFFFFFC) == 0) )
          goto LABEL_43;
      }
      while ( v33 != _InterlockedCompareExchange(v61, *v61 & 3 ^ ((*v61 & 0xFFFFFFFC) + 4), *v61) );
      v34 = MEMORY[0xFFFFF78000000008];
      v35 = _InterlockedExchange((volatile __int32 *)&v30[21].Linkage.Blink + 1, HIDWORD(v30[21].Linkage.Blink));
      v36 = v34 / 0x2710;
      if ( v35 != 1 )
      {
        if ( v35 == 2 )
          v30 = 0LL;
        goto LABEL_21;
      }
      v37 = dword_1C01936A0[currentLruLevel];
      if ( (unsigned int)((v36 - _InterlockedExchange64((volatile __int64 *)&v30[21], (__int64)v30[21].Linkage.Flink))
                        / 0x3E8) < HIDWORD(v30[20].Linkage.Blink) / v37 )
      {
LABEL_21:
        v38 = 1;
        goto LABEL_22;
      }
      if ( gWfpPerProContext )
      {
        v48 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v48 == 4 )
          **v48 = 0;
      }
      NdisReleaseRWLock(remoteEndpointTableLock, &LockStatea);
      v49 = KeGetCurrentIrql() == 2;
      NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockStatea, 0);
      if ( !v49 && gWfpPerProContext )
      {
        v55 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v55 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v55 = 4;
      }
      v38 = 0;
      v50 = dword_1C01936A0[currentLruLevel];
      if ( (unsigned int)((v36 - _InterlockedExchange64((volatile __int64 *)&v30[21], (__int64)v30[21].Linkage.Flink))
                        / 0x3E8) < HIDWORD(v30[20].Linkage.Blink) / v50 )
        goto LABEL_22;
      v51 = &LruContextLoose;
      if ( (v30[18].Signature & 0x200000000LL) == 0 )
        v51 = &LruContext;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v51, &LockHandle);
      if ( (*p_Blink & 1) != 0 )
      {
        v52 = &v30[19].Linkage.Blink;
        if ( (v30[18].Signature & 0x200000000LL) == 0 )
        {
          WfpLruProcessExpiredEndpoint(v52, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_22:
          v39 = *((_BYTE *)p_Blink + 4);
          do
          {
            v41 = *p_Blink & 3 | (4 * ((unsigned __int32)*p_Blink >> 2) - 4);
            if ( v39 && ((4 * ((unsigned __int32)*p_Blink >> 2) - 4) & 0xFFFFFFFC) == 0 )
              v41 |= 2u;
            v40 = *p_Blink;
          }
          while ( v40 != _InterlockedCompareExchange(p_Blink, v41, v40) );
          if ( (v41 & 0xFFFFFFFC) == 0 && (v41 & 3) != 1 )
            (*((void (__fastcall **)(_QWORD))p_Blink + 2))(*((_QWORD *)p_Blink + 1));
          goto LABEL_26;
        }
        WfpLruProcessExpiredEndpoint(v52, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
      }
      v30 = 0LL;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_22;
    }
  }
LABEL_43:
  v38 = 1;
  v30 = 0LL;
LABEL_26:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( v30 )
  {
    v62 = (volatile signed __int32 *)&v30[4].Linkage.Blink;
    v42 = BYTE5(v30[4].Linkage.Blink);
    do
    {
      v43 = *v62;
      if ( (*v62 & 2) != 0 || (v43 & 1) == 0 && ((_BYTE)v42 || (v43 & 0xFFFFFFFC) == 0) )
        goto LABEL_39;
    }
    while ( v43 != _InterlockedCompareExchange(v62, *v62 & 3 ^ ((*v62 & 0xFFFFFFFC) + 4), *v62) );
    if ( ((__int64)v30[1].Linkage.Blink & 0x8000) == 0 )
    {
      if ( (OldIrql & 2) != 0 )
      {
        v44 = a11;
        if ( !a11 )
          goto LABEL_35;
      }
      WfpRefreshEntryLru(&v30[19].Linkage.Blink, 0LL, 0LL, v42);
    }
    v44 = a11;
LABEL_35:
    if ( ((__int64)v30[1].Linkage.Blink & 0x100000) == 0 && v44 )
      BYTE6(v30[18].Signature) = 1;
    v45 = *(_WORD *)(a1 + 40) == 2;
    *a12 = v30;
    if ( v45 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF__IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
          v63,
          *(_WORD *)(a1 + 42),
          a6,
          a7,
          *(_DWORD *)(a1 + 24),
          v56);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13,
        (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
        v63,
        *(_WORD *)(a1 + 42),
        a6);
    }
  }
LABEL_39:
  if ( v38 )
  {
    if ( !gWfpPerProContext )
      goto LABEL_42;
    v46 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v46 != 4 )
      goto LABEL_42;
LABEL_103:
    *v46 = 0;
    goto LABEL_42;
  }
  if ( gWfpPerProContext )
  {
    v46 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v46 == 4 )
      goto LABEL_103;
  }
LABEL_42:
  NdisReleaseRWLock(remoteEndpointTableLock, &LockStatea);
  return 0LL;
}

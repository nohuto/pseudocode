/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1C002E830
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     CheckConnectBypass @ 0x1C002D930 (CheckConnectBypass.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     IppValidatePath @ 0x1C00782A0 (IppValidatePath.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleAuthorizePort @ 0x1C01440A0 (WfpAleAuthorizePort.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01446E0 (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0147FE0 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        _DWORD *a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 a10)
{
  __int64 v12; // r14
  __int64 v13; // r12
  __int64 v15; // rax
  int LockArray_high; // eax
  __int64 v17; // rsi
  char *v18; // rdi
  int v19; // edx
  _DWORD *v20; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  __int64 v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rdi
  unsigned int NonEmptyBuckets; // r8d
  char v25; // r9
  volatile signed __int32 v26; // edx
  int v27; // edi
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rsi
  KIRQL v33; // al
  unsigned int v34; // r12d
  KIRQL v35; // r13
  volatile signed __int32 *v36; // rdi
  __int64 v37; // rdi
  __int64 v38; // r13
  unsigned __int16 v39; // r12
  __int64 v40; // rsi
  char *v41; // rdi
  int v42; // edx
  _DWORD *v43; // rcx
  __int64 v44; // rsi
  int v45; // r13d
  unsigned int v46; // edi
  __int64 v47; // rax
  int v48; // eax
  bool v49; // zf
  unsigned int **v51; // rax
  __int64 v52; // r8
  __int64 v53; // r8
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v58; // r8
  _BYTE v59[2]; // [rsp+A0h] [rbp-80h] BYREF
  unsigned __int16 v60; // [rsp+A2h] [rbp-7Eh]
  unsigned __int16 v61; // [rsp+A4h] [rbp-7Ch]
  char v62; // [rsp+A6h] [rbp-7Ah]
  __int64 v63; // [rsp+A8h] [rbp-78h]
  __int16 v64; // [rsp+B0h] [rbp-70h]
  volatile signed __int32 *v65; // [rsp+B8h] [rbp-68h]
  unsigned __int16 *v66; // [rsp+C0h] [rbp-60h]
  unsigned int *v67; // [rsp+C8h] [rbp-58h]
  __int64 v68; // [rsp+D0h] [rbp-50h]
  __int64 v69; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v71; // [rsp+E8h] [rbp-38h]
  PVOID Context; // [rsp+F0h] [rbp-30h] BYREF
  _SLIST_ENTRY v73; // [rsp+F8h] [rbp-28h] BYREF
  int v74; // [rsp+108h] [rbp-18h] BYREF
  unsigned int *v75; // [rsp+110h] [rbp-10h]
  __int64 v76; // [rsp+118h] [rbp-8h]
  _DWORD *v77; // [rsp+120h] [rbp+0h]
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+128h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+140h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+38h] BYREF
  _QWORD v81[42]; // [rsp+170h] [rbp+50h] BYREF
  _QWORD v82[5]; // [rsp+2C0h] [rbp+1A0h] BYREF

  v60 = a3;
  v12 = 0LL;
  v68 = a2;
  v61 = a5;
  v77 = a6;
  LODWORD(v13) = 0;
  v71 = a8;
  memset(v81, 0, sizeof(v81));
  v67 = a4;
  LODWORD(v82[0]) = 0;
  memset(&v82[1], 0, 0x20uLL);
  v63 = 0LL;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( *(_DWORD *)(a1 + 640) == 1 || (v15 = *(_QWORD *)(a1 + 504)) != 0 && *(_DWORD *)(v15 + 640) == 1 )
    WfpAleValidateISCSIEndPoint(a1, a2, a4, a5);
  _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x100000u);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80u);
  v64 = *(_WORD *)(a1 + 40);
  v62 = *(_BYTE *)(a2 + 24);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v59[0] = 0;
  v17 = 384LL * (LockArray_high & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v18 = (char *)endpointHandleTable + v17;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v17 + 64), &LockHandle);
  v19 = 0;
  if ( *((int *)v18 + 18) >= 0 )
  {
    v20 = v18 + 128;
    do
    {
      while ( *v20 )
        ;
      ++v19;
      v20 += 16;
    }
    while ( v19 <= *((_DWORD *)v18 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v17 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v17 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v21, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v54 = WfpReportSysErrorAsNtStatus(v22, (int)"RtlCreateHashTable", -1073741801);
      if ( v54 )
        WfpReportError(v54, (int)"WfpHashtableInsert");
    }
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v17 + 384);
    NonEmptyBuckets = v23->NonEmptyBuckets;
    if ( v23->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v23) && v23->NumEntries > 8 * v23->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v23->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v23) && v23->NonEmptyBuckets < 25 * v23->TableSize / 0x64 )
        ;
    }
    v66 = (unsigned __int16 *)(a1 + 104);
    v65 = (volatile signed __int32 *)(a1 + 104);
    v25 = *(_BYTE *)(a1 + 109);
    do
      v26 = *v65;
    while ( (*v65 & 2) == 0
         && ((v26 & 1) != 0 || !v25 && (v26 & 0xFFFFFFFC) != 0)
         && v26 != _InterlockedCompareExchange(v65, *v65 & 3 ^ ((*v65 & 0xFFFFFFFC) + 4), *v65) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v76 = *(_QWORD *)(a1 + 496);
  if ( v64 == 2 )
  {
    LODWORD(v65) = 48;
    if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 48;
      KfdGetLayerCacheEpoch(48LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01C75A0);
      goto LABEL_51;
    }
    memset(v81, 0, sizeof(v81));
    v27 = v68;
    v81[7] = &dword_1C01C759C;
    v66 = (unsigned __int16 *)&unk_1C0190050;
    v81[6] = &dword_1C01C75A0;
    v51 = *(unsigned int ***)(v68 + 16);
    LODWORD(v73.Next) = 3;
    v74 = 3;
    *((_DWORD *)&v73.Next + 2) = _byteswap_ulong(**v51);
    LODWORD(v75) = _byteswap_ulong(*v67);
  }
  else
  {
    LOWORD(v65) = 50;
    if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    {
      *(_WORD *)(a1 + 384) = 50;
      KfdGetLayerCacheEpoch(50LL, a1 + 376);
      _InterlockedIncrement(&dword_1C01C75C4);
      goto LABEL_51;
    }
    memset(v81, 0, sizeof(v81));
    v27 = v68;
    v81[7] = &dword_1C01C75C0;
    v81[6] = &dword_1C01C75C4;
    v66 = (unsigned __int16 *)&unk_1C019009E;
    v28 = *(__int64 **)(v68 + 16);
    LODWORD(v73.Next) = 11;
    v74 = 11;
    v29 = *v28;
    v75 = v67;
    *((_QWORD *)&v73.Next + 1) = v29;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 || (v13 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    if ( *(_WORD *)(a1 + 42) || (v55 = WfpAleAuthorizePort(a1, v27, v60, *(unsigned __int16 *)(a1 + 40))) == 0 )
    {
      v13 = CheckConnectBypass(a1, v61, v82);
      if ( !v13 )
      {
        if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a6 + 8LL) + 4LL) != a6[6] )
          IppValidatePath(a6);
        v32 = **(_QWORD **)(*(_QWORD *)a6 + 8LL) + 768LL;
        v33 = KfRaiseIrql(2u);
        v34 = HIDWORD(KeGetPcr()[1].LockArray);
        v35 = v33;
        v36 = (volatile signed __int32 *)(v32 + (((v34 & *(_DWORD *)(v32 + 8)) + 1LL) << 6));
        _InterlockedIncrement(v36);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
        {
          _InterlockedDecrement(v36);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v78);
          _InterlockedIncrement(v36);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
        }
        v37 = *((_QWORD *)v77 + 29);
        if ( v37 )
        {
          if ( *(_DWORD *)v37 == 1634496585 )
          {
            v52 = *(_QWORD *)(v37 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v52
                                              + (unsigned int)(*(_DWORD *)(v52 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v52 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v52 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v37 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v37 + 4));
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((v34 & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
        KeLowerIrql(v35);
        if ( v37 )
        {
          v12 = *(_QWORD *)(v37 + 8);
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
          v63 = v37;
        }
        else
        {
          v37 = v63;
        }
        v38 = v68;
        v81[5] = TcpCreateAndConnectTcbInspectConnectComplete;
        v81[4] = v71;
        LOWORD(v81[26]) = v64;
        HIDWORD(v81[1]) = 2;
        v81[2] = a1;
        v81[27] = v68;
        LOWORD(v81[28]) = v60;
        if ( v64 == 2 )
          *(_DWORD *)((char *)&v81[28] + 2) = *v67;
        else
          *(_OWORD *)((char *)&v81[28] + 2) = *(_OWORD *)v67;
        v39 = v61;
        v81[3] = WfpAlepAuthorizeConnectCompletion;
        v81[32] = v37;
        WORD1(v81[30]) = v61;
        v81[31] = v12;
        LOBYTE(v81[9]) = 1;
        v40 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
        v41 = (char *)endpointHandleTable + v40;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v40 + 64), &v79);
        v42 = 0;
        if ( *((int *)v41 + 18) >= 0 )
        {
          v43 = v41 + 128;
          do
          {
            while ( *v43 )
              ;
            ++v42;
            v43 += 16;
          }
          while ( v42 <= *((_DWORD *)v41 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)(a1 + 496),
                *(_QWORD *)((char *)endpointHandleTable + v40 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v40 + 424) += *(unsigned int *)endpointHandleTable;
          *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
          WfpHashtableInsert(
            (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v40 + 384),
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v40 + 384));
          v71 = a1 + 104;
          WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&v79);
        v44 = v63;
        v13 = WfpAlepAuthorizeConnect(
                a1,
                (unsigned __int16)v65,
                v66,
                v38,
                &v73,
                v60,
                v62,
                *(_QWORD *)(*(_QWORD *)(v38 + 8) + 16LL),
                v67,
                &v74,
                v39,
                v63,
                v12,
                v81,
                LODWORD(v82[0]) == 4098,
                a9,
                v76,
                v59,
                a10,
                v82);
        if ( v13 )
          goto LABEL_52;
        if ( v82[1] == 267455193LL )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
        }
        else if ( v82[1] == 267455184LL )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
        }
        _InterlockedIncrement((volatile signed __int32 *)&v81[6]);
      }
    }
    else
    {
      LODWORD(v13) = WfpReportSysErrorAsNtStatus(v56, (int)"WFP_ERROR_NONE", v55);
    }
  }
LABEL_51:
  v44 = v63;
LABEL_52:
  v45 = 0;
  do
  {
    v46 = v13;
    if ( v59[0] )
      return 259;
    if ( (int)v13 < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v81[7]);
      LODWORD(v82[0]) = 4097;
      goto LABEL_88;
    }
    if ( v12 )
    {
      v47 = *(_QWORD *)(v12 + 40);
      Context = 0LL;
      if ( *(_DWORD *)(v47 + 20) == 131 )
      {
        if ( v44 )
        {
          OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                 v12,
                                                 v68,
                                                 0,
                                                 v44,
                                                 (__int64)&Context,
                                                 0LL);
          if ( Context )
          {
            v45 = *((_DWORD *)Context + 12);
            IppDereferenceInterface(Context);
          }
          if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          {
            LOBYTE(v58) = 1;
            IppResolveNeighbor(v44, 0LL, v58);
          }
          if ( !v45 && *(_DWORD *)(*(_QWORD *)(v12 + 40) + 24LL) == 14 )
            v45 = WfpQueryForSingleProfile();
        }
      }
      else
      {
        v45 = *(_DWORD *)(v12 + 48);
      }
      v66 = *(unsigned __int16 **)(v12 + 16);
    }
    else
    {
      v66 = 0LL;
    }
    memset((void *)(a1 + 272), 0, 0x28uLL);
    *(_QWORD *)(a1 + 272) = v66;
    *(_WORD *)(a1 + 288) = 257;
    *(_DWORD *)(a1 + 300) = v45;
    v48 = *(_DWORD *)(a1 + 376);
    *(_BYTE *)(a1 + 296) |= 1u;
    *(_DWORD *)(a1 + 304) = v48;
    v46 = v13;
    if ( !v12 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x8000u);
LABEL_88:
      v44 = v63;
    }
    if ( (_DWORD)v13 == 259 )
      return v46;
    v45 = 0;
    v49 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v69 = 0LL;
    v70 = 0LL;
    if ( !v49 )
      break;
    v13 = InitializeEndpointContextFromParentContext(a1);
  }
  while ( v13 );
  if ( LODWORD(v82[0]) == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v69, &v70);
      WfpAleAuditEvent(
        5157,
        16,
        (unsigned __int16)v65,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
        *(_WORD *)(a1 + 40),
        v68,
        v60,
        (__int64)v67,
        v61,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
        v69,
        v70,
        v82[2],
        v82[0]);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v69, &v70);
    WfpAleAuditEvent(
      5156,
      8,
      (unsigned __int16)v65,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 440) + 10LL),
      *(_WORD *)(a1 + 40),
      v68,
      v60,
      (__int64)v67,
      v61,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 32LL),
      v69,
      v70,
      v82[2],
      v82[0]);
  }
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v12 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
    v44 = v63;
  }
  if ( v44 )
  {
    if ( *(_DWORD *)v44 == 1634496585 )
    {
      if ( *(_DWORD *)(v44 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v44);
      }
      else
      {
        v53 = *(_QWORD *)(v44 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v53
                                          + (unsigned int)(*(_DWORD *)(v53 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v53 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v53 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v63, 2LL, v53, v31);
        }
      }
    }
    else if ( *(_DWORD *)v44 == 1701736521 )
    {
      if ( *(_DWORD *)(v44 + 4) == 2 && (*(_BYTE *)(v44 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v44 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v44 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v63, v30);
    }
  }
  return v46;
}

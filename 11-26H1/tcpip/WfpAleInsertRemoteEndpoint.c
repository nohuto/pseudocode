/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x140018260
 * Callers:
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFindRemoteEndpoint @ 0x140017980 (WfpAlepFindRemoteEndpoint.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     WfpLruCleanupDpc @ 0x140018170 (WfpLruCleanupDpc.c)
 *     WfpAleReferenceEndpointNoLock @ 0x14001900C (WfpAleReferenceEndpointNoLock.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpAlepHashRemoteEndpoint @ 0x140019110 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1400196D0 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAleInitializeWaitRef @ 0x140019E90 (WfpAleInitializeWaitRef.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x140019EF4 (WfpAleCopySecureSocketInfoFromParent.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 *     WfpRefreshRemoteEndpointLruEntry @ 0x1400E0940 (WfpRefreshRemoteEndpointLruEntry.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x140103940 (WfpAlepInsertEntryIntoLruList.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1401212EC (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 *     AleEdgeIFsInit @ 0x14017CA8C (AleEdgeIFsInit.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14019C834 (IPSecSetRequireSecurityOnEndpoint.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        unsigned __int16 a11,
        int a12,
        char a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned int a17,
        int a18,
        char a19,
        char a20,
        __int64 a21,
        PKSPIN_LOCK *a22,
        _BYTE *a23)
{
  unsigned __int16 v24; // di
  int v26; // ebx
  __int64 v27; // rsi
  __int64 v28; // r8
  _DWORD *v29; // r9
  _DWORD *v30; // rdx
  int v31; // eax
  __int64 v32; // rax
  int v33; // ecx
  char v34; // cl
  unsigned int v35; // r13d
  PKSPIN_LOCK v36; // rdi
  char v37; // r13
  char v38; // r12
  char v39; // bl
  __int64 v40; // rax
  PKSPIN_LOCK v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rdx
  __int128 v44; // xmm0
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  int v49; // ecx
  KSPIN_LOCK v50; // rbx
  __int64 v51; // r15
  bool v52; // zf
  KSPIN_LOCK *v53; // r11
  KSPIN_LOCK v54; // rcx
  KSPIN_LOCK **v55; // rax
  int v56; // eax
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  void *v63; // rbx
  __int64 v64; // r9
  __int64 v65; // rax
  int v66; // r15d
  __int64 v67; // rbx
  int ProfileIdFromInterface; // eax
  char v69; // r15
  __int64 v70; // rdi
  _DWORD *v71; // rdx
  __int64 v73; // rax
  KSPIN_LOCK v74; // rdx
  PKSPIN_LOCK *v75; // rcx
  KSPIN_LOCK v76; // rdx
  PKSPIN_LOCK *v77; // rcx
  KSPIN_LOCK v78; // rax
  UCHAR v79; // al
  char v80; // dl
  int v81; // r8d
  char v82; // si
  char v83; // di
  char v84; // bl
  LONG v85; // eax
  char StateEvent; // si
  char v87; // di
  char v88; // bl
  LONG v89; // eax
  char v90; // si
  char v91; // di
  char v92; // bl
  LONG v93; // eax
  void *v94; // rdx
  PVOID v95; // rcx
  char v96; // [rsp+41h] [rbp-BFh]
  char v97; // [rsp+42h] [rbp-BEh]
  unsigned int v99; // [rsp+48h] [rbp-B8h]
  struct _LOCK_STATE_EX LockState; // [rsp+4Ch] [rbp-B4h] BYREF
  ULONG_PTR v101; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD *v102; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v103; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v104; // [rsp+68h] [rbp-98h]
  PKSPIN_LOCK SpinLocka; // [rsp+70h] [rbp-90h] BYREF
  __int64 v106; // [rsp+78h] [rbp-88h]
  __int64 v107; // [rsp+80h] [rbp-80h]
  __int64 v108; // [rsp+88h] [rbp-78h]
  _BYTE *v109; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK *v110; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v112[79]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v113[128]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v114[128]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v24 = a2;
  v104 = a5;
  v108 = a14;
  v106 = a21;
  v109 = a23;
  v107 = a4;
  v110 = a22;
  memset(v112, 0, sizeof(v112));
  v102 = 0LL;
  v103 = 0LL;
  v101 = 0LL;
  *a22 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowNonPagedPoolEvent) )
  {
    if ( WfpSystemHasMemoryAvailable && (byte_14023682A & 2) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v87 = KeReadStateEvent(LowMemoryEvent);
      v88 = KeReadStateEvent(HighNonPagedPoolEvent);
      v89 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&LOW_MEMORY,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        v89,
        v88,
        v87,
        StateEvent);
      v24 = a2;
    }
    WfpSystemHasMemoryAvailable = 0;
  }
  else
  {
    if ( !WfpSystemHasMemoryAvailable && (byte_14023682A & 4) != 0 )
    {
      v82 = KeReadStateEvent(LowNonPagedPoolEvent);
      v83 = KeReadStateEvent(LowMemoryEvent);
      v84 = KeReadStateEvent(HighNonPagedPoolEvent);
      v85 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&HIGH_MEMORY,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        v85,
        v84,
        v83,
        v82);
      v24 = a2;
    }
    WfpSystemHasMemoryAvailable = 1;
  }
  if ( !WfpSystemHasMemoryAvailable )
  {
    WfpLruCleanupDpc(0, 0);
    if ( (byte_14023682A & 4) != 0 )
    {
      v90 = KeReadStateEvent(LowNonPagedPoolEvent);
      v91 = KeReadStateEvent(LowMemoryEvent);
      v92 = KeReadStateEvent(HighNonPagedPoolEvent);
      v93 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&DPC_LOW_MEMORY,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        v93,
        v92,
        v91,
        v90);
      v24 = a2;
    }
  }
  memset(v112, 0, sizeof(v112));
  v26 = 16;
  if ( v24 == 2 )
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v102);
    if ( v27 )
      goto LABEL_140;
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V4AddressLookasideList, &v103);
    if ( v27 )
      goto LABEL_140;
    v28 = v104;
    v29 = v102;
    v30 = v103;
    *v102 = ***(_DWORD ***)(v104 + 16);
    *v30 = *a7;
    LODWORD(v112[61]) = 4;
  }
  else
  {
    v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v102);
    if ( v27 || (v27 = WfpAllocateFromPerProcessorLookasideList((__int64)V6AddressLookasideList, &v103)) != 0 )
    {
LABEL_138:
      if ( v102 )
        PplFreeToLookasideList((__int64)V6AddressLookasideList, v102);
      v94 = v103;
      if ( !v103 )
        goto LABEL_85;
      v95 = V6AddressLookasideList;
      goto LABEL_154;
    }
    v28 = v104;
    v29 = v102;
    v30 = v103;
    *(_OWORD *)v102 = *(_OWORD *)**(_QWORD **)(v104 + 16);
    *(_OWORD *)v30 = *(_OWORD *)a7;
    LODWORD(v112[61]) = 16;
  }
  v31 = LODWORD(v112[6]) | 2;
  v97 = 0;
  BYTE2(v112[77]) = 0;
  LODWORD(v112[6]) |= 2u;
  if ( a13 )
    LODWORD(v112[6]) = v31 | 0x100000;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)&v112[6], 0x1000000u);
  if ( (SpinLock[6] & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v112[6], 0x10u);
  BYTE4(v112[61]) = a19;
  BYTE5(v112[61]) = a20;
  v32 = *(_QWORD *)(v28 + 8);
  v112[62] = SpinLock;
  WORD2(v112[7]) = v24;
  LODWORD(v112[5]) = a3;
  v112[60] = v29;
  v112[4] = v30;
  LOBYTE(v112[77]) = a13;
  v112[59] = *(_QWORD *)(v32 + 16);
  if ( v24 == 2 )
    v26 = 4;
  LODWORD(v112[61]) = v26;
  if ( a16 )
  {
    v56 = *(_DWORD *)(a16 + 48);
    v57 = *(_OWORD *)(a16 + 184);
    *(_OWORD *)&v112[21] = *(_OWORD *)(a16 + 168);
    v58 = *(_OWORD *)(a16 + 200);
    *(_OWORD *)&v112[23] = v57;
    v59 = *(_OWORD *)(a16 + 216);
    *(_OWORD *)&v112[25] = v58;
    v60 = *(_OWORD *)(a16 + 232);
    *(_OWORD *)&v112[27] = v59;
    v61 = *(_OWORD *)(a16 + 248);
    *(_OWORD *)&v112[29] = v60;
    v62 = *(_OWORD *)(a16 + 264);
    *(_OWORD *)&v112[31] = v61;
    v112[35] = *(_QWORD *)(a16 + 280);
    *(_OWORD *)&v112[33] = v62;
    if ( (v56 & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x8000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x10000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x2000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x4000000u);
    if ( (*(_DWORD *)(a16 + 48) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v112[6], 0x8000000u);
  }
  v33 = v112[37];
  if ( a18 )
    v33 = a18;
  LODWORD(v112[37]) = v33;
  if ( v24 != 2 )
  {
    if ( a3 == 58 && v24 == 23 )
      goto LABEL_22;
LABEL_24:
    HIWORD(v112[7]) = a6;
    LOWORD(v112[8]) = a8;
    goto LABEL_25;
  }
  if ( a3 != 1 )
    goto LABEL_24;
LABEL_22:
  v34 = *(_BYTE *)(a10 + 4);
  LODWORD(v112[8]) = *(_DWORD *)a10;
  BYTE1(v112[71]) = *(_BYTE *)(a10 + 5);
  LOBYTE(v112[71]) = v34;
  BYTE2(v112[71]) = v34;
LABEL_25:
  WfpAlepHashRemoteEndpoint(v112, &v101);
  v35 = WfpAleGetAndWriteLockPartition(v101, &LockState);
  v99 = v35;
  if ( CurrentLifeTimeThresholdIndex < 3
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) > nFlows[CurrentLifeTimeThresholdIndex] )
  {
    ++CurrentLifeTimeThresholdIndex;
  }
  SpinLocka = (PKSPIN_LOCK)WfpAlepFindRemoteEndpoint((__int64)v112, &v101, v35);
  v36 = SpinLocka;
  if ( SpinLocka )
  {
    if ( (v112[6] & 0x8000) != 0 )
    {
      if ( gAleDebugEnabled )
      {
        v78 = SpinLocka[19];
        if ( v78 != 0xBADBADFABADBADFAuLL )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v78 + 16));
          _InterlockedIncrement((volatile signed __int32 *)(v36[19] + 48));
        }
      }
      if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v36 + 16, 2LL) )
        goto LABEL_29;
    }
    else if ( !WfpAleReferenceEndpoint((__int64)SpinLocka, 4) )
    {
      goto LABEL_29;
    }
    v96 = 0;
    if ( (v36[6] & 0x8000) == 0 )
      WfpRefreshRemoteEndpointLruEntry(v36 + 63, 0LL, a17);
    if ( !v36[31] && v112[31] )
    {
      v36[31] = v112[31];
      *(_QWORD *)(a16 + 248) = 0LL;
    }
LABEL_79:
    v69 = v96;
    v38 = v96;
    *v110 = v36;
LABEL_80:
    if ( !v27 )
      goto LABEL_81;
    v37 = 0;
    v39 = v69;
LABEL_133:
    if ( v36 && v69 )
    {
      if ( v39 )
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(pRemoteEndpointTable + 72 + ((unsigned __int64)v99 << 7)),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v36 + 24,
          0LL);
      if ( v97 )
      {
        v74 = v36[64];
        if ( *(PKSPIN_LOCK *)(v74 + 8) != v36 + 64 )
          goto LABEL_53;
        v75 = (PKSPIN_LOCK *)v36[65];
        if ( *v75 != v36 + 64 )
          goto LABEL_53;
        *v75 = (PKSPIN_LOCK)v74;
        *(_QWORD *)(v74 + 8) = v75;
        WfpAleDereferenceEndpoint((__int64)v36, 3);
      }
      if ( (v36[6] & 0x20000) != 0 )
      {
        AleAcquireEndpointLockEx(SpinLock, &LockHandle);
        v76 = v36[75];
        if ( *(PKSPIN_LOCK *)(v76 + 8) != v36 + 75 )
          goto LABEL_53;
        v77 = (PKSPIN_LOCK *)v36[76];
        if ( *v77 != v36 + 75 )
          goto LABEL_53;
        *v77 = (PKSPIN_LOCK)v76;
        *(_QWORD *)(v76 + 8) = v77;
        _InterlockedAnd((volatile signed __int32 *)v36 + 12, 0xFFFDFFFF);
        AleReleaseEndpointLock(SpinLock, &LockHandle);
      }
      if ( v38 )
      {
        WfpAleDisableWaitRef(v36 + 16);
        WfpAleDereferenceEndpoint((__int64)v36, 1);
      }
      if ( v37 )
        WfpAleDereferenceEndpoint((__int64)SpinLock, 2);
    }
LABEL_81:
    v70 = pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v71 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v71 == 4 )
        *v71 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(((unsigned __int64)v99 << 7) + v70 + 64), &LockState);
    if ( v69 )
      goto LABEL_85;
    if ( a2 != 2 )
      goto LABEL_138;
LABEL_140:
    if ( v102 )
      PplFreeToLookasideList((__int64)V4AddressLookasideList, v102);
    v94 = v103;
    if ( !v103 )
      goto LABEL_85;
    v95 = V4AddressLookasideList;
LABEL_154:
    PplFreeToLookasideList((__int64)v95, v94);
    goto LABEL_85;
  }
LABEL_29:
  v96 = 1;
  *(_QWORD *)(a16 + 248) = 0LL;
  *(_QWORD *)(a16 + 256) = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = WfpAllocateFromPerProcessorLookasideList((__int64)RemoteEndpointLookasideList, &SpinLocka);
  v36 = SpinLocka;
  v27 = v40;
  if ( v40 )
  {
LABEL_95:
    v69 = 1;
    goto LABEL_133;
  }
  memset(SpinLocka, 0, 0x278uLL);
  v41 = v36;
  v42 = v112;
  v43 = 4LL;
  do
  {
    v41 += 16;
    v44 = *(_OWORD *)v42;
    v42 += 16;
    *((_OWORD *)v41 - 8) = v44;
    *((_OWORD *)v41 - 7) = *((_OWORD *)v42 - 7);
    *((_OWORD *)v41 - 6) = *((_OWORD *)v42 - 6);
    *((_OWORD *)v41 - 5) = *((_OWORD *)v42 - 5);
    *((_OWORD *)v41 - 4) = *((_OWORD *)v42 - 4);
    *((_OWORD *)v41 - 3) = *((_OWORD *)v42 - 3);
    *((_OWORD *)v41 - 2) = *((_OWORD *)v42 - 2);
    *((_OWORD *)v41 - 1) = *((_OWORD *)v42 - 1);
    --v43;
  }
  while ( v43 );
  *(_OWORD *)v41 = *(_OWORD *)v42;
  *((_OWORD *)v41 + 1) = *((_OWORD *)v42 + 1);
  *((_OWORD *)v41 + 2) = *((_OWORD *)v42 + 2);
  *((_OWORD *)v41 + 3) = *((_OWORD *)v42 + 3);
  *((_OWORD *)v41 + 4) = *((_OWORD *)v42 + 4);
  *((_OWORD *)v41 + 5) = *((_OWORD *)v42 + 5);
  *((_OWORD *)v41 + 6) = *((_OWORD *)v42 + 6);
  v41[14] = v42[14];
  v36[74] = v101;
  v27 = WfpHashtableInsert(((unsigned __int64)v99 << 7) + pRemoteEndpointTable + 72, v36 + 72);
  if ( v27 )
  {
    v37 = 0;
    goto LABEL_95;
  }
  if ( !WfpAleReferenceEndpoint((__int64)SpinLock, 2) )
  {
    v27 = WfpReportSysErrorAsNtStatus(v45, (int)"WfpAleInsertRemoteEndpoint", -1073741823);
    v69 = 1;
    goto LABEL_80;
  }
  v39 = 1;
  if ( (byte_14023682A & 1) != 0 )
  {
    memset(v114, 0, sizeof(v114));
    memset(v113, 0, sizeof(v113));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *((unsigned __int16 *)v36 + 30),
      (unsigned int)v114,
      v36[60],
      scopeid_unspecified.0,
      *((_WORD *)v36 + 31));
    ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
      *((unsigned __int16 *)v36 + 30),
      (unsigned int)v113,
      v36[4],
      scopeid_unspecified.0,
      *((_WORD *)v36 + 32));
    if ( (byte_14023682A & 1) != 0 )
    {
      v79 = SOCKADDR_SIZE(*((_WORD *)v36 + 30));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v99,
        (unsigned int)&REMOTEENDPOINT_INSERT_V1,
        v81,
        v79,
        (__int64)v114,
        (__int64)v113,
        v99,
        v80);
    }
    v39 = 1;
  }
  v37 = 1;
  WfpAleInitializeEpochContext(a2, *((_DWORD *)SpinLock + 10), (SpinLock[6] & 0x10) != 0, a11, a12, (__int64)(v36 + 45));
  _InterlockedOr((volatile signed __int32 *)v36 + 12, 0x1000u);
  WfpAleInitializeWaitRef(v36 + 16, v46, v47, v36);
  if ( *(_QWORD *)(a16 + 96) )
  {
    KfdAleRemoveFlowContextTable();
    v27 = KfdAleInitializeFlowTable(v36 + 9, *(_QWORD *)(a16 + 96));
    if ( !v27 )
    {
      v36[14] = *(_QWORD *)(a16 + 112);
      *(_QWORD *)(a16 + 112) = 0LL;
      *(_QWORD *)(a16 + 96) = 0LL;
      goto LABEL_38;
    }
LABEL_132:
    v69 = 1;
    goto LABEL_133;
  }
  v27 = KfdAleInitializeFlowTable(v36 + 9, 0LL);
  if ( v27 )
    goto LABEL_132;
LABEL_38:
  WfpAleReferenceEndpointNoLock(v36, 1LL);
  KeInitializeSpinLock(v36);
  *((_DWORD *)v36 + 2) = 0;
  v27 = 0LL;
  v36[2] = 0LL;
  v36[3] = 0LL;
  if ( (SpinLock[25] & 4) != 0 )
    IPSecSetRequireSecurityOnEndpoint(v36);
  *((_DWORD *)v36 + 50) |= SpinLock[25] & 0x7000884;
  WfpAleCopySecureSocketInfoFromParent(SpinLock, v36);
  if ( !v106 || (v27 = WfpAleProcessPostClassifySocketOptions(v36, v106)) == 0 )
  {
    if ( !a13 || a19 != 1 || (v49 = 1, (v36[6] & 0x4000) == 0) )
      v49 = 0;
    if ( (v36[6] & 0x8000) != 0 || v49 )
    {
      *((_DWORD *)v36 + 155) = a17;
    }
    else
    {
      v50 = 0LL;
      v101 = 0LL;
      v51 = 0LL;
      if ( gAleDebugEnabled )
      {
        v73 = WfpPoolAllocNonPaged(27LL, 1281715265LL, &v101);
        v50 = v101;
        v51 = v73;
        if ( !v73 )
          WfpStringCchCopyA("WfpAleInsertRemoteEndpoint", 27LL, v101);
      }
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v52 = gAleDebugEnabled == 1;
      SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v52 && !v51 )
        SpinLock[3] = v50;
      WfpAlepInsertEntryIntoLruList(v99, v36, a17);
      v53 = v36 + 75;
      v54 = SpinLock[69] + 16LL * v99;
      v55 = *(KSPIN_LOCK ***)(v54 + 8);
      if ( *v55 != (KSPIN_LOCK *)v54 )
LABEL_53:
        __fastfail(3u);
      *v53 = v54;
      v36[76] = (KSPIN_LOCK)v55;
      *v55 = v53;
      *(_QWORD *)(v54 + 8) = v53;
      _InterlockedOr((volatile signed __int32 *)v36 + 12, 0x20000u);
      v52 = gAleDebugEnabled == 1;
      v63 = 0LL;
      SpinLock[2] = 0LL;
      if ( v52 )
      {
        v63 = (void *)SpinLock[3];
        SpinLock[3] = 0LL;
      }
      v97 = 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v63 )
        ExFreePoolWithTag(v63, 0);
    }
    if ( v107 )
    {
      if ( a13 )
      {
        v64 = v108;
        v65 = 0LL;
        v66 = 0;
      }
      else
      {
        v65 = a15;
        v64 = 0LL;
        v66 = 1;
      }
      v67 = *(_QWORD *)(v107 + 16);
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v107, v48, v104, v64, v65);
      AleEdgeIFsInit((_DWORD)v36 + 304, (_DWORD)v36 + 360, v67, v66, ProfileIdFromInterface);
    }
    WfpAleReferenceEndpointNoLock(v36, 4LL);
    if ( (v36[6] & 0x8000) != 0 )
      WfpAleReferenceEndpointNoLock(v36, 12LL);
    if ( v109 )
      *v109 = 1;
    goto LABEL_79;
  }
LABEL_85:
  if ( v27 )
    WfpReportError(v27, "WfpAleInsertRemoteEndpoint");
  return v27;
}

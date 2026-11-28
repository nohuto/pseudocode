/*
 * XREFs of InetAcquirePort @ 0x1C0035338
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     IsReusableAssignment @ 0x1C007CEF8 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C007D510 (InsertEndpointInAssignment.c)
 *     IsEnumerationPlaceHolder @ 0x1C00A1730 (IsEnumerationPlaceHolder.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     Template_qh @ 0x1C018C11C (Template_qh.c)
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C018DBEC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C018E1B8 (InitializeAssignmentPerProcEndpointTable.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int8 a11,
        char a12)
{
  char v13; // r12
  unsigned __int16 v15; // bx
  char v16; // r13
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  unsigned int ClearBits; // r15d
  unsigned int v23; // r12d
  __int64 v24; // r13
  int OwnerThread_low; // edx
  __int64 v26; // rbx
  __int64 j; // rax
  __int64 v28; // r9
  OWNER_ENTRY *p_OwnerEntry; // r12
  __int16 v30; // cx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // r8
  int v33; // eax
  void *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int PermittedPorts; // eax
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rcx
  _WORD *v41; // rcx
  PVOID v43; // rax
  PVOID ExclusiveWaiters; // rbx
  unsigned __int64 v45; // r13
  __int64 v46; // r15
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // r12
  __int64 i; // rcx
  __int64 v51; // rdi
  unsigned int v52; // eax
  KIRQL v53; // r12
  __int64 SpinLock_low; // rax
  unsigned __int16 v55; // r13
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // ecx
  int v59; // ecx
  ULONG v60; // eax
  PVOID PoolWithTag; // rax
  unsigned __int16 v62; // ax
  unsigned int v63; // eax
  _RTL_DYNAMIC_HASH_TABLE *v64; // rcx
  ULONG_PTR *v65; // rax
  ULONG_PTR *v66; // rdx
  ULONG_PTR v67; // r8
  unsigned int v68; // edx
  __int16 v69; // cx
  __int64 v70; // rcx
  unsigned __int64 v71; // r12
  unsigned int v72; // eax
  _RTL_DYNAMIC_HASH_TABLE *v73; // rcx
  PVOID v74; // rax
  ULONG_PTR v75; // r8
  int v76; // [rsp+28h] [rbp-A9h]
  int v77; // [rsp+58h] [rbp-79h]
  unsigned __int8 v78; // [rsp+78h] [rbp-59h]
  char v79; // [rsp+79h] [rbp-58h]
  char v80; // [rsp+7Ah] [rbp-57h]
  char v81; // [rsp+7Bh] [rbp-56h]
  int v82; // [rsp+7Ch] [rbp-55h] BYREF
  ULONG HintIndex; // [rsp+80h] [rbp-51h] BYREF
  char v84; // [rsp+84h] [rbp-4Dh]
  char v85; // [rsp+85h] [rbp-4Ch]
  int v86; // [rsp+88h] [rbp-49h] BYREF
  int v87; // [rsp+8Ch] [rbp-45h]
  __int16 v88[2]; // [rsp+90h] [rbp-41h] BYREF
  __int16 v89; // [rsp+94h] [rbp-3Dh]
  ULONG_PTR v90; // [rsp+98h] [rbp-39h]
  ULONG_PTR *v91; // [rsp+A0h] [rbp-31h]
  ULONG_PTR Signature; // [rsp+A8h] [rbp-29h]
  PRTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v98; // [rsp+140h] [rbp+6Fh]

  v13 = a2;
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    ExclusiveWaiters = Resource[1].ExclusiveWaiters;
    v45 = (unsigned __int16)__ROR2__(*a6, 8);
    while ( 1 )
    {
      if ( !ExclusiveWaiters )
        goto LABEL_60;
      if ( (unsigned __int16)v45 <= *((_WORD *)ExclusiveWaiters + 4) )
        break;
      if ( (unsigned __int16)v45 <= *((_WORD *)ExclusiveWaiters + 5) )
        goto LABEL_61;
      ExclusiveWaiters = *(PVOID *)ExclusiveWaiters;
    }
    if ( (unsigned __int16)v45 < *((_WORD *)ExclusiveWaiters + 4) )
LABEL_60:
      ExclusiveWaiters = 0LL;
LABEL_61:
    if ( ExclusiveWaiters )
    {
      v69 = *((_WORD *)ExclusiveWaiters + 8);
      if ( (v69 & 0x12) == 2 || (v69 & 4) != 0 && (v13 & 1) == 0 )
      {
        *a6 = 0;
LABEL_173:
        v17 = -1073741790;
        goto LABEL_52;
      }
    }
    LODWORD(v91) = (unsigned __int8)v45;
    v46 = *((_QWORD *)&Resource[2].ActiveCount + (v45 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v46, &LockHandle);
    v47 = 0LL;
    while ( *(_DWORD *)(v46 + 8) )
      ;
    v48 = *(unsigned __int16 *)(v46 + 16);
    if ( !(_WORD)v48 )
      goto LABEL_106;
    v49 = *(_QWORD *)(v46 + 24) + 24LL * (unsigned __int8)v45;
    for ( i = *(_QWORD *)(v49 + 8); i; i = *(_QWORD *)(v56 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !(unsigned __int8)IsEnumerationPlaceHolder(i, v48, v47) )
      {
        if ( a9 )
          v57 = *(_QWORD *)(a9 + 16);
        else
          v57 = v47;
        v17 = IsReusableAssignment((_DWORD)Resource, v46, v49, v45, a2, a4, a5, a7, a8, v57, (__int64)&LockHandle);
        if ( v17 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *a6 = 0;
          goto LABEL_52;
        }
        goto LABEL_69;
      }
    }
    if ( !(_WORD)v48 )
    {
LABEL_106:
      if ( *(_QWORD *)(v46 + 24) == v47 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
        *(_QWORD *)(v46 + 24) = PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          *a6 = 0;
          goto LABEL_176;
        }
        memset(PoolWithTag, 0, 0x1800uLL);
        v47 = 0LL;
      }
      _InterlockedAdd((volatile signed __int32 *)(v46 + 20), 1u);
    }
    v49 = v47;
LABEL_69:
    if ( v49 )
    {
      InsertEndpointInAssignment((_DWORD)Resource, v48, v49, a10, a11, a7, a8, a9);
    }
    else
    {
      v51 = *(_QWORD *)(v46 + 24) + 24LL * (unsigned int)v91;
      if ( (a2 & 8) != 0 )
      {
        v70 = *(_QWORD *)(v46 + 24) + 24LL * (unsigned int)v91;
        *(_DWORD *)v51 = *(_DWORD *)v51 & 0xFFFFFFE0 | 0x10;
        InitializeAssignmentPerProcEndpointTable(v70);
      }
      else if ( (a2 & 2) != 0 )
      {
        *(_DWORD *)v51 = *(_DWORD *)v51 & 0xFFFFFFE0 | 1;
      }
      else
      {
        *(_DWORD *)v51 &= 0xFFFFFFE0;
      }
      *(_QWORD *)a10 = *(_QWORD *)(v51 + 8);
      *(_QWORD *)(v51 + 8) = a10 | a11;
      if ( (*(_DWORD *)v51 & 0x10) != 0 )
      {
        v71 = a10 & 0xFFFFFFFFFFFFFFFCuLL;
        v72 = ComputeHashKey(*(unsigned __int16 *)(v71 + 10), *(unsigned __int16 *)(v71 + 12), *(_QWORD *)(v71 + 16));
        v73 = *(_RTL_DYNAMIC_HASH_TABLE **)(v51 + 16);
        v90 = v72;
        if ( !RtlLookupEntryHashTable(v73, v72, 0LL) )
        {
          v74 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
          v98 = (__int64)v74;
          if ( v74 )
          {
            memset(v74, 0, 0x20uLL);
            v75 = v90;
            *(_QWORD *)v98 = v71;
            RtlInsertEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(v51 + 16),
              (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v98 + 8),
              v75,
              0LL);
          }
        }
      }
      if ( ExclusiveWaiters )
      {
        if ( (*((_BYTE *)ExclusiveWaiters + 16) & 0x10) != 0 )
          *(_DWORD *)v51 = *(_DWORD *)v51 & 0xFFFFFFE0 | 2;
        _InterlockedAdd((volatile signed __int32 *)ExclusiveWaiters + 6, 1u);
      }
      ++*(_WORD *)(v46 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v45);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
    goto LABEL_52;
  }
  v82 = 0;
  v15 = 0;
  v80 = 0;
  v86 = 0;
  v16 = 0;
  v78 = 0;
  v17 = -1073741303;
  v79 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( a9 && a12 && *(_QWORD *)(a9 + 40) )
  {
    BitMapHeader = *(PRTL_BITMAP *)(a9 + 40);
    v80 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v18, v19) )
  {
    NetioNcmQueryRtcPortRange(&v86, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(a4) || (v13 & 0x40) != 0) && (v13 & 4) == 0 )
    {
      v16 = 1;
      v78 = 1;
    }
    else
    {
      v79 = 1;
    }
  }
  v81 = 0;
  v84 = 0;
  v20 = v13 & 4;
  v87 = v20;
LABEL_5:
  if ( v20 )
  {
    v53 = KeAcquireSpinLockRaiseToDpc(&Resource[26].SpinLock);
    SpinLock_low = LOWORD(Resource[21].SpinLock);
    v55 = *((_WORD *)&Resource[21].SpinLock + SpinLock_low + 1);
    LOWORD(SpinLock_low) = SpinLock_low + 1;
    LOWORD(Resource[21].SpinLock) = SpinLock_low;
    if ( (_WORD)SpinLock_low == 256 )
    {
      SystemPrng((char *)&Resource[21].SpinLock + 2, 512LL);
      LOWORD(Resource[21].SpinLock) = 0;
    }
    HintIndex = v55;
    KeReleaseSpinLock(&Resource[26].SpinLock, v53);
    HintIndex = HintIndex * WORD1(Resource[1].OwnerEntry.OwnerThread) / 0xFFFF
              + (unsigned __int16)__ROR2__(Resource[1].OwnerEntry.OwnerThread, 8);
  }
  else if ( v16 )
  {
    NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
  }
  else
  {
    HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
  }
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, 1u, HintIndex);
    if ( ClearBits == -1 )
    {
LABEL_137:
      v16 = v78;
      if ( !v78 )
      {
        if ( v79 )
        {
          v79 = 0;
        }
        else
        {
          if ( v81 || v84 != 1 )
          {
            InetLogThrottledPortPoolEvent(LODWORD(Resource[2].SystemResourcesList.Flink), &Resource[1].SpinLock);
            goto LABEL_52;
          }
          v81 = 1;
        }
        v15 = 0;
        HIWORD(v82) = 0;
LABEL_143:
        v20 = v87;
        goto LABEL_5;
      }
      v15 = 0;
      v20 = v87;
      v16 = 0;
      HIWORD(v82) = 0;
      v78 = 0;
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        LOWORD(v76) = 0;
        Template_qh(v21, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, 0LL, v76);
        goto LABEL_143;
      }
      goto LABEL_5;
    }
    v85 = 0;
    if ( ClearBits < HintIndex )
      HIWORD(v82) = ++v15;
    if ( v79 )
    {
      v21 = HIWORD(v86);
      v62 = __ROR2__(v86, 8);
      LOWORD(v21) = v62 + HIWORD(v86);
      if ( ClearBits >= v62 )
      {
        v60 = (unsigned __int16)v21;
        if ( ClearBits < (unsigned __int16)v21 )
        {
LABEL_128:
          HIWORD(v82) = ++v15;
          goto LABEL_102;
        }
      }
    }
    if ( !v80 )
      break;
    v60 = RtlFindClearBits(BitMapHeader, 1u, ClearBits);
    if ( v60 == -1 )
      goto LABEL_137;
    if ( v60 == ClearBits )
      break;
    if ( v60 < ClearBits )
      goto LABEL_128;
LABEL_102:
    HintIndex = v60;
LABEL_87:
    if ( v15 >= 3u )
      goto LABEL_137;
  }
  v23 = (unsigned __int8)ClearBits;
  LODWORD(v91) = (unsigned __int8)ClearBits;
  v24 = *((_QWORD *)&Resource[2].ActiveCount + (ClearBits >> 8));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v24, &LockHandle);
  while ( *(_DWORD *)(v24 + 8) )
    ;
  v26 = *(_QWORD *)(v24 + 24) + 24LL * (unsigned __int8)ClearBits;
  if ( *(_WORD *)(v24 + 16) )
  {
    for ( j = *(_QWORD *)(v26 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (j & 3) != 0 )
      {
        if ( v80 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v26 & 8) != 0 )
        {
          v85 = 1;
          break;
        }
        HintIndex = HIDWORD(Resource[2].SystemResourcesList.Flink);
        if ( (*(_DWORD *)v26 & 8) != 0 )
          HintIndex = ClearBits + 1;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = HIWORD(v82);
        goto LABEL_87;
      }
    }
  }
  if ( !v81 && *(_QWORD *)(v24 + 24) && (*(_DWORD *)v26 & 0xFFFFFFE0) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v60 = ClearBits + 1;
    v84 = 1;
LABEL_101:
    v15 = HIWORD(v82);
    goto LABEL_102;
  }
  v28 = a3;
  if ( !a3 )
    goto LABEL_38;
  p_OwnerEntry = (OWNER_ENTRY *)&v86;
  if ( !v78 )
    p_OwnerEntry = &Resource[1].OwnerEntry;
  OwnerThread_low = LOWORD(p_OwnerEntry->OwnerThread);
  v30 = __ROR2__(ClearBits, 8);
  v31 = __ROR2__(OwnerThread_low, 8);
  v32 = __ROR2__(v30, 8);
  v89 = v30;
  v90 = 0LL;
  if ( v32 < v31 || v32 >= v31 + WORD1(p_OwnerEntry->OwnerThread) )
  {
    v88[0] = OwnerThread_low;
    LOWORD(OwnerThread_low) = __ROR2__(OwnerThread_low, 8);
    if ( (unsigned __int16)OwnerThread_low < v32 )
      ++HIWORD(v82);
    v38 = 3;
LABEL_34:
    if ( !v38 )
      goto LABEL_35;
  }
  else
  {
    v33 = 38;
    if ( *(_WORD *)(a3 + 40) == 2 )
      v33 = 36;
    LODWORD(Signature) = v33;
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v33) )
    {
      v34 = &gAleNullSid;
      v35 = *(_QWORD *)(a3 + 448);
      if ( *(_QWORD *)(v35 + 160) )
        v34 = *(void **)(v35 + 160);
      v36 = *(_QWORD *)(v35 + 96);
      if ( v36 )
        v90 = *(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL);
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)p_OwnerEntry,
                         (unsigned __int16)Signature,
                         *(_QWORD *)(*(_QWORD *)(a3 + 440) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(a3 + 440) + 10LL),
                         v35 + 104,
                         *(_DWORD *)(v35 + 48),
                         (__int64)v34,
                         v90,
                         a9,
                         v89,
                         v77,
                         *(_BYTE *)(a3 + 24),
                         (__int64)&v82,
                         (__int64)v88);
      v28 = a3;
      v38 = PermittedPorts;
      goto LABEL_34;
    }
    v28 = a3;
    v38 = 0;
LABEL_35:
    *(_QWORD *)(v28 + 432) = a9;
    *(_WORD *)(v28 + 42) = v89;
  }
  _InterlockedOr((volatile signed __int32 *)(v28 + 32), 0x100u);
  if ( !v38 )
    goto LABEL_37;
  v58 = v38 - 1;
  if ( !v58 )
  {
LABEL_149:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_173;
  }
  v59 = v58 - 1;
  if ( v59 )
  {
    if ( v59 != 1 )
      goto LABEL_149;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v60 = (unsigned __int16)__ROR2__(v88[0], 8);
    goto LABEL_101;
  }
LABEL_37:
  v23 = (unsigned int)v91;
LABEL_38:
  if ( v85 )
  {
    InsertEndpointInAssignment((_DWORD)Resource, OwnerThread_low, v26, a10, a11, a7, a8, a9);
LABEL_47:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v40 = (ClearBits + 1) % 0xFFFF;
    if ( v78 )
    {
      v68 = (unsigned __int16)__ROR2__(v86, 8);
      if ( (unsigned int)v40 < v68 )
        v40 = v68;
      NetioNcmStoreRtcPortHint(v40, LODWORD(Resource[1].SystemResourcesList.Flink));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&Resource[2].SystemResourcesList.Flink + 1, v40);
    }
    v41 = a6;
    *a6 = __ROR2__(ClearBits, 8);
    if ( (dword_1C01C6D34 & 0x1000) != 0
      && v81 == 1
      && v26
      && (*(_DWORD *)v26 & 0xFFFFFFE0) != 0
      && dword_1C01C00E4 == 1 )
    {
      Template_phqp(
        (_DWORD)a6,
        (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        ClearBits,
        0,
        0);
    }
    if ( v78 && dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LOWORD(v76) = ClearBits;
      Template_qh(v41, &TCP_RTC_PORT_RANGE_ASSIGNMENT, &MICROSOFT_TCPIP_PROVIDER, v78, v76);
    }
    v17 = 0;
    goto LABEL_52;
  }
  if ( *(_WORD *)(v24 + 16) )
    goto LABEL_40;
  if ( *(_QWORD *)(v24 + 24) )
  {
LABEL_57:
    _InterlockedAdd((volatile signed __int32 *)(v24 + 20), 1u);
LABEL_40:
    v26 = *(_QWORD *)(v24 + 24) + 24LL * v23;
    if ( v80 )
    {
      v52 = *(_DWORD *)v26 & 0xFFFFFFE0 | 8;
    }
    else
    {
      if ( (a2 & 8) != 0 )
      {
        *(_DWORD *)v26 = *(_DWORD *)v26 & 0xFFFFFFE0 | 0x10;
        InitializeAssignmentPerProcEndpointTable(v26);
LABEL_44:
        *(_QWORD *)a10 = *(_QWORD *)(v26 + 8);
        *(_QWORD *)(v26 + 8) = a10 | a11;
        if ( (*(_DWORD *)v26 & 0x10) != 0 )
        {
          v90 = a10 & 0xFFFFFFFFFFFFFFFCuLL;
          v63 = ComputeHashKey(
                  *(unsigned __int16 *)((a10 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
                  *(unsigned __int16 *)((a10 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
                  *(_QWORD *)((a10 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
          v64 = *(_RTL_DYNAMIC_HASH_TABLE **)(v26 + 16);
          Signature = v63;
          if ( !RtlLookupEntryHashTable(v64, v63, 0LL) )
          {
            v65 = (ULONG_PTR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
            v91 = v65;
            if ( v65 )
            {
              memset(v65, 0, 0x20uLL);
              v66 = v91;
              v67 = Signature;
              *v91 = v90;
              RtlInsertEntryHashTable(
                *(PRTL_DYNAMIC_HASH_TABLE *)(v26 + 16),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v66 + 1),
                v67,
                0LL);
            }
          }
        }
        v39 = *(_QWORD *)a10;
        if ( *(_QWORD *)a10 && (v39 & 3) == 0 )
          *(_QWORD *)((v39 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a10;
        ++*(_WORD *)(v24 + 16);
        goto LABEL_47;
      }
      if ( (a2 & 2) == 0 )
      {
        *(_DWORD *)v26 &= 0xFFFFFFE0;
        goto LABEL_44;
      }
      v52 = *(_DWORD *)v26 & 0xFFFFFFE0 | 1;
    }
    *(_DWORD *)v26 = v52;
    goto LABEL_44;
  }
  v43 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
  *(_QWORD *)(v24 + 24) = v43;
  if ( v43 )
  {
    memset(v43, 0, 0x1800uLL);
    goto LABEL_57;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_176:
  v17 = -1073741670;
LABEL_52:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v17;
}

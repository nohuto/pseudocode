/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x140015200
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint_0 @ 0x140014E7C (WfpAleReferenceEndpoint_0.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x14005A030 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        int **a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        unsigned __int8 a14,
        char a15,
        __int64 a16)
{
  __int64 v16; // r12
  int v17; // ebx
  signed __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rbx
  int i; // edx
  ULONG_PTR v26; // r8
  ULONG_PTR v27; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rsi
  __int64 v32; // rbx
  int j; // edx
  int v34; // edi
  int **v35; // rbx
  int v36; // ecx
  unsigned int v37; // esi
  unsigned int **v38; // rax
  unsigned int v39; // ecx
  int v40; // ecx
  int **v41; // r9
  int *v42; // rcx
  int v43; // eax
  int v44; // r12d
  unsigned int v45; // eax
  int v46; // ecx
  int v47; // r13d
  unsigned int v48; // r15d
  int ThreadObjectCompartmentId; // r13d
  __int64 *v50; // rcx
  __int64 *k; // rbx
  __int64 *v52; // rdi
  _QWORD *v53; // rcx
  _QWORD *v54; // rax
  _DWORD *v55; // rbx
  int v57; // edi
  int v58; // edi
  signed __int64 v59; // rax
  bool v60; // cc
  signed __int64 v61; // rax
  int v62; // r13d
  __int64 *v63; // rcx
  __int64 *m; // rbx
  __int64 *v65; // rdi
  _QWORD *v66; // rcx
  _QWORD *v67; // rax
  _DWORD *v68; // rbx
  signed __int64 v69; // rax
  signed __int64 v70; // rax
  ULONG_PTR v71; // r8
  _RTL_DYNAMIC_HASH_TABLE *v72; // rcx
  __int64 v73; // rcx
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 v75; // rax
  __int64 v76; // rax
  KIRQL v77[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v78; // [rsp+74h] [rbp-8Ch]
  int v79; // [rsp+78h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v81; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v82; // [rsp+A0h] [rbp-60h]
  int **v83; // [rsp+A8h] [rbp-58h]
  __int64 v84; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v85; // [rsp+B8h] [rbp-48h]
  __int64 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h]
  __int128 v89; // [rsp+D8h] [rbp-28h]
  __int128 v90; // [rsp+E8h] [rbp-18h]
  __int128 v91; // [rsp+F8h] [rbp-8h]
  _QWORD v92[86]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v93; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 v94; // [rsp+3D0h] [rbp+2D0h]
  int v95; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v96[44]; // [rsp+3F0h] [rbp+2F0h] BYREF

  v16 = a11;
  v17 = a4;
  v82 = a5;
  v83 = a7;
  LOWORD(v78) = a3;
  LOWORD(v79) = a2;
  v84 = 0LL;
  LODWORD(v85) = 0;
  WORD2(v85) = 0;
  v95 = 0;
  v86 = a4;
  v88 = a11;
  v93 = 0LL;
  v94 = 0LL;
  memset(v92, 0, 0x2A8uLL);
  v21 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  if ( a9 == 3 && a10 == 13 )
  {
    v81 = 0LL;
    v87 = 0LL;
    if ( a16 )
    {
      if ( a1 != 6 || (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      {
        v77[0] = 0;
        WfpAleMatchStatefulEndpoint(
          a16,
          2,
          a1,
          v17,
          a2,
          (__int64)v82,
          a3,
          a14,
          (__int64)&v87,
          0,
          0,
          0,
          (__int64)v77,
          (__int64)&v81);
        v22 = v81;
        if ( v81 )
        {
          if ( (*(_DWORD *)(v81 + 48) & 0x100000) != 0 && (*(_DWORD *)(v81 + 48) & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v81 + 48), 0x400000u);
          if ( (*(_DWORD *)(v22 + 48) & 0x100000) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v22 + 52), 0x80u);
          WfpAleDereferenceEndpoint(v22, 4);
        }
      }
      else
      {
        if ( (*(_DWORD *)(a16 + 48) & 0x100000) != 0 && (*(_DWORD *)(a16 + 48) & 0x200000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a16 + 48), 0x400000u);
        if ( (*(_DWORD *)(a16 + 48) & 0x100000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a16 + 52), 0x80u);
      }
    }
  }
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  if ( a16 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v23 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v24 = v23 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v23 + endpointHandleTable + 64), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v24 + 72); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v24 + 128) )
        ;
    }
    v81 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(a16 + 536),
            *(_QWORD *)(v23 + endpointHandleTable + 424),
            0LL);
    if ( !v81 )
    {
      v26 = *(_QWORD *)(v23 + endpointHandleTable + 424);
      v27 = v26 + *(unsigned int *)endpointHandleTable;
      v81 = v26;
      *(_QWORD *)(v23 + endpointHandleTable + 424) = v27;
      *(_QWORD *)(a16 + 528) = v26;
      v28 = (_RTL_DYNAMIC_HASH_TABLE *)(v23 + endpointHandleTable + 384);
      if ( !v26 )
      {
        *(_QWORD *)(a16 + 528) = -1LL;
        v26 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v28, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a16 + 512), v26, 0LL) )
      {
        v75 = WfpReportSysErrorAsNtStatus(v29, (int)"RtlCreateHashTable", -1073741801);
        if ( v75 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              (unsigned int)"WfpHashtableInsert",
              v75);
          }
        }
      }
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v23 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint_0(a16);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v30 = *(_QWORD *)(a16 + 544);
    if ( v30 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v31 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v32 = v31 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v31 + endpointHandleTable + 64), &LockHandle);
      for ( j = 0; j <= *(_DWORD *)(v32 + 72); ++j )
      {
        while ( *(_DWORD *)(((__int64)j << 6) + v32 + 128) )
          ;
      }
      v21 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v30 + 536),
              *(_QWORD *)(v31 + endpointHandleTable + 424),
              0LL);
      if ( !v21 )
      {
        v21 = *(_QWORD *)(v31 + endpointHandleTable + 424);
        v71 = v21;
        *(_QWORD *)(v31 + endpointHandleTable + 424) = v21 + *(unsigned int *)endpointHandleTable;
        *(_QWORD *)(v30 + 528) = v21;
        v72 = (_RTL_DYNAMIC_HASH_TABLE *)(v31 + endpointHandleTable + 384);
        if ( !v21 )
        {
          *(_QWORD *)(v30 + 528) = -1LL;
          v71 = -1LL;
        }
        if ( !RtlInsertEntryHashTable(v72, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v30 + 512), v71, 0LL) )
        {
          v76 = WfpReportSysErrorAsNtStatus(v73, (int)"RtlCreateHashTable", -1073741801);
          if ( v76 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
            {
              WPP_SF_sd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15,
                (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
                (unsigned int)"WfpHashtableInsert",
                v76);
            }
          }
        }
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v31 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint_0(v30);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    v81 = 0LL;
  }
  LODWORD(v93) = 4097;
  *((_QWORD *)&v93 + 1) = 0LL;
  *(_QWORD *)&v94 = 0LL;
  memset(v92, 0, 0x2A8uLL);
  v92[79] = &v92[78];
  v34 = 3076;
  LODWORD(v92[0]) = 3076;
  v92[78] = &v92[78];
  v35 = *(int ***)(v86 + 8);
  v92[5] = __PAIR64__(a13, a12);
  v36 = **v35;
  LOWORD(v84) = 28;
  LODWORD(v92[10]) = v36;
  v85 = v96;
  HIDWORD(v84) = 22;
  memset(v96, 0, sizeof(v96));
  v37 = 1;
  LOWORD(v96[11]) = __ROR2__(v79, 8);
  LOWORD(v96[13]) = __ROR2__(v78, 8);
  LOBYTE(v96[9]) = *(_BYTE *)(v86 + 24);
  v96[15] = v35 + 2;
  v38 = *(unsigned int ***)(v86 + 16);
  LODWORD(v96[0]) = 1;
  LOBYTE(v96[1]) = a1;
  LODWORD(v96[10]) = 2;
  LODWORD(v96[12]) = 2;
  LODWORD(v96[8]) = 1;
  LODWORD(v96[14]) = 4;
  LODWORD(v96[3]) = _byteswap_ulong(**v38);
  LODWORD(v96[2]) = 3;
  LODWORD(v96[4]) = 3;
  LODWORD(v96[6]) = 3;
  v39 = *a6;
  LODWORD(v96[16]) = 2;
  LODWORD(v96[18]) = 2;
  LODWORD(v96[7]) = _byteswap_ulong(*v82);
  LOWORD(v96[17]) = a9;
  LOWORD(v96[19]) = a10;
  LODWORD(v96[5]) = _byteswap_ulong(v39);
  LODWORD(v96[21]) = *((_DWORD *)v35 + 2);
  LODWORD(v96[23]) = a8;
  LODWORD(v96[20]) = 3;
  LODWORD(v96[22]) = 3;
  v40 = v35[6][3];
  LODWORD(v96[24]) = 3;
  LODWORD(v96[25]) = v40;
  v41 = v83;
  LODWORD(v96[27]) = v35[6][4];
  LODWORD(v96[26]) = 3;
  v42 = v83[6];
  v96[29] = v83 + 2;
  LODWORD(v96[31]) = *((_DWORD *)v83 + 2);
  LODWORD(v96[28]) = 4;
  LODWORD(v96[30]) = 3;
  LODWORD(v96[33]) = v42[3];
  LODWORD(v96[32]) = 3;
  LODWORD(v96[35]) = v42[4];
  v96[41] = v83 + 10;
  LODWORD(v96[34]) = 3;
  LODWORD(v96[40]) = 4;
  v43 = a14 != 0;
  if ( a15 )
    v43 = (a14 != 0) + 16;
  LODWORD(v96[36]) = 3;
  LODWORD(v96[37]) = v43;
  if ( v42[3] == 131 )
  {
    v48 = 0;
    if ( a11 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v83, a14, a11);
      v34 = v92[0];
      v48 = ProfileIdFromPacketInbound;
    }
    goto LABEL_51;
  }
  if ( !a11 )
  {
    v48 = *((_DWORD *)v83 + 14);
    goto LABEL_51;
  }
  v44 = *(_DWORD *)(a11 + 272);
  v45 = 0;
  v46 = 0;
  v78 = 0;
  v47 = 0;
  LODWORD(v82) = 0;
  v79 = 0;
  if ( !v44 )
  {
LABEL_48:
    v48 = v45;
LABEL_49:
    if ( !v46 && !v47 )
      v48 = *((_DWORD *)v41 + 14);
    goto LABEL_50;
  }
  v48 = 0;
  ThreadObjectCompartmentId = **v83;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v77[0] = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140222750);
  if ( !KeTestSpinLock(&SpinLock) )
  {
    _InterlockedDecrement(&dword_140222750);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
    _InterlockedIncrement(&dword_140222750);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v50 = (__int64 *)(qword_140222740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14022273C - 1)));
  for ( k = (__int64 *)*v50; ; k = (__int64 *)*k )
  {
    if ( k == v50 )
    {
      _InterlockedDecrement(&dword_140222750);
      KeLowerIrql(v77[0]);
      goto LABEL_69;
    }
    v52 = k - 6;
    if ( *((_DWORD *)k - 12) == ThreadObjectCompartmentId )
      break;
  }
  if ( _InterlockedIncrement64(k - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_140222750);
  KeLowerIrql(v77[0]);
  if ( k != (__int64 *)48 )
  {
    v77[0] = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)k + 28);
    if ( !KeTestSpinLock((PKSPIN_LOCK)k + 13) )
    {
      _InterlockedDecrement((volatile signed __int32 *)k + 28);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)k + 13, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)k + 28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v53 = (_QWORD *)k[15];
    v54 = k + 15;
    while ( 1 )
    {
      if ( v53 == v54 )
      {
        v55 = 0LL;
        goto LABEL_64;
      }
      v55 = v53 - 22;
      if ( *((_DWORD *)v53 - 42) == v44 )
        break;
      v53 = (_QWORD *)*v53;
    }
    if ( _InterlockedIncrement64(v53 - 3) <= 1 )
      __fastfail(0xEu);
LABEL_64:
    _InterlockedDecrement((volatile signed __int32 *)v52 + 40);
    KeLowerIrql(v77[0]);
    v59 = _InterlockedExchangeAdd64(v52 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v60 = v59 <= 1;
    v61 = v59 - 1;
    if ( v60 )
    {
      if ( v61 )
        __fastfail(0xEu);
      IoQueueWorkItem((PIO_WORKITEM)v52[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v52);
    }
    if ( v55 )
    {
      v48 = v55[14];
      LODWORD(v82) = 1;
      IppDereferenceInterface(v55);
    }
  }
LABEL_69:
  v62 = **v83;
  if ( !v62 )
    v62 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v77[0] = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_140229150);
  if ( !KeTestSpinLock(&qword_140229148) )
  {
    _InterlockedDecrement(&dword_140229150);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140229148, &LockHandle);
    _InterlockedIncrement(&dword_140229150);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v63 = (__int64 *)(qword_140229140 + 16LL * (v62 & (unsigned int)(dword_14022913C - 1)));
  for ( m = (__int64 *)*v63; ; m = (__int64 *)*m )
  {
    if ( m == v63 )
    {
      _InterlockedDecrement(&dword_140229150);
      KeLowerIrql(v77[0]);
LABEL_44:
      v47 = v79;
      v57 = v79;
      goto LABEL_45;
    }
    v65 = m - 6;
    if ( *((_DWORD *)m - 12) == v62 )
      break;
  }
  if ( _InterlockedIncrement64(m - 2) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(&dword_140229150);
  KeLowerIrql(v77[0]);
  if ( m == (__int64 *)48 )
    goto LABEL_44;
  v77[0] = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)m + 28);
  if ( !KeTestSpinLock((PKSPIN_LOCK)m + 13) )
  {
    _InterlockedDecrement((volatile signed __int32 *)m + 28);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)m + 13, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)m + 28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v66 = (_QWORD *)m[15];
  v67 = m + 15;
  while ( 1 )
  {
    if ( v66 == v67 )
    {
      v68 = 0LL;
      goto LABEL_85;
    }
    v68 = v66 - 22;
    if ( *((_DWORD *)v66 - 42) == v44 )
      break;
    v66 = (_QWORD *)*v66;
  }
  if ( _InterlockedIncrement64(v66 - 3) <= 1 )
    __fastfail(0xEu);
LABEL_85:
  _InterlockedDecrement((volatile signed __int32 *)v65 + 40);
  KeLowerIrql(v77[0]);
  v69 = _InterlockedExchangeAdd64(v65 + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v60 = v69 <= 1;
  v70 = v69 - 1;
  if ( v60 )
  {
    if ( v70 )
      __fastfail(0xEu);
    IoQueueWorkItem((PIO_WORKITEM)v65[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v65);
  }
  if ( !v68 )
    goto LABEL_44;
  v57 = v68[14];
  v78 = v57;
  v47 = 1;
  IppDereferenceInterface(v68);
LABEL_45:
  v46 = (int)v82;
  if ( !(_DWORD)v82 )
  {
    if ( v47 )
    {
      v48 = v57;
      v34 = v92[0];
      goto LABEL_50;
    }
LABEL_47:
    v45 = v78;
    v34 = v92[0];
    v41 = v83;
    if ( v48 < v78 )
      goto LABEL_49;
    goto LABEL_48;
  }
  if ( v47 )
    goto LABEL_47;
  v34 = v92[0];
LABEL_50:
  v16 = v88;
LABEL_51:
  v58 = v34 | 0x8000;
  LODWORD(v96[38]) = 3;
  LODWORD(v96[39]) = v48;
  LODWORD(v96[43]) = ***(_DWORD ***)(v86 + 8);
  v92[14] = v81;
  LODWORD(v96[42]) = 3;
  LODWORD(v92[0]) = v58;
  if ( v21 )
  {
    v58 |= 0x4000000u;
    v92[24] = v21;
    LODWORD(v92[0]) = v58;
  }
  if ( DWORD2(v89) )
  {
    v58 |= 0x20000u;
    LODWORD(v92[15]) = DWORD2(v89);
    LODWORD(v92[0]) = v58;
  }
  if ( (_QWORD)v90 )
  {
    v58 |= 0x10000u;
    v92[16] = v90;
    LODWORD(v92[0]) = v58;
    LODWORD(v92[17]) = DWORD2(v90);
  }
  if ( (_QWORD)v91 )
  {
    v92[18] = v91;
    LODWORD(v92[0]) = v58 | 0x800000;
    LODWORD(v92[19]) = DWORD2(v91);
  }
  KfdClassify(28LL, &v84, v92, v16, 0LL, &v93);
  if ( (_DWORD)v93 == 4097 )
  {
    v37 = 0;
    if ( (BYTE12(v94) & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28, (unsigned int)&v84, (unsigned int)v92, v16, 0, (__int64)&v93);
  }
  if ( v16 )
    *(_DWORD *)(v16 + 136) &= ~0x800000u;
  return v37;
}

/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C0007360
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0006CF4 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C0008D20 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0007020 (IpSecTlPacketsInProcessing.c)
 *     WfpUpdateConnectionContext @ 0x1C0008750 (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0009960 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     WfpAleInitializeEpochContext @ 0x1C0079774 (WfpAleInitializeEpochContext.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IsActionDrop @ 0x1C01358B8 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0135948 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0135DC8 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0136008 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0138CA4 (WfpAleGetEpochContext.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimDirectClassify @ 0x1C013AE58 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C013B48C (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C013B920 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C013B980 (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013C938 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013E6FC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013E7AC (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01484B0 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01493E4 (WfpAleReleasePeerInformation.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     IPsecFillPkt5Tuple @ 0x1C016FC78 (IPsecFillPkt5Tuple.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0203F74 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        unsigned int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned int *a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        unsigned int a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        _DWORD *a16,
        volatile signed __int32 *a17)
{
  volatile signed __int32 *v18; // r12
  unsigned int v19; // r15d
  __int64 v20; // r13
  char v21; // bl
  __int64 v22; // r14
  int LockArray_high; // eax
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rdi
  __int64 v27; // rdi
  _SLIST_ENTRY *v28; // rax
  PSLIST_ENTRY v29; // rdi
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rdi
  int v33; // r8d
  unsigned __int16 v34; // si
  int **v35; // rdx
  int v36; // r15d
  unsigned int v37; // eax
  int v38; // r12d
  int v39; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v41; // r14
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rdi
  KIRQL v45; // r12
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rsi
  int v48; // edi
  KIRQL v49; // r12
  _QWORD **v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rsi
  KIRQL v53; // r12
  _QWORD *v54; // rax
  _QWORD *v55; // rdi
  int v56; // esi
  int v57; // edi
  int v58; // r15d
  __int64 v59; // rdx
  unsigned int v60; // edi
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // edi
  int v65; // r9d
  int v66; // esi
  int v67; // r14d
  unsigned __int16 v68; // ax
  int v69; // esi
  _BYTE *v70; // r14
  PKSPIN_LOCK v71; // rdi
  char v72; // r12
  bool v73; // r15
  int v74; // r12d
  int *v75; // rsi
  int v76; // ecx
  unsigned __int16 v77; // r15
  __int64 v78; // rsi
  int v79; // esi
  volatile signed __int32 *v80; // r15
  int v81; // r15d
  unsigned int v82; // esi
  PKSPIN_LOCK v83; // rax
  int v84; // eax
  __int64 v85; // rbx
  __int64 v86; // rdi
  char *v87; // rbx
  int v88; // edx
  _DWORD *v89; // rcx
  PKSPIN_LOCK v90; // rax
  PKSPIN_LOCK v91; // rbx
  KSPIN_LOCK v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 v96; // rbx
  int v98; // ecx
  char v99; // r9
  signed __int32 v100; // ecx
  PKSPIN_LOCK v101; // rsi
  unsigned __int16 v102; // r15
  unsigned __int16 v103; // ax
  unsigned int v104; // ecx
  int v105; // eax
  _DWORD *v106; // rax
  int v107; // r15d
  struct _NET_BUFFER *v108; // rcx
  _DWORD *v109; // rdx
  unsigned __int8 v110; // cl
  unsigned int v111; // edi
  __int64 v112; // r9
  __int64 v113; // r14
  __int64 v114; // rdx
  struct _NET_BUFFER *v115; // rdi
  unsigned __int16 *v116; // rax
  unsigned int v117; // r13d
  __int64 v118; // rdx
  char v119; // r9
  signed __int32 v120; // ecx
  unsigned __int16 v121; // r14
  __int64 v122; // rdx
  __int64 (__fastcall *v123)(__int64, __int64, __int64, __int64); // rax
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // rcx
  _QWORD *v127; // rax
  __int64 v128; // rax
  _DWORD *SecurityContext; // rax
  __int64 v130; // rcx
  int v131; // eax
  int v132; // ecx
  __int64 v133; // rdi
  unsigned int ProfileIdFromPacketInbound; // eax
  int IsLayerEmpty; // eax
  int v136; // eax
  struct _NET_BUFFER *v137; // rcx
  bool v138; // cf
  unsigned __int8 *v139; // rax
  unsigned int v140; // eax
  _DWORD *DataBuffer; // rax
  int v142; // eax
  signed __int32 v143; // eax
  signed __int32 v144; // ett
  int v145; // eax
  __int64 v146; // rsi
  PKSPIN_LOCK v147; // rcx
  int v148; // eax
  unsigned __int8 v149; // al
  _DWORD *v150; // rsi
  __int64 v151; // r8
  __int64 v152; // rcx
  int v153; // r15d
  __int64 v154; // rax
  unsigned int v155; // edx
  int v156; // r9d
  __int64 v157; // rcx
  int v158; // edx
  int v159; // r15d
  unsigned int v160; // eax
  __int64 inserted; // rax
  int AlignOffset; // [rsp+20h] [rbp-130h]
  __int64 v163; // [rsp+28h] [rbp-128h]
  int v164; // [rsp+60h] [rbp-F0h]
  int v165; // [rsp+78h] [rbp-D8h]
  int v166; // [rsp+80h] [rbp-D0h]
  int v167; // [rsp+88h] [rbp-C8h]
  int v168; // [rsp+98h] [rbp-B8h]
  int v169; // [rsp+A0h] [rbp-B0h]
  unsigned int v173; // [rsp+D8h] [rbp-78h] BYREF
  unsigned int v174; // [rsp+DCh] [rbp-74h]
  int v175; // [rsp+E0h] [rbp-70h]
  unsigned int v176; // [rsp+E4h] [rbp-6Ch]
  int v177; // [rsp+E8h] [rbp-68h]
  char v178; // [rsp+ECh] [rbp-64h]
  int v179; // [rsp+F0h] [rbp-60h]
  PKSPIN_LOCK SpinLock; // [rsp+F8h] [rbp-58h] BYREF
  int v181[2]; // [rsp+100h] [rbp-50h]
  int v182; // [rsp+108h] [rbp-48h]
  __int64 v183; // [rsp+110h] [rbp-40h] BYREF
  unsigned int *v184; // [rsp+118h] [rbp-38h]
  __int64 v185; // [rsp+120h] [rbp-30h]
  PSLIST_ENTRY ListEntry; // [rsp+128h] [rbp-28h]
  _BYTE *v187; // [rsp+130h] [rbp-20h] BYREF
  int v188[2]; // [rsp+138h] [rbp-18h]
  __int64 v189; // [rsp+140h] [rbp-10h]
  int **v190; // [rsp+148h] [rbp-8h]
  volatile signed __int32 *v191; // [rsp+150h] [rbp+0h] BYREF
  int v192; // [rsp+158h] [rbp+8h]
  int v193; // [rsp+15Ch] [rbp+Ch] BYREF
  int Storage; // [rsp+164h] [rbp+14h] BYREF
  __int64 EndpointHandle; // [rsp+168h] [rbp+18h]
  int v196; // [rsp+170h] [rbp+20h]
  int v197; // [rsp+174h] [rbp+24h]
  int v198; // [rsp+178h] [rbp+28h] BYREF
  PKSPIN_LOCK v199; // [rsp+180h] [rbp+30h] BYREF
  unsigned int v200; // [rsp+188h] [rbp+38h]
  __int64 v201; // [rsp+190h] [rbp+40h] BYREF
  int v202; // [rsp+198h] [rbp+48h] BYREF
  int v203; // [rsp+19Ch] [rbp+4Ch] BYREF
  _BYTE *v204; // [rsp+1A0h] [rbp+50h]
  volatile signed __int32 *v205; // [rsp+1A8h] [rbp+58h] BYREF
  KSPIN_LOCK *v206; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v207; // [rsp+1B8h] [rbp+68h] BYREF
  void *v208; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v209; // [rsp+1C8h] [rbp+78h] BYREF
  _QWORD v210[10]; // [rsp+1D0h] [rbp+80h] BYREF
  char v211[8]; // [rsp+220h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v212; // [rsp+228h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+240h] [rbp+F0h] BYREF
  _BYTE v214[24]; // [rsp+258h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+270h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+288h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+2A0h] [rbp+150h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+2B8h] [rbp+168h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+2D0h] [rbp+180h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2E8h] [rbp+198h] BYREF
  _DWORD v221[16]; // [rsp+300h] [rbp+1B0h] BYREF
  _QWORD v222[7]; // [rsp+340h] [rbp+1F0h] BYREF
  _QWORD v223[7]; // [rsp+378h] [rbp+228h] BYREF
  __int16 v224; // [rsp+3B0h] [rbp+260h] BYREF
  __int64 v225; // [rsp+3B2h] [rbp+262h]
  __int64 v226; // [rsp+3BAh] [rbp+26Ah]
  __int16 v227; // [rsp+3C2h] [rbp+272h]
  char v228[8]; // [rsp+3C8h] [rbp+278h] BYREF
  char v229[8]; // [rsp+3D0h] [rbp+280h] BYREF
  char v230[8]; // [rsp+3D8h] [rbp+288h] BYREF
  int v231[4]; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 v232; // [rsp+3F0h] [rbp+2A0h]
  char v233; // [rsp+3FCh] [rbp+2ACh]
  unsigned int v234; // [rsp+4A8h] [rbp+358h]

  v18 = a17;
  v19 = a11;
  v20 = a15;
  v185 = a5;
  v184 = a6;
  v190 = a7;
  v174 = a1;
  v183 = 0LL;
  v234 = a10 - a12;
  v21 = *(_BYTE *)(a13 + 17);
  v191 = 0LL;
  v22 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)v188 = a13;
  v24 = (unsigned int)(LockArray_high + 1);
  v175 = a12;
  v200 = a11;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v26 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  *(_QWORD *)v181 = a17;
  v204 = 0LL;
  v173 = 1;
  v182 = 0;
  v197 = 1;
  EndpointHandle = 0LL;
  v179 = 0;
  v189 = 0LL;
  v187 = 0LL;
  SpinLock = 0LL;
  if ( (unsigned int)v24 >= v25 )
    v24 = v25 - 1;
  v27 = *(_QWORD *)(v26 + 8 * v24);
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, v27);
  ++*(_DWORD *)(v27 + 20);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  ListEntry = v28;
  if ( v28 )
  {
    v29 = v28;
    goto LABEL_7;
  }
  v122 = *(unsigned int *)(v27 + 44);
  v123 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
  v124 = *(unsigned int *)(v27 + 40);
  v125 = *(unsigned int *)(v27 + 36);
  ++*(_DWORD *)(v27 + 24);
  ListEntry = (PSLIST_ENTRY)v123(v125, v122, v124, v27);
  v29 = ListEntry;
  if ( ListEntry
    || (v128 = WfpReportSysErrorAsNtStatus(v126, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801)) == 0 )
  {
LABEL_7:
    KeInitializeSpinLock((PKSPIN_LOCK)v29);
    *((_DWORD *)&v29->Next + 2) = 0;
    v31 = (_QWORD *)WfpNblInfoGet(a15);
    if ( !v31 || v31 == MmBadPointer )
    {
      v33 = 0;
      v32 = 0LL;
    }
    else
    {
      v32 = v31[3];
      v33 = 0;
    }
    if ( a1 != 258 || !v32 || !(unsigned int)IPSecIsInboundContextTunnel(v32, v30, 0LL) )
    {
      v34 = a3;
LABEL_12:
      if ( gPortDbg && (v34 == 0xFFFF || a4 == 0xFFFF) )
        __debugbreak();
      v35 = v190;
      v176 = v33;
      if ( v190[5][5] == 131 )
      {
        if ( !a15 )
          goto LABEL_63;
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v190, v190, a15);
        v33 = 0;
      }
      else
      {
        if ( a15 )
        {
          v36 = *(_DWORD *)(a15 + 272);
          v37 = v33;
          v177 = v33;
          v38 = v33;
          v176 = v33;
          v39 = v33;
          v196 = v33;
          if ( !v36 )
          {
LABEL_60:
            v176 = v37;
            goto LABEL_61;
          }
          ThreadObjectCompartmentId = **v190;
          if ( !ThreadObjectCompartmentId )
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v41 = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C01BD950);
          if ( !KeTestSpinLock(&::SpinLock) )
          {
            _InterlockedDecrement(&dword_1C01BD950);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v215);
            _InterlockedIncrement(&dword_1C01BD950);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
          }
          v42 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
          v43 = *v42;
          if ( *v42 == v42 )
          {
LABEL_319:
            v44 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v44 = v43 - 3;
              if ( *((_DWORD *)v43 - 6) == ThreadObjectCompartmentId )
                break;
              v43 = (_QWORD *)*v43;
              if ( v43 == v42 )
                goto LABEL_319;
            }
            _InterlockedIncrement((volatile signed __int32 *)v44 + 4);
          }
          _InterlockedDecrement(&dword_1C01BD950);
          KeLowerIrql(v41);
          if ( v44 )
          {
            v45 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)v44 + 34);
            if ( !KeTestSpinLock(v44 + 16) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v44 + 34);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 16, &v212);
              _InterlockedIncrement((volatile signed __int32 *)v44 + 34);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v212);
            }
            v46 = (_QWORD *)v44[18];
            if ( v46 == v44 + 18 )
            {
LABEL_320:
              v47 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v47 = (volatile signed __int32 *)(v46 - 21);
                if ( *((_DWORD *)v46 - 40) == v36 )
                  break;
                v46 = (_QWORD *)*v46;
                if ( v46 == v44 + 18 )
                  goto LABEL_320;
              }
              _InterlockedIncrement(v47 + 36);
            }
            _InterlockedDecrement((volatile signed __int32 *)v44 + 34);
            KeLowerIrql(v45);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 4, 0xFFFFFFFF) == 1 )
              IppCleanupCompartment(v44);
            if ( v47 )
            {
              v176 = *((_DWORD *)v47 + 12);
              v196 = 1;
              if ( _InterlockedExchangeAdd(v47 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)v47 + 17),
                  IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)v47);
            }
          }
          v48 = **v190;
          if ( !v48 )
            v48 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v49 = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C01B8610);
          if ( !KeTestSpinLock(&qword_1C01B8608) )
          {
            _InterlockedDecrement(&dword_1C01B8610);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v218);
            _InterlockedIncrement(&dword_1C01B8610);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v218);
          }
          v50 = (_QWORD **)(qword_1C01B8600 + 16LL * (v48 & (unsigned int)(dword_1C01B85FC - 1)));
          v51 = *v50;
          if ( *v50 == v50 )
          {
LABEL_322:
            v52 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v52 = v51 - 3;
              if ( *((_DWORD *)v51 - 6) == v48 )
                break;
              v51 = (_QWORD *)*v51;
              if ( v51 == v50 )
                goto LABEL_322;
            }
            _InterlockedIncrement((volatile signed __int32 *)v52 + 4);
          }
          _InterlockedDecrement(&dword_1C01B8610);
          KeLowerIrql(v49);
          if ( !v52 )
            goto LABEL_324;
          v53 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v52 + 34);
          if ( !KeTestSpinLock(v52 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v52 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v52 + 16, &v219);
            _InterlockedIncrement((volatile signed __int32 *)v52 + 34);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
          }
          v54 = (_QWORD *)v52[18];
          if ( v54 == v52 + 18 )
          {
LABEL_323:
            v55 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v55 = v54 - 21;
              if ( *((_DWORD *)v54 - 40) == v36 )
                break;
              v54 = (_QWORD *)*v54;
              if ( v54 == v52 + 18 )
                goto LABEL_323;
            }
            _InterlockedIncrement((volatile signed __int32 *)v55 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v52 + 34);
          KeLowerIrql(v53);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v52);
          if ( v55 )
          {
            v37 = *((_DWORD *)v55 + 12);
            v39 = 1;
            v192 = 1;
            v177 = v37;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 36, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem((PIO_WORKITEM)v55[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v55);
              v37 = v177;
              v39 = v192;
            }
          }
          else
          {
LABEL_324:
            v37 = v177;
            v39 = v177;
          }
          v38 = v196;
          if ( v196 )
          {
            if ( !v39 )
            {
              v35 = v190;
              v33 = 0;
              goto LABEL_61;
            }
          }
          else if ( v39 )
          {
            v35 = v190;
            v33 = 0;
            v176 = v37;
            goto LABEL_328;
          }
          v33 = 0;
          if ( v176 >= v37 )
          {
            v35 = v190;
            goto LABEL_60;
          }
          v35 = v190;
LABEL_61:
          if ( v38 )
          {
LABEL_62:
            v18 = *(volatile signed __int32 **)v181;
            v19 = v200;
LABEL_63:
            v56 = v33;
            if ( *(_DWORD *)(v185 + 24) == 3
              && v174 == 17
              && (v103 = __ROL2__(a3, 8),
                  v104 = v103 & 0x1F,
                  v105 = ExemptUDPPortRangeMap[(unsigned __int64)v103 >> 5],
                  _bittest(&v105, v104)) )
            {
              v56 = 1;
              v177 = 14;
            }
            else
            {
              v57 = gIPSecRequireSecurityConnectionCount;
              v177 = 14;
              if ( a2 == 2 )
              {
                if ( (unsigned int)KfdIsLayerEmpty(12LL) )
                {
                  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                  {
                    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
                    {
                      IsLayerEmpty = KfdIsLayerEmpty(52LL);
                      if ( IsLayerEmpty
                        && (unsigned int)KfdIsLayerEmpty(24LL)
                        && (unsigned int)KfdIsLayerEmpty(70LL)
                        && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
                        && !v57 )
                      {
                        v56 = 1;
                      }
                    }
                  }
                }
              }
              else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
              {
                if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                {
                  if ( (unsigned int)KfdIsLayerEmpty(46LL) )
                  {
                    v136 = KfdIsLayerEmpty(54LL);
                    if ( v136
                      && (unsigned int)KfdIsLayerEmpty(26LL)
                      && (unsigned int)KfdIsLayerEmpty(71LL)
                      && (*(_DWORD *)(a15 + 136) & 0x400000) == 0
                      && !v57 )
                    {
                      v56 = 1;
                    }
                  }
                }
              }
              if ( !v56 )
                goto LABEL_68;
            }
            if ( (*(_BYTE *)(*(_QWORD *)v188 + 16LL) & 0x10) == 0 )
            {
              v58 = v174;
              goto LABEL_335;
            }
LABEL_68:
            if ( !v18 || (v18[8] & 0x10) == 0 )
            {
              v58 = v174;
LABEL_71:
              v59 = v185;
              v22 = v189;
              if ( (unsigned int)(*(_DWORD *)(v185 + 24) - 1) > 1 && !v189 )
              {
                v60 = v234 + v175;
                NetioRetreatNetBufferList(v20, v234 + v175, 0LL);
                LOBYTE(v61) = 1;
                v62 = NetioAllocateAndReferenceCloneNetBufferListEx(v20, WfpShimCloneNblComplete, 0LL, v61);
                v189 = v62;
                v22 = v62;
                if ( v62 )
                {
                  NetioAdvanceNetBufferList(v62, v60);
                  if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
                    *(_DWORD *)(v22 + 136) |= 0x2000000u;
                  if ( (*(_DWORD *)(v20 + 136) & 0x100000) != 0 )
                    *(_DWORD *)(v22 + 136) |= 0x100000u;
                  if ( (*(_DWORD *)(v20 + 136) & 0x1000000) != 0 )
                    *(_DWORD *)(v22 + 136) |= 0x1000000u;
                }
                NetioAdvanceNetBufferList(v20, v60);
                if ( !v22 )
                {
                  v82 = 0;
                  v173 = 0;
                  goto LABEL_168;
                }
                v59 = v185;
                v20 = v22;
              }
              if ( (*(_BYTE *)(*(_QWORD *)v188 + 16LL) & 0x10) != 0 && v18 && (v18[8] & 0x10) != 0 )
              {
                ProcessIcmpErrorClassify(a2, (_DWORD)v18, v188[0], v20, v234, v175, (__int64)&v173);
                v82 = v173;
                v70 = v187;
                v71 = SpinLock;
LABEL_155:
                if ( v82 == 1 )
                {
LABEL_192:
                  v98 = 0;
                  if ( a2 != 2 )
                    v98 = 41;
                  v82 = IpSecTlPacketsInProcessing(v98, v185, v184, v58, a3, a4, (__int64)v71, a9, v20);
                  v173 = v82;
                }
LABEL_156:
                if ( v70 && v70[570] == 1 && v204 )
                {
                  *(_QWORD *)v181 = v204 + 104;
                  v119 = v204[108];
                  do
                  {
                    v63 = (unsigned int)**(_DWORD **)v181;
                    v120 = **(_DWORD **)v181 & 3 | (4 * (**(_DWORD **)v181 >> 2) - 4);
                    if ( v119 && ((4 * (**(_DWORD **)v181 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                      v120 |= 2u;
                  }
                  while ( (_DWORD)v63 != _InterlockedCompareExchange(*(volatile signed __int32 **)v181, v120, v63) );
                  if ( (v120 & 0xFFFFFFFC) == 0 && (v120 & 3) != 1 )
                    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v181 + 16LL))(*(_QWORD *)(*(_QWORD *)v181 + 8LL));
                  v71 = SpinLock;
                  v82 = v173;
                }
                v91 = v71;
                if ( v71 && (v58 != 6 || (v71[4] & 0x10) != 0) )
                {
                  if ( *((_BYTE *)v71 + 570) == 1 )
                  {
                    v121 = a2 == 2 ? 48 : 50;
                    KfdGetLayerCacheEpoch(v121, &v203);
                    if ( *((_DWORD *)v71 + 42) )
                    {
                      inserted = WfpAleInsertRemoteEndpoint(
                                   (_DWORD)v18,
                                   a2,
                                   v58,
                                   (_DWORD)v190,
                                   v185,
                                   a3,
                                   (__int64)v184,
                                   a4,
                                   (__int64)&v183,
                                   v121,
                                   v203,
                                   0,
                                   0LL,
                                   v20,
                                   (__int64)v71,
                                   0,
                                   0,
                                   1,
                                   0,
                                   0LL,
                                   (__int64)&SpinLock,
                                   0LL);
                      v71 = SpinLock;
                      if ( !inserted )
                        *((_BYTE *)SpinLock + 569) = 1;
                      if ( v91[27] )
                      {
                        RtlAcquireWriteLock(v91, &v217);
                        WfpAlepFreePeerTokenInformation(v91 + 27);
                        KeReleaseInStackQueuedSpinLock(&v217);
                      }
                    }
                  }
                  if ( v71 )
                  {
                    if ( *((_BYTE *)v71 + 570) == 2 )
                    {
                      v92 = v71[28];
                      if ( v92 )
                      {
                        if ( *(_BYTE *)(v92 + 72) )
                          WfpAleReleasePeerInformation((PSLIST_ENTRY)v92);
                        else
                          WfpAleDereferencePeerInformation(v92);
                        v71[28] = 0LL;
                      }
                      if ( v71[27] )
                      {
                        WfpAlepFreePeerTokenInformation(v71 + 27);
                        v71[27] = 0LL;
                      }
                    }
                    if ( !*((_BYTE *)v71 + 570) )
                    {
                      v184 = (unsigned int *)(v71 + 13);
                      v99 = *((_BYTE *)v71 + 108);
                      do
                      {
                        v63 = *v184;
                        v100 = *v184 & 3 | (4 * (*v184 >> 2) - 4);
                        if ( v99 && ((4 * (*v184 >> 2) - 4) & 0xFFFFFFFC) == 0 )
                          v100 |= 2u;
                      }
                      while ( (_DWORD)v63 != _InterlockedCompareExchange((volatile signed __int32 *)v184, v100, v63) );
                      if ( (v100 & 0xFFFFFFFC) == 0 && (v100 & 3) != 1 )
                        (*((void (__fastcall **)(_QWORD))v184 + 2))(*((_QWORD *)v184 + 1));
                      v82 = v173;
                    }
                  }
                }
                v22 = v189;
                goto LABEL_168;
              }
              if ( v56 )
              {
LABEL_335:
                v71 = SpinLock;
                v70 = v187;
                goto LABEL_192;
              }
              if ( v18 && (v18[8] & 0x200) == 0 )
              {
                if ( InitializeEndpointContextFromParentContext(v18) )
                {
                  v82 = 0;
                  v173 = 0;
                  goto LABEL_168;
                }
                v59 = v185;
              }
              v64 = *(_DWORD *)(*(_QWORD *)v188 + 40LL);
              v65 = 155905;
              v66 = *(_DWORD *)(v59 + 24);
              if ( v58 == 6 && (!v18 || (v18[8] & 0x10) == 0) )
                goto LABEL_94;
              LODWORD(v183) = 0;
              v67 = 1;
              if ( v18 && (*(_DWORD *)(v20 + 136) & 0x100000) != 0 && (v18[8] & 0x10) != 0 )
                v182 = 1;
              v68 = a2;
              if ( a2 == 2 )
              {
                if ( v58 != 1 )
                  goto LABEL_92;
              }
              else if ( v58 != 58 || a2 != 23 )
              {
                goto LABEL_92;
              }
              v106 = a16;
              v107 = 0;
              if ( !a16 )
              {
                v107 = 1;
                NetioRetreatNetBufferList(v20, 8LL, 0LL);
                v106 = 0LL;
                v65 = 155905;
              }
              v108 = *(struct _NET_BUFFER **)(v20 + 8);
              v109 = v106;
              LODWORD(v183) = 0;
              if ( !v106 )
              {
                if ( a2 == 2 )
                {
                  if ( v108->DataLength < 8 )
                    goto LABEL_232;
                  DataBuffer = NdisGetDataBuffer(v108, 8u, v230, 4u, 0);
                }
                else
                {
                  if ( a2 != 23 || v108->DataLength < 8 )
                    goto LABEL_232;
                  DataBuffer = NdisGetDataBuffer(v108, 8u, v229, 4u, 0);
                }
                v109 = DataBuffer;
                if ( !DataBuffer )
                  goto LABEL_232;
                v65 = 155905;
              }
              v110 = *(_BYTE *)v109;
              if ( a2 == 2 )
              {
                if ( ((v110 - 3) & 0xF6) == 0 )
                  goto LABEL_231;
                v67 = 0;
                if ( v110 > 0x11u || !_bittest(&v65, v110) )
                  goto LABEL_231;
              }
              else
              {
                if ( (unsigned __int8)(v110 - 1) <= 3u )
                  goto LABEL_231;
                v67 = 0;
                if ( (unsigned __int8)(v110 + 0x80) > 1u )
                  goto LABEL_231;
              }
              LODWORD(v183) = v109[1];
LABEL_231:
              BYTE5(v183) = *((_BYTE *)v109 + 1);
              BYTE4(v183) = v110;
LABEL_232:
              if ( v107 )
                NetioAdvanceNetBufferList(v20, 8LL);
              v58 = v174;
              if ( v67 )
              {
                v69 = 1;
                v182 = 1;
                goto LABEL_95;
              }
              v68 = a2;
              LODWORD(v59) = v185;
LABEL_92:
              if ( v18 )
              {
                WfpAleMatchStatefulEndpoint(
                  (_DWORD)v18,
                  v68,
                  v58,
                  v59,
                  a3,
                  (__int64)v184,
                  a4,
                  (__int64)&v183,
                  v66,
                  0,
                  v64,
                  0LL,
                  (__int64)&v187);
LABEL_94:
                v69 = v182;
                goto LABEL_95;
              }
              v69 = 1;
              v182 = 1;
LABEL_95:
              v204 = v187;
              LOWORD(v163) = a4;
              WfpUpdateConnectionContext((void *)a2, v58, v185, (struct _LOCK_STATE_EX *)a3, v184, v163);
              if ( v18 )
              {
                if ( *((_DWORD *)v18 + 6) != 6 || (v142 = *((_DWORD *)v18 + 8), (v142 & 0x10) != 0) )
                {
                  v70 = v187;
                  if ( v187 )
                    v191 = (volatile signed __int32 *)(v187 + 328);
LABEL_99:
                  if ( a2 == 2 )
                    v177 = 12;
                  if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 )
                  {
                    v197 = 0;
                    if ( (v21 & 8) != 0 )
                    {
                      v82 = 0;
                      v173 = 0;
                      v71 = SpinLock;
                      goto LABEL_156;
                    }
                  }
                  v71 = SpinLock;
                  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v18 && (v18[8] & 0x40000000) != 0 )
                  {
                    v82 = 0;
                    v173 = 0;
                    goto LABEL_154;
                  }
                  if ( !v69 )
                  {
                    if ( v58 != 6 )
                      goto LABEL_108;
                    if ( SpinLock )
                    {
                      if ( (SpinLock[4] & 0x10) == 0 )
                      {
                        WfpAleGetEpochContext(SpinLock, v63, &v199);
                        v101 = v199;
                        if ( !v199 )
                          goto LABEL_109;
                        goto LABEL_203;
                      }
LABEL_108:
                      if ( *((_BYTE *)SpinLock + 570) )
                        goto LABEL_109;
                      if ( *((_DWORD *)SpinLock + 6) == 6 )
                      {
                        v145 = *((_DWORD *)SpinLock + 8);
                        if ( (v145 & 0x10) == 0 && (v145 & 0x1000) == 0 )
                          goto LABEL_109;
                      }
                      v101 = SpinLock + 41;
                      v199 = SpinLock + 41;
                      if ( SpinLock == (PKSPIN_LOCK)-328LL )
                        goto LABEL_109;
LABEL_203:
                      v102 = *((_WORD *)v101 + 28);
                      if ( ((v102 - 44) & 0xFFF9) == 0 )
                      {
                        KfdGetLayerCacheEpoch(v102, &v198);
                        if ( (unsigned int)KfdIsLayerEmpty(v102) || v198 == *((_DWORD *)v101 + 12) )
                        {
                          v69 = v182;
                          goto LABEL_207;
                        }
                      }
LABEL_109:
                      v72 = 1;
                      v179 = 1;
                      v178 = 1;
                      goto LABEL_110;
                    }
                  }
LABEL_207:
                  v72 = 0;
                  v178 = 0;
                  if ( v69 )
                    goto LABEL_118;
LABEL_110:
                  if ( !SpinLock
                    || (SpinLock[4] & 0x100000) != 0
                    || !(unsigned int)KfdGetLayerCacheEpoch(*((unsigned __int16 *)v191 + 28), &v193) )
                  {
                    goto LABEL_214;
                  }
                  v73 = 0;
                  v74 = v193;
                  v75 = v190[2];
                  if ( (SpinLock[37] & 1) == 0 )
                  {
LABEL_114:
                    v72 = 1;
                    v76 = v179 | 2;
                    v179 |= 2u;
LABEL_115:
                    if ( v70 && (v70[452] & 4) != 0 )
                    {
                      v72 = 1;
                      v179 = v76 | 0x100;
                    }
LABEL_118:
                    v77 = v177;
                    if ( v71 )
                    {
                      if ( v71[39] )
                      {
                        v201 = TlShimLookupLayerCache(v71, (unsigned __int16)v177, v176);
                        v146 = v201;
                        if ( v201 )
                        {
                          KfdGetLayerCacheEpoch((unsigned __int16)v177, v191 + 4);
                          v147 = v71;
                          if ( *((_DWORD *)v191 + 4) == *(_DWORD *)(v146 + 44) )
                          {
                            if ( (unsigned __int8)TlShimDirectClassify(
                                                    (_DWORD)v71,
                                                    a2,
                                                    v146,
                                                    v174,
                                                    a3,
                                                    a4,
                                                    *(__int64 *)v188,
                                                    0LL,
                                                    v175,
                                                    v72,
                                                    0,
                                                    (__int64)&v173) )
                            {
                              *(_DWORD *)(v20 + 136) |= 0x2000000u;
                              TlShimReleaseLayerCache(&v201);
                              v82 = v173;
                              v148 = IsActionDrop(v173);
                              v18 = *(volatile signed __int32 **)v181;
                              if ( v148 )
                                goto LABEL_406;
                              goto LABEL_126;
                            }
                            v147 = v71;
                          }
                          TlShimPurgeLayerCache(v147, v146);
                          TlShimReleaseLayerCache(&v201);
                        }
                      }
                    }
                    v78 = (__int64)v191;
                    if ( (*(_DWORD *)(v20 + 136) & 0x2000000) != 0 || (unsigned int)KfdIsLayerEmpty(v77) )
                    {
                      v79 = 0;
LABEL_123:
                      v80 = *(volatile signed __int32 **)v181;
                      goto LABEL_124;
                    }
                    if ( v78 )
                    {
                      v149 = KfdCheckClassifyNeededAndUpdateEpoch(v77, v78 + 16);
                      v79 = v149;
                      if ( !v149 )
                        goto LABEL_123;
                    }
                    else
                    {
                      v79 = 1;
                    }
                    v80 = *(volatile signed __int32 **)v181;
                    EndpointHandle = WfpAleQueryEndpointHandle(*(_QWORD *)v181);
LABEL_124:
                    *(_DWORD *)(v20 + 136) |= 0x2000000u;
                    if ( !v79 )
                    {
                      v18 = *(volatile signed __int32 **)v181;
LABEL_126:
                      v81 = a8;
                      goto LABEL_127;
                    }
                    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v207, &v208, 0LL, 0LL) )
                    {
                      LODWORD(v18) = v181[0];
                      v82 = 0;
                      v173 = 0;
                      goto LABEL_407;
                    }
                    v150 = v208;
                    memset(v208, 0, 0x250uLL);
                    *v150 |= 4u;
                    v150[10] = v234;
                    *v150 |= 0x400u;
                    v150[11] = v175;
                    if ( v80 )
                    {
                      if ( v70 || *((_DWORD *)v80 + 6) == 6 && (v80[8] & 0x10) == 0 )
                      {
                        *v150 |= 0x40u;
                        v150[1] |= 1u;
                      }
                      if ( *((_DWORD *)v80 + 160) == 1 )
                        v150[1] |= 0x80000u;
                    }
                    *v150 |= 0x880u;
                    v151 = v185;
                    v152 = *(_QWORD *)v188;
                    v150[20] = ***(_DWORD ***)(v185 + 8);
                    v150[70] = *(_DWORD *)(v152 + 20);
                    *((_QWORD *)v150 + 50) = *(_QWORD *)(*(_QWORD *)(v152 + 56) + 16LL);
                    v153 = a9 != 0;
                    if ( v72 == 1 )
                    {
                      v153 |= 0x100u;
                      *v150 |= 0x400000u;
                    }
                    v18 = *(volatile signed __int32 **)v181;
                    if ( *(_QWORD *)v181 && (*(_DWORD *)(*(_QWORD *)v181 + 32LL) & 0x10) != 0 )
                      v153 |= 0x10u;
                    v154 = EndpointHandle;
                    if ( EndpointHandle )
                    {
                      *v150 |= 0x8000u;
                      *((_QWORD *)v150 + 14) = v154;
                    }
                    v155 = v174;
                    if ( a2 == 2 )
                    {
                      if ( v174 != 1 )
                        goto LABEL_440;
                      if ( BYTE4(v183) > 0x11u )
                        goto LABEL_440;
                      v156 = 155905;
                      if ( !_bittest(&v156, BYTE4(v183)) )
                        goto LABEL_440;
                    }
                    else if ( a2 != 23 || v174 != 58 || (unsigned __int8)(BYTE4(v183) + 0x80) > 1u )
                    {
LABEL_440:
                      if ( v18 )
                      {
                        v209 = 0LL;
                        if ( !v70 || (unsigned __int8)(v70[570] - 1) > 1u )
                        {
                          if ( !KfdAleAcquireFlowHandleForFlow(v18, v70, &v209) )
                          {
                            *v150 |= 2u;
                            *((_QWORD *)v150 + 4) = v209;
                            KfdAleReleaseFlowHandleForFlow(v18);
                          }
                          v151 = v185;
                          v155 = v174;
                        }
                        if ( v70 )
                        {
                          if ( v70[453] == 1 )
                            v150[1] |= 0x40u;
                          if ( v70[453] == 2 )
                            v150[1] |= 0x80u;
                        }
                      }
                      v167 = v153;
                      v81 = a8;
                      v173 = ProcessInboundTransportLayerClassify(
                               v177,
                               (_DWORD)v71,
                               v155,
                               a3,
                               a4,
                               (__int64)&v183,
                               v151,
                               (__int64)v184,
                               v176,
                               *((_DWORD *)v190 + 2),
                               a8,
                               v190[5][5],
                               v190[5][6],
                               v207,
                               (__int64)v150,
                               v20,
                               (__int64)v191,
                               v167);
                      v82 = v173;
                      WfpShimReturnStorageForClassifyValues(&v207, &v208, 0LL, 0LL);
                      if ( (unsigned int)IsActionDrop(v82) )
                        goto LABEL_406;
LABEL_127:
                      v82 = 0;
                      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                      {
                        v82 = 1;
                        v173 = 1;
                        goto LABEL_137;
                      }
                      memset(v210, 0, sizeof(v210));
                      v210[2] = v71;
                      LODWORD(v210[8]) = 1;
                      v210[3] = *(_QWORD *)v188;
                      v210[1] = *(_QWORD *)(*(_QWORD *)v188 + 8LL);
                      LOWORD(v210[0]) = 78;
                      LOWORD(v210[5]) = a2;
                      WORD1(v210[5]) = a3;
                      WORD2(v210[5]) = a4;
                      LODWORD(v210[6]) = v174;
                      if ( v71 )
                      {
                        if ( *((_DWORD *)v71 + 6) != 6 || (v83 = v71, (v71[4] & 0x10) != 0) )
                          v83 = (PKSPIN_LOCK)v71[57];
                        if ( v83 && *((_DWORD *)v83 + 160) == 1 )
                          LODWORD(v210[8]) = 3;
                      }
                      v84 = KfdClassify2(v210, v231);
                      if ( v84 )
                      {
                        if ( v84 >= 0 )
                        {
LABEL_135:
                          if ( v231[0] != 4097 )
                            goto LABEL_136;
                        }
                      }
                      else
                      {
                        if ( v231[0] != 4097 )
                        {
                          v82 = 1;
                          goto LABEL_135;
                        }
                        v82 = 2 * (v233 & 1);
                      }
                      WfpAcquireSpinLock(&gWfpAudit, v214);
                      memset(&dword_1C01C3D88, 0, 0x2E0uLL);
                      dword_1C01C3D88 = 1;
                      qword_1C01C3EA0 = v232;
                      word_1C01C3EE0 = 16;
                      qword_1C01C3E90 = LOWORD(v210[0]);
                      dword_1C01C3EA8 = 5152;
                      byte_1C01C4048 = 1;
                      if ( LOWORD(v210[0]) == 78 )
                      {
                        MarshalInTransportLayerAuditV2(v210, &dword_1C01C3D88);
                      }
                      else if ( LOWORD(v210[0]) == 79 )
                      {
                        MarshalOutTransportLayerAuditV2(v210, &dword_1C01C3D88);
                      }
                      KfdAuditEvent(&dword_1C01C3D88);
                      KfdDiagnoseEvent(&dword_1C01C3D88);
                      WfpReleaseSmallWriteLock(v157, v214);
LABEL_136:
                      v173 = v82;
                      if ( v82 != 1 )
                      {
LABEL_406:
                        *(_BYTE *)(*(_QWORD *)v188 + 17LL) = v21 | 8;
LABEL_407:
                        v58 = v174;
                        goto LABEL_154;
                      }
LABEL_137:
                      if ( !v182 )
                      {
                        v85 = EndpointHandle;
                        if ( !EndpointHandle )
                        {
                          if ( v18 )
                          {
                            v86 = 384LL
                                * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
                            v87 = (char *)endpointHandleTable + v86;
                            KeAcquireInStackQueuedSpinLock(
                              (PKSPIN_LOCK)((char *)endpointHandleTable + v86 + 64),
                              &LockHandle);
                            v88 = 0;
                            if ( *((int *)v87 + 18) >= 0 )
                            {
                              v89 = v87 + 128;
                              do
                              {
                                while ( *v89 )
                                  ;
                                ++v88;
                                v89 += 16;
                              }
                              while ( v88 <= *((_DWORD *)v87 + 18) );
                            }
                            if ( !_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)v18 + 62,
                                    *(_QWORD *)((char *)endpointHandleTable + v86 + 424),
                                    0LL) )
                            {
                              *(_QWORD *)((char *)endpointHandleTable + v86 + 424) += *(unsigned int *)endpointHandleTable;
                              *((_QWORD *)v18 + 61) = *((_QWORD *)v18 + 62);
                              WfpHashtableInsert(
                                (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v86 + 384),
                                (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v18 + 118));
                              WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v86 + 384));
                              EndpointHandle = (__int64)(v18 + 26);
                              WfpAleIncrementWaitRefEx(v18 + 26, 1LL);
                            }
                            KeReleaseInStackQueuedSpinLock(&LockHandle);
                            v85 = *((_QWORD *)v18 + 62);
                            v70 = v187;
                            v71 = SpinLock;
                          }
                          else
                          {
                            v85 = 0LL;
                          }
                        }
                        if ( v174 != 6 || v18 && (v18[8] & 0x10) != 0 )
                        {
                          v205 = v18;
                          memset(&v223[1], 0, 0x30uLL);
                          v90 = v71;
                          if ( *((_BYTE *)v71 + 570) == 2 )
                            v90 = 0LL;
                          v206 = v90;
                          v169 = *((_DWORD *)v71 + 66);
                          v168 = v81;
                          v58 = v174;
                          LOBYTE(v166) = 1;
                          LOBYTE(v165) = a9;
                          LOWORD(AlignOffset) = a4;
                          v202 = 0;
                          v223[0] = v85;
                          v82 = ProcessALEForTransportPacket(
                                  &v205,
                                  v174,
                                  a2,
                                  a3,
                                  AlignOffset,
                                  &v183,
                                  &v202,
                                  v185,
                                  v184,
                                  *(_QWORD *)v188,
                                  0LL,
                                  0LL,
                                  v20,
                                  a16,
                                  1,
                                  v165,
                                  v166,
                                  v234,
                                  v175,
                                  v168,
                                  v169,
                                  v71,
                                  v223,
                                  v179,
                                  &v206,
                                  &v191);
                          if ( v206 )
                            v71 = v206;
                          SpinLock = v71;
                          if ( v82 == 1 && (v205[8] & 0x10) == 0 && (v71[21] & 1) == 0 )
                            *(_DWORD *)(v20 + 136) |= 0x100000u;
                          v173 = v82;
                          if ( v82 != 1 )
                          {
LABEL_154:
                            if ( !v197 )
                              goto LABEL_156;
                            goto LABEL_155;
                          }
LABEL_186:
                          if ( v71 && (v71[4] & 0x100000) != 0 )
                          {
                            _InterlockedOr((volatile signed __int32 *)v71 + 9, 0x400000u);
                            v82 = v173;
                            v70 = v187;
                            v71 = SpinLock;
                          }
                          goto LABEL_154;
                        }
                        memset(&v222[1], 0, 0x30uLL);
                        v158 = 0;
                        v164 = v81;
                        v159 = v175;
                        v222[0] = v85;
                        if ( a2 != 2 )
                          v158 = 41;
                        v160 = ProcessAleForTcpFastPath(
                                 (_DWORD)v18,
                                 v158,
                                 a2,
                                 v185,
                                 (__int64)v184,
                                 a3,
                                 a4,
                                 0,
                                 0,
                                 v234,
                                 v175,
                                 (__int64)v190,
                                 v164,
                                 0LL,
                                 v20,
                                 (__int64)v222,
                                 v179,
                                 a9,
                                 (__int64)&v191);
                        v173 = v160;
                        v82 = v160;
                        if ( v18 && !(unsigned int)IsActionDrop(v160) )
                        {
                          v82 = WfpTlShimInspectStreamPacket((int)v18, v188[0], 0LL, v159);
                          v173 = v82;
                        }
                        if ( (unsigned int)IsActionDrop(v82) )
                          goto LABEL_407;
                      }
                      v58 = v174;
                      goto LABEL_186;
                    }
                    *v150 |= 0x8000000u;
                    v150[50] = v183;
                    goto LABEL_440;
                  }
                  if ( *((_DWORD *)SpinLock + 76) == v193
                    && (int *)SpinLock[34] == v75
                    && *((_BYTE *)SpinLock + 288)
                    && *((_DWORD *)SpinLock + 76) == v193 )
                  {
LABEL_213:
                    v70 = v187;
                    v71 = SpinLock;
                    v72 = v178;
LABEL_214:
                    v76 = v179;
                    goto LABEL_115;
                  }
                  KeAcquireInStackQueuedSpinLock(SpinLock, &v213);
                  while ( *((_DWORD *)SpinLock + 2) )
                    ;
                  if ( *((_DWORD *)SpinLock + 76) == v74 )
                  {
                    if ( (int *)SpinLock[34] != v75 )
                    {
                      v127 = (_QWORD *)SpinLock[35];
                      if ( !v127 )
                        goto LABEL_282;
                      while ( (int *)*(v127 - 1) != v75 )
                      {
                        v127 = (_QWORD *)*v127;
                        if ( !v127 )
                          goto LABEL_282;
                      }
                    }
                    v73 = *((_BYTE *)SpinLock + 288) != 0;
                  }
LABEL_282:
                  KeReleaseInStackQueuedSpinLock(&v213);
                  if ( !v73 )
                  {
                    v70 = v187;
                    v71 = SpinLock;
                    goto LABEL_114;
                  }
                  goto LABEL_213;
                }
                if ( (v142 & 0x1000) == 0 )
                {
                  RtlAcquireWriteLock(v18, &v216);
                  _m_prefetchw((const void *)(v18 + 8));
                  v143 = *((_DWORD *)v18 + 8);
                  do
                  {
                    v144 = v143;
                    v143 = _InterlockedCompareExchange(v18 + 8, v143 | 0x1000, v143);
                  }
                  while ( v144 != v143 );
                  if ( (v143 & 0x1000) == 0 )
                    WfpAleInitializeEpochContext(a2, v58, 0, 0, 0, (__int64)(v18 + 82));
                  KeReleaseInStackQueuedSpinLock(&v216);
                }
                v191 = v18 + 82;
              }
              v70 = v187;
              goto LABEL_99;
            }
            v111 = v234;
            if ( v19 )
              v111 = 0;
            NetioRetreatNetBufferList(a15, v111, 0LL);
            LOBYTE(v112) = 1;
            v113 = NetioAllocateAndReferenceCloneNetBufferListEx(a15, WfpShimCloneNblComplete, 0LL, v112);
            NetioAdvanceNetBufferList(a15, v111);
            if ( !v113 )
            {
              v22 = 0LL;
              v173 = 0;
              v82 = 0;
              goto LABEL_168;
            }
            if ( (*(_DWORD *)(a15 + 136) & 0x2000000) != 0 )
              *(_DWORD *)(v113 + 136) |= 0x2000000u;
            if ( (*(_DWORD *)(a15 + 136) & 0x100000) != 0 )
              *(_DWORD *)(v113 + 136) |= 0x100000u;
            if ( (*(_DWORD *)(a15 + 136) & 0x1000000) != 0 )
              *(_DWORD *)(v113 + 136) |= 0x1000000u;
            *(_DWORD *)(v113 + 136) |= 0x800000u;
            v114 = v234;
            if ( v19 )
              v114 = v19;
            if ( (_DWORD)v114 )
              NetioAdvanceNetBufferList(v113, v114);
            v58 = v174;
            if ( v174 == 17 || v174 == 6 )
            {
              v115 = *(struct _NET_BUFFER **)(v113 + 8);
              Storage = 0;
              v175 = 0;
              if ( !a3 && !a4 )
              {
                if ( v115->DataLength < 4 )
                {
LABEL_265:
                  v189 = v113;
                  v20 = v113;
                  goto LABEL_71;
                }
                v116 = (unsigned __int16 *)NdisGetDataBuffer(v115, 4u, &Storage, 2u, 0);
                if ( v116 )
                {
                  a4 = *v116;
                  a3 = v116[1];
                }
              }
              if ( v174 == 6 )
              {
                v224 = 0;
                v138 = v115->DataLength < 0x14;
                v225 = 0LL;
                v226 = 0LL;
                v227 = 0;
                if ( v138 )
                  goto LABEL_265;
                v139 = (unsigned __int8 *)NdisGetDataBuffer(v115, 0x14u, &v224, 1u, 0);
                if ( !v139 )
                  goto LABEL_265;
                v140 = 4 * (v139[12] >> 4);
                if ( v115->DataLength < v140 )
                  goto LABEL_265;
                v175 = v140;
                v117 = v140;
                if ( !v140 )
                  goto LABEL_265;
              }
              else
              {
                if ( v115->DataLength < 8 || !NdisGetDataBuffer(v115, 8u, v211, 1u, 0) )
                  goto LABEL_265;
                v117 = 8;
                v175 = 8;
              }
              v118 = v117;
            }
            else
            {
              if ( v174 != 1 && v174 != 58 )
                goto LABEL_265;
              v137 = *(struct _NET_BUFFER **)(v113 + 8);
              if ( v137->DataLength < 8 || !NdisGetDataBuffer(v137, 8u, v228, 1u, 0) )
              {
                v175 = 0;
                goto LABEL_265;
              }
              v175 = 8;
              v118 = 8LL;
            }
            NetioAdvanceNetBufferList(v113, v118);
            goto LABEL_265;
          }
LABEL_328:
          if ( !v39 )
            v176 = *((_DWORD *)v35 + 12);
          goto LABEL_62;
        }
        ProfileIdFromPacketInbound = *((_DWORD *)v190 + 12);
      }
      v176 = ProfileIdFromPacketInbound;
      goto LABEL_63;
    }
    SecurityContext = (_DWORD *)IpSecGetSecurityContext(a15);
    if ( SecurityContext && (*SecurityContext & 0x400000) != 0 )
    {
      v131 = *(_DWORD *)(v32 + 480);
      if ( v131 != 4 && v131 != 41 )
      {
        v133 = WfpReportSysErrorAsNtStatus(v130, (int)"IPsecRestoreTransProtoForInboundPkt", -1070202875);
        if ( v133 )
        {
          memset(v221, 0, sizeof(v221));
          v34 = a3;
          IPsecFillPkt5Tuple(v132, a2, a3, a4, v185, (__int64)v184, (__int64)v221);
          IPSecFireDiagEvent((unsigned int)v221, 0, 0, 1, 0, v133, a15);
        }
        else
        {
          v34 = a3;
        }
        if ( (int)v133 < 0 )
        {
          v82 = 0;
          v173 = 0;
LABEL_168:
          v29 = ListEntry;
          goto LABEL_169;
        }
        goto LABEL_312;
      }
      v174 = *(_DWORD *)(v32 + 480);
    }
    v34 = a3;
LABEL_312:
    v33 = 0;
    goto LABEL_12;
  }
  WfpReportError(v128, (int)"WfpAllocateFromPerProcessorLookasideList");
  v82 = 0;
  v173 = 0;
LABEL_169:
  if ( v20 )
    *(_DWORD *)(v20 + 136) &= ~0x800000u;
  if ( v22 )
  {
    v93 = *(_QWORD *)v188;
    if ( (*(_DWORD *)(v22 + 136) & 0x2000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v188 + 8LL) + 136LL) |= 0x2000000u;
    if ( (*(_DWORD *)(v22 + 136) & 0x100000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v93 + 8) + 136LL) |= 0x100000u;
    *(_DWORD *)(v22 + 136) &= ~0x800000u;
    LOBYTE(v63) = 1;
    NetioDereferenceNetBufferList(v22, v63);
    if ( v82 == 2 )
    {
      v82 = 0;
      v173 = 0;
    }
  }
  if ( !v29 )
    return v82;
  v94 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v95 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  if ( (unsigned int)v94 >= *(_DWORD *)gRemoteEndpointLookasideList )
    v94 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
  v96 = *(_QWORD *)(v95 + 8 * v94);
  if ( !*(_BYTE *)(v96 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, *(_QWORD *)(v95 + 8 * v94));
  ++*(_DWORD *)(v96 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v96) >= *(_WORD *)(v96 + 16) )
  {
    ++*(_DWORD *)(v96 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v96 + 56))(v29, v96);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v96, v29);
  }
  return v173;
}

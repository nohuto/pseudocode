/*
 * XREFs of TcpListenerReceive @ 0x1C0022DA0
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     QimInspectCreateEndpoint @ 0x1C00216BC (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleAuthorizeAccept @ 0x1C0023B20 (WfpAleAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700 (TcpCleanupListenerWorkQueueRoutine.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C00AA7A4 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSMatchNetPolicy @ 0x1C00AAFD4 (EQoSMatchNetPolicy.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00AB278 (EQoSDereferenceQoSProfile.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00AB4F0 (EQoSDereferenceQoSFlow.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x1C00B0948 (TcpLogPacketDiscard.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     InetInspectRespondDatagram @ 0x1C0118264 (InetInspectRespondDatagram.c)
 *     InetGetRandomRngNumber @ 0x1C0118900 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     Template_pqz @ 0x1C0120F5C (Template_pqz.c)
 *     TcpInspectConnectionOnListener @ 0x1C0122628 (TcpInspectConnectionOnListener.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpCreateSynTcb @ 0x1C01278B0 (TcpCreateSynTcb.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C012FE4C (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int *a5,
        __int64 a6,
        _SLIST_ENTRY *a7)
{
  unsigned int *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r12
  char v14; // cl
  unsigned __int64 v15; // rcx
  char v16; // si
  __int64 v17; // rax
  int v18; // edx
  __int64 SynTcb; // rbx
  _QWORD *v20; // rcx
  __int64 result; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int16 v24; // bx
  __int64 v25; // rsi
  int Endpoint; // edi
  __int16 v27; // r8
  PSLIST_ENTRY v28; // rbx
  int v29; // eax
  __int64 v30; // rcx
  __int16 v31; // di
  PSLIST_ENTRY v32; // r13
  PSLIST_ENTRY v33; // rsi
  KIRQL v34; // bl
  int *v35; // rbx
  int v36; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v38; // rax
  PSLIST_ENTRY v39; // rbx
  __int64 v40; // rdx
  void *v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r8
  __int64 *i; // rbx
  void *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  signed __int32 v49; // eax
  __int64 v50; // rbx
  __int64 v51; // rax
  bool v52; // zf
  _QWORD *PoolWithTag; // rax
  int v54; // edi
  int *v55; // rbx
  int v56; // eax
  _DWORD *v57; // rcx
  ULONG v58; // eax
  int v59; // edx
  PSLIST_ENTRY v60; // rbx
  _QWORD *v61; // rdx
  int v62; // eax
  KIRQL v63; // [rsp+78h] [rbp-90h]
  __int16 v64; // [rsp+7Ah] [rbp-8Eh]
  __int16 v65; // [rsp+7Ch] [rbp-8Ch]
  __int64 v66; // [rsp+80h] [rbp-88h] BYREF
  int v67; // [rsp+88h] [rbp-80h] BYREF
  unsigned int *v68; // [rsp+90h] [rbp-78h]
  __int64 v69; // [rsp+98h] [rbp-70h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-68h]
  int v71; // [rsp+A8h] [rbp-60h] BYREF
  int v72; // [rsp+ACh] [rbp-5Ch]
  __int64 *v73; // [rsp+B0h] [rbp-58h]
  int v74; // [rsp+B8h] [rbp-50h]
  __int64 ExactMatchByType; // [rsp+C8h] [rbp-40h]
  __int64 v76; // [rsp+D0h] [rbp-38h]
  int v77; // [rsp+D8h] [rbp-30h]
  __int64 v78; // [rsp+E0h] [rbp-28h]
  _QWORD *v79; // [rsp+E8h] [rbp-20h]
  __int64 v80; // [rsp+F0h] [rbp-18h]
  _SLIST_ENTRY *v81; // [rsp+F8h] [rbp-10h]
  __int64 v82; // [rsp+100h] [rbp-8h]
  __int16 v83; // [rsp+108h] [rbp+0h] BYREF
  __int64 v84; // [rsp+110h] [rbp+8h]
  __int64 v85; // [rsp+118h] [rbp+10h]
  __int64 v86; // [rsp+120h] [rbp+18h]
  __int64 v87; // [rsp+128h] [rbp+20h]
  __int64 v88; // [rsp+130h] [rbp+28h]
  __int64 v89; // [rsp+138h] [rbp+30h]
  void *v90; // [rsp+140h] [rbp+38h]
  PSLIST_ENTRY v91; // [rsp+148h] [rbp+40h]
  __int64 v92; // [rsp+158h] [rbp+50h]
  _QWORD v93[2]; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+170h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+188h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v96; // [rsp+1A0h] [rbp+98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v97; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v98[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v100[2]; // [rsp+1F8h] [rbp+F0h] BYREF

  v8 = a5;
  v9 = 0LL;
  v10 = a1;
  v11 = a3;
  v82 = a6;
  v81 = a7;
  v79 = a4;
  v73 = a3;
  v78 = a1;
  v68 = a5;
  while ( 1 )
  {
    v12 = *v11;
    v13 = *(_QWORD *)(*v11 + 72);
    if ( (*(_BYTE *)(v13 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v13 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           v12,
                           *(unsigned __int16 *)(v10 + 24),
                           (_DWORD)a3,
                           *(unsigned __int16 *)(v13 + 2),
                           *(_WORD *)v13,
                           *v11,
                           4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          v13,
          v10,
          *(_QWORD *)(*v11 + 32),
          *(_QWORD *)(*v11 + 24),
          *(_DWORD *)(*v11 + 20),
          *(_BYTE *)(*v11 + 16) & 1);
        TcpLogPacketDiscard(*(unsigned __int16 *)(v10 + 24), *v11);
      }
      goto LABEL_20;
    }
    if ( (*(_BYTE *)(v12 + 16) & 1) != 0
      || !v8[2]
      || v8[2] <= (unsigned __int16)InetGetRandomRngNumber(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 80) + 24LL)
                                                                     + 8LL * *v8) + 80LL) )
    {
      break;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
LABEL_20:
    v20 = *(_QWORD **)*v11;
    *v11 = (__int64)v20;
    if ( v20 == v79 )
      goto LABEL_23;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a2 + 8));
    if ( (*(_DWORD *)(a2 + 28) & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      goto LABEL_23;
    }
  }
  v14 = *(_BYTE *)(a2 + 241);
  if ( (v14 & 0x40) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    v15 = (unsigned __int64)*v8 << 7;
    ++*(_QWORD *)(v15 + *(_QWORD *)(v10 + 128) + 80);
    if ( (unsigned int)InetInspectRespondDatagram(
                         v15,
                         *(unsigned __int16 *)(v10 + 24),
                         (_DWORD)a3,
                         *(unsigned __int16 *)(v13 + 2),
                         *(_WORD *)v13,
                         *v11,
                         4 * (*(unsigned __int8 *)(v13 + 12) >> 4)) == 1 )
      TcpResetSend(
        v13,
        v10,
        *(_QWORD *)(*v11 + 32),
        *(_QWORD *)(*v11 + 24),
        *(_DWORD *)(*v11 + 20),
        *(_BYTE *)(*v11 + 16) & 1);
    goto LABEL_20;
  }
  if ( SynAttackInProgress )
  {
    v16 = 1;
    if ( (*(_BYTE *)(a2 + 243) & 4) == 0 )
      goto LABEL_12;
  }
  else
  {
    v16 = 0;
  }
  if ( (v14 & 0x20) != 0 )
  {
LABEL_12:
    v67 = 5;
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    if ( !v16 )
    {
      v17 = TcpInspectListenerReceive(a2, v13, v10, (_DWORD)v11, (__int64)&v67);
      v9 = v17;
      if ( !v17 || v17 == -1 )
        goto LABEL_19;
    }
    SynTcb = TcpCreateSynTcb(
               a2,
               v10,
               v82,
               (_DWORD)v81,
               *(_WORD *)(v13 + 2),
               *(_WORD *)v13,
               *(_QWORD *)(*v11 + 32),
               *(_QWORD *)(*v11 + 24),
               *(_DWORD *)(*v11 + 20),
               v13);
    if ( SynTcb )
    {
      if ( (v67 & 0xFFFFFF) != 5 )
      {
        *(_DWORD *)(SynTcb + 164) = v67;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(SynTcb + 131) & 4) != 0)
          && (dword_1C01C6D34 & 0x40000) != 0 )
        {
          v98[0] = SynTcb;
          v98[1] = 0LL;
          Template_pqz(
            (unsigned int)L"Updating Template Accept SYNTCB.",
            v18,
            (unsigned int)v98,
            SynTcb,
            v67,
            (__int64)L"Updating Template Accept SYNTCB.");
        }
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SynTcb);
      _InterlockedIncrement((volatile signed __int32 *)(SynTcb + 8));
      if ( !v16 )
        *(_QWORD *)(SynTcb + 96) = v9;
      if ( (*(_BYTE *)(a2 + 241) & 0x20) == 0
        || (v62 = TcpInspectConnectionOnListener((PEX_RUNDOWN_REF)a2, (PKSPIN_LOCK)SynTcb), v62 == 1) )
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)SynTcb);
      }
      else if ( v62 == 3 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SynTcb, 2u);
      }
      else if ( v62 == 2 )
      {
        TcpCloseSynTcb((PKSPIN_LOCK)SynTcb);
        TcpResetSend(
          v13,
          v10,
          *(_QWORD *)(*v11 + 32),
          *(_QWORD *)(*v11 + 24),
          *(_DWORD *)(*v11 + 20),
          *(_BYTE *)(*v11 + 16) & 1);
      }
      else
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SynTcb);
      }
      TcpDereferenceSynTcb(SynTcb);
      *v11 = *(_QWORD *)*v11;
      goto LABEL_23;
    }
    if ( v9 )
      InetInspectCleanupEndpoint(v9);
    goto LABEL_18;
  }
  LODWORD(v69) = 5;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
  if ( *(_QWORD *)(a2 + 40) == v10 )
  {
    v22 = *(_QWORD *)(a2 + 248);
  }
  else if ( v10 == *(_QWORD *)(a2 + 272) )
  {
    v22 = *(_QWORD *)(a2 + 264);
  }
  else
  {
    v22 = 0LL;
  }
  v93[1] = *v11;
  v23 = *(_QWORD *)(v10 + 48);
  v93[0] = v22;
  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(v23 + 56))(v93) )
    goto LABEL_20;
  v24 = *(_WORD *)(v10 + 24);
  v25 = *(_QWORD *)(a2 + 80);
  Endpoint = WfpAleEndpointCreationHandler(
               v25,
               v24,
               1,
               6,
               *(_QWORD *)(a2 + 48),
               *(_QWORD *)(a2 + 168),
               0LL,
               0LL,
               (PSLIST_ENTRY *)&v66);
  if ( Endpoint < 0 )
  {
    v28 = (PSLIST_ENTRY)v66;
  }
  else
  {
    v27 = v24;
    v28 = (PSLIST_ENTRY)v66;
    Endpoint = QimInspectCreateEndpoint(v25, v66, v27, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(v28);
      WfpAleEndpointTeardownHandler(v28);
      v28 = 0LL;
      v66 = 0LL;
    }
  }
  if ( Endpoint )
    goto LABEL_18;
  v9 = 0LL;
  v29 = InetInspectReceiveTcpDatagram(
          (__int64)v28,
          *(_WORD *)(v10 + 24),
          *(_WORD *)(v13 + 2),
          *(_WORD *)v13,
          0LL,
          *v11,
          1,
          4 * (*(unsigned __int8 *)(v13 + 12) >> 4),
          0LL);
  if ( v29 != 1 )
  {
    if ( !v29 )
      TcpDiscardReceive(v10, *v11, *(_QWORD *)*v11, 0, 0);
    InetInspectCleanupEndpoint(v28);
    v8 = v68;
    goto LABEL_20;
  }
  v30 = *v11;
  v31 = *(_WORD *)(v10 + 24);
  v32 = v28 + 37;
  v72 = 4 * (*(unsigned __int8 *)(v13 + 12) >> 4);
  v74 = *(_DWORD *)(v30 + 48);
  v64 = *(_WORD *)v13;
  v70 = *(_QWORD *)(v30 + 24);
  v65 = *(_WORD *)(v13 + 2);
  v80 = *(_QWORD *)(v30 + 32);
  v92 = v30;
  v84 = 0LL;
  v33 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v71 = 0;
  v83 = 0;
  if ( HIDWORD(v28[38].Next) != EQoSPolicyEpoch )
  {
    v34 = KfRaiseIrql(2u);
    v63 = v34;
    _InterlockedIncrement(&dword_1C01C32A8);
    if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
    {
      _InterlockedDecrement(&dword_1C01C32A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &LockHandle);
      _InterlockedIncrement(&dword_1C01C32A8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01C32A8);
      KeLowerIrql(v34);
      HIDWORD(v32[1].Next) = EQoSPolicyEpoch;
      goto LABEL_48;
    }
    _InterlockedDecrement(&dword_1C01C32A8);
    v39 = (PSLIST_ENTRY)v66;
    if ( (*(_DWORD *)(v66 + 32) & 0x200) == 0 )
      InitializeEndpointContextFromParentContext(v66);
    v40 = *((_QWORD *)&v39[27].Next + 1) + 8LL;
    v41 = **(void ***)(*((_QWORD *)&v39[28].Next[6].Next + 1) + 8LL);
    if ( ((__int64)v32[1].Next & 0x40000000) != 0 )
      v33 = v32 + 2;
    if ( v80 )
    {
      v42 = *(_QWORD *)(v80 + 8);
      v84 = *(_QWORD *)(v42 + 16);
      v43 = *(_DWORD *)(v42 + 48);
    }
    else
    {
      v43 = 0;
      v84 = 0LL;
    }
    LODWORD(v85) = v43;
    v83 = 127;
    HIWORD(v85) = v65;
    v91 = v33;
    LOWORD(v86) = v64;
    WORD2(v85) = v31;
    v87 = v80;
    v88 = v70;
    HIDWORD(v86) = 6;
    v89 = v40;
    v90 = v41;
    if ( (v31 == 2 || v31 == 23) && v40 && v41 && v80 && v70 )
    {
      _InterlockedIncrement(&dword_1C01C32A8);
      if ( !KeTestSpinLock(&EQoSPolicyTableListLock) )
      {
        _InterlockedDecrement(&dword_1C01C32A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&EQoSPolicyTableListLock, &v96);
        _InterlockedIncrement(&dword_1C01C32A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v96);
      }
      for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
      {
        v46 = (void *)i[4];
        if ( !v46 )
          break;
        if ( RtlEqualSid(v46, v41) )
        {
          if ( i )
          {
            v47 = EQoSMatchNetPolicy(i, &v83);
            v44 = v47;
            if ( v47 )
            {
              v48 = *(_QWORD *)(v47 + 136);
              do
                v49 = *(_DWORD *)(v48 + 32);
              while ( (v49 & 1) == 0
                   && v49 != _InterlockedCompareExchange((volatile signed __int32 *)(v48 + 32), v49 + 2, v49) );
              ExactMatchByType = *(_QWORD *)(v44 + 136);
              if ( ExactMatchByType )
                goto LABEL_80;
            }
          }
          break;
        }
      }
      ExactMatchByType = EQoSpPolicyFindExactMatchByType(&v83, 0LL, v44);
LABEL_80:
      v77 = EQoSPolicyEpoch;
      _InterlockedDecrement(&dword_1C01C32A8);
      v50 = ExactMatchByType;
      if ( ExactMatchByType )
      {
        v51 = EQoSGetQoSProfileFlowHandle(ExactMatchByType, v84, v44, 0LL);
        v76 = v51;
        if ( v51 )
        {
          if ( v51 != -1 )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v94);
            while ( *((_DWORD *)&v32->Next + 2) )
              ;
            v52 = *((_QWORD *)&v32[1].Next + 1) == 0LL;
            HIDWORD(v32[1].Next) = v77;
            if ( v52 )
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
              *((_QWORD *)&v32[1].Next + 1) = PoolWithTag;
              if ( !PoolWithTag )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
                KeLowerIrql(v63);
                EQoSDereferenceQoSProfile(ExactMatchByType);
                EQoSDereferenceQoSFlow(v76);
                v11 = v73;
                goto LABEL_48;
              }
              *PoolWithTag = 0LL;
              PoolWithTag[1] = 0LL;
              PoolWithTag[2] = 0LL;
            }
            *(_QWORD *)(*((_QWORD *)&v32[1].Next + 1) + 8LL) = ExactMatchByType;
            *(_QWORD *)(*((_QWORD *)&v32[1].Next + 1) + 16LL) = v76;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
            KeLowerIrql(v63);
            v11 = v73;
            goto LABEL_48;
          }
          --v77;
        }
        EQoSDereferenceQoSProfile(v50);
      }
    }
    else
    {
      v77 = EQoSPolicyEpoch;
    }
    HIDWORD(v32[1].Next) = v77;
    KeLowerIrql(v63);
    v11 = v73;
  }
LABEL_48:
  _InterlockedOr((volatile signed __int32 *)(v66 + 608), 0x80u);
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 )
  {
    switch ( v36 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        DpcTimeCount = WatchdogInformation.DpcTimeCount;
        v38 = v35 + 8;
        break;
      case 2:
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v38 = v35 + 4;
        break;
      case 3:
        ++v35[26];
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v38 = v35 + 14;
        break;
      default:
        goto LABEL_98;
    }
  }
  else
  {
    *v35 = 3;
    *((_QWORD *)v35 + 7) = 0LL;
    v38 = v35 + 14;
    *((_QWORD *)v35 + 8) = 0LL;
    *((_QWORD *)v35 + 9) = 0LL;
    *((_QWORD *)v35 + 10) = 0LL;
    *((_QWORD *)v35 + 11) = 0LL;
    *((_QWORD *)v35 + 12) = 0LL;
    *((_QWORD *)v35 + 1) = 0LL;
    *((_QWORD *)v35 + 2) = 0LL;
    *((_QWORD *)v35 + 3) = 0LL;
    *((_QWORD *)v35 + 4) = 0LL;
    *((_QWORD *)v35 + 5) = 0LL;
    *((_QWORD *)v35 + 6) = 0LL;
    v35[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *v38 = DpcTimeCount;
LABEL_98:
  if ( (int)WfpAleAuthorizeAccept(
              v66,
              *(_BYTE *)(v92 + 16) & 1,
              v64,
              v74,
              v72,
              *(_QWORD *)(v92 + 56),
              *(_DWORD *)(v92 + 64),
              *(NET_BUFFER_LIST **)(v92 + 8),
              (__int64)&v69,
              (__int64)&v71) < 0 )
    v54 = (v71 & 0x20000000) != 0 ? 3 : 0;
  else
    v54 = 1;
  v55 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v56 = *v55;
  if ( *v55 == 1 )
  {
    memset(&v97, 0, sizeof(v97));
    KeQueryDpcWatchdogInformation(&v97);
    v58 = v97.DpcTimeCount;
    v57 = v55 + 8;
  }
  else if ( v56 == 2 )
  {
    v57 = v55 + 4;
    v58 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v56 != 3 )
      goto LABEL_109;
    --v55[26];
    v57 = v55 + 14;
    v58 = MEMORY[0xFFFFF78000000008];
    if ( !v55[26] )
      *v55 = 0;
  }
  v57[2] += v58 - *v57;
LABEL_109:
  if ( v54 != 1 )
  {
    if ( v54 == 3 )
      *(_DWORD *)(*(_QWORD *)(*v11 + 8) + 140LL) = -1073741790;
    InetInspectCleanupEndpoint(v66);
    v10 = v78;
    goto LABEL_18;
  }
  v10 = v78;
  v60 = TcpCreateAndAcceptTcb(
          a2,
          v78,
          0LL,
          v13,
          v66,
          *(void **)(*v11 + 32),
          *(_QWORD *)(*v11 + 24),
          *(_DWORD *)(*v11 + 20),
          v82,
          v81);
  if ( !v60 )
  {
LABEL_18:
    v8 = v68;
LABEL_19:
    v9 = 0LL;
    goto LABEL_20;
  }
  if ( (v69 & 0xFFFFFF) != 5 )
  {
    HIDWORD(v60[33].Next) = v69;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (WORD1(v60[36].Next) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x40000) != 0 )
    {
      v100[0] = v60;
      v100[1] = 0LL;
      Template_pqz(
        (unsigned int)L"Updating Template Accept TCB.",
        v59,
        (unsigned int)v100,
        (_DWORD)v60,
        v69,
        (__int64)L"Updating Template Accept TCB.");
    }
  }
  v61 = *(_QWORD **)*v11;
  *v11 = (__int64)v61;
  if ( (HIDWORD(v60[7].Next) & 4) == 0 || v61 == v79 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v60);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v60[6].Next + 2, 0xFFFFFFFF) == 1 )
    {
      if ( (HIDWORD(v60[7].Next) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, &v60[30]);
      }
      else
      {
        v60[30].Next = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
  }
  else
  {
    TcpTcbReceive(v10, (__int64)v60, v11, v79, v68, 0LL);
  }
LABEL_23:
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, a2 + 128);
    }
    else
    {
      *(_QWORD *)(a2 + 128) = 0LL;
      return TcpCleanupListenerWorkQueueRoutine();
    }
  }
  return result;
}

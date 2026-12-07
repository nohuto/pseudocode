/*
 * XREFs of WfpAleAuthorizeSend
 * Callers:
 *     WfpAleConnectAcceptIndicate
 * Callees:
 *     __security_check_cookie
 *     IpNlpDereferenceNextHop
 *     IpNlpReferenceNextHop
 *     memset
 *     WfpAcquireSpinLock
 *     WfpAleAuditEvent
 *     WfpAleHandleSendCompletion
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizeSend
 *     WfpPoolAllocNonPaged
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 *     WPP_SF_sd
 *     WPP_SF_sDd
 */

__int64 __fastcall WfpAleAuthorizeSend(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        unsigned __int64 a6,
        __int16 a7,
        __int64 a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        void *a15,
        __int64 a16,
        __int64 a17,
        _DWORD *a18,
        __int64 a19,
        __int64 a20)
{
  ULONG64 v20; // rbx
  unsigned int **v21; // rax
  unsigned __int16 *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r12
  __int16 v25; // r14
  __int16 v26; // si
  __int16 v27; // di
  __int64 v28; // r15
  char v29; // r13
  __int64 v30; // rdi
  __int64 v31; // rsi
  __int64 v32; // rdi
  _BYTE *Pool2; // r14
  __int64 v34; // rbx
  __int64 v35; // rcx
  const char *v36; // rdx
  _BYTE *v37; // rax
  bool v38; // zf
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  void *v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rax
  char v45; // di
  _DWORD *v46; // rcx
  unsigned __int64 v48; // rdx
  __int64 v49; // rtt
  unsigned __int64 v50; // rbx
  ULONG64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r10
  PKSPIN_LOCK v54; // rbx
  _DWORD *v55; // r12
  __int64 v56; // rcx
  __int64 v57; // r13
  PKSPIN_LOCK v58; // rbx
  _DWORD *v59; // r12
  __int64 v60; // rcx
  __int64 v61; // r8
  PIO_WORKITEM *v62; // rcx
  signed __int64 v63; // rax
  bool v64; // cc
  signed __int64 v65; // rax
  int v66[2]; // [rsp+20h] [rbp-150h]
  __int64 v67; // [rsp+28h] [rbp-148h]
  __int64 v68; // [rsp+38h] [rbp-138h]
  char v69[8]; // [rsp+40h] [rbp-130h]
  _DWORD v70[3]; // [rsp+F4h] [rbp-7Ch] BYREF
  PKSPIN_LOCK v71; // [rsp+100h] [rbp-70h]
  __int16 v72; // [rsp+108h] [rbp-68h]
  int v73; // [rsp+10Ch] [rbp-64h]
  __int64 v74; // [rsp+110h] [rbp-60h]
  __int64 v75; // [rsp+118h] [rbp-58h]
  __int64 v76; // [rsp+120h] [rbp-50h] BYREF
  unsigned __int64 v77; // [rsp+128h] [rbp-48h] BYREF
  __int64 v78; // [rsp+130h] [rbp-40h]
  __int64 v79; // [rsp+138h] [rbp-38h] BYREF
  __int128 v80; // [rsp+140h] [rbp-30h] BYREF
  __int64 v81; // [rsp+150h] [rbp-20h]
  PVOID P; // [rsp+158h] [rbp-18h]
  PVOID Context; // [rsp+160h] [rbp-10h]
  unsigned __int64 v84; // [rsp+168h] [rbp-8h] BYREF
  __int128 v85; // [rsp+170h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+10h] BYREF
  _KLOCK_QUEUE_HANDLE v87; // [rsp+198h] [rbp+28h] BYREF
  __int64 v88[44]; // [rsp+1B0h] [rbp+40h] BYREF
  __int64 v89[2]; // [rsp+310h] [rbp+1A0h] BYREF
  __int128 v90; // [rsp+320h] [rbp+1B0h]
  __int64 v91; // [rsp+330h] [rbp+1C0h]

  *(_QWORD *)&v70[1] = a6;
  v84 = a6;
  HIWORD(v70[0]) = a7;
  v78 = a8;
  v79 = a12;
  P = a15;
  v71 = a1;
  v75 = a19;
  v73 = a3;
  v72 = a2;
  Context = a9;
  v81 = a20;
  v74 = a4;
  memset(v88, 0, 0x158uLL);
  DWORD2(v85) = 0;
  DWORD2(v80) = 0;
  *(_QWORD *)&v85 = 0LL;
  *(_QWORD *)&v80 = 0LL;
  *(_OWORD *)v89 = 0LL;
  LODWORD(v91) = 0;
  v90 = 0LL;
  LOBYTE(v70[0]) = 0;
  v77 = 0LL;
  if ( dword_14022C548 )
  {
    v20 = KeQueryInterruptTimePrecise(&v77);
  }
  else
  {
    v20 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v76 = 0LL;
  memset(v88, 0, 0x158uLL);
  v88[2] = 0LL;
  v88[5] = 0LL;
  v88[4] = 0LL;
  v88[27] = v74;
  LOWORD(v88[28]) = a5;
  HIDWORD(v88[1]) = 4;
  if ( v72 == 2 )
  {
    *(_DWORD *)((char *)&v88[28] + 2) = **(_DWORD **)&v70[1];
  }
  else
  {
    *(_OWORD *)((char *)&v88[28] + 2) = **(_OWORD **)&v70[1];
  }
  WORD1(v88[30]) = HIWORD(v70[0]);
  if ( v78 )
  {
    *(__int64 *)((char *)&v88[30] + 4) = *(_QWORD *)v78;
  }
  v88[32] = (__int64)Context;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  v88[34] = (__int64)P;
  IpNlpReferenceNextHop((unsigned int *)P);
  v88[40] = v79;
  v88[3] = (__int64)WfpAlepAuthorizeSendCompletion;
  LODWORD(v88[33]) = a10;
  LOBYTE(v88[41]) = 0;
  v88[9] = v20;
  v21 = *(unsigned int ***)(v74 + 16);
  LOBYTE(v88[10]) = 1;
  if ( v72 == 2 )
  {
    LODWORD(v85) = 3;
    v88[7] = (__int64)&dword_14022F4AC;
    v22 = (unsigned __int16 *)"*";
    LODWORD(v77) = 48;
    v88[6] = (__int64)&dword_14022F4B0;
    v88[8] = (__int64)&dword_14022F4A8;
    DWORD2(v85) = _byteswap_ulong(**v21);
    LODWORD(v80) = 3;
    DWORD2(v80) = _byteswap_ulong(**(_DWORD **)&v70[1]);
  }
  else
  {
    LODWORD(v85) = 11;
    LOWORD(v77) = 50;
    v22 = (unsigned __int16 *)&unk_1401E5DB4;
    v88[7] = (__int64)&dword_14022F4D0;
    v88[6] = (__int64)&dword_14022F4D4;
    v88[8] = (__int64)&dword_14022F4CC;
    *((_QWORD *)&v85 + 1) = *v21;
    *((_QWORD *)&v80 + 1) = __PAIR64__(HIDWORD(v84), v70[1]);
    LODWORD(v80) = 11;
  }
  WfpAleInsertEndpoint((__int64)v71);
  v91 = 0LL;
  v23 = *(_QWORD *)(v74 + 8);
  v24 = v79;
  v25 = HIWORD(v70[0]);
  v26 = a5;
  v27 = v72;
  *(_OWORD *)v89 = 0LL;
  v90 = 0LL;
  v28 = WfpAlepAuthorizeSend(
          v71,
          v77,
          v22,
          v72,
          v73,
          v74,
          &v85,
          a5,
          *(_BYTE *)(v74 + 24),
          *(_QWORD *)(v23 + 16),
          *(__int64 *)&v70[1],
          &v80,
          SHIWORD(v70[0]),
          v78,
          (int **)Context,
          a10,
          a11,
          v79,
          (__int64)v88,
          a13,
          a14,
          (__int64)P,
          a16,
          a17,
          v89,
          (_QWORD *)v75,
          v81,
          (__int64)v70,
          (int *)&v76 + 1,
          (__int64)&v76);
  *a18 = v91;
  v29 = BYTE1(v88[10]);
  if ( BYTE1(v88[10]) )
  {
    goto LABEL_20;
  }
  if ( *(_QWORD *)v75 && *(_BYTE *)v81 == BYTE1(v88[10]) && (*(_DWORD *)(*(_QWORD *)v75 + 48LL) & 0x8000) != 0 )
  {
    LODWORD(v28) = -1073741790;
    goto LABEL_82;
  }
  if ( !v28 )
  {
LABEL_20:
    v30 = v75;
    v31 = *(_QWORD *)v75;
    if ( !*(_QWORD *)v75 )
    {
LABEL_78:
      v26 = a5;
      goto LABEL_79;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( gAleDebugEnabled )
    {
      v32 = 20LL;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'LelA');
      if ( Pool2 )
      {
        v34 = 0LL;
        v35 = 2147483646LL;
        v36 = "WfpAleAuthorizeSend";
        v37 = Pool2;
        do
        {
          if ( !v35 || !*v36 )
          {
            v30 = v75;
            *v37 = 0;
            goto LABEL_49;
          }
          *v37++ = *v36++;
          --v35;
          --v32;
        }
        while ( v32 );
        *(v37 - 1) = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          v66[0] = -2147024774;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "StringCchCopyA",
            *(_QWORD *)v66);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          v66[0] = -2147024774;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpStringCchCopyA",
            *(_QWORD *)v66);
          v30 = v75;
          goto LABEL_49;
        }
        goto LABEL_31;
      }
      v34 = -1073741801LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v66[0] = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "ExAllocatePool2",
          *(_QWORD *)v66);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        v66[0] = -1073741801;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          *(_QWORD *)v66);
LABEL_31:
        v30 = v75;
        goto LABEL_49;
      }
      v30 = v75;
    }
    else
    {
      v34 = 0LL;
      Pool2 = 0LL;
    }
LABEL_49:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v31, &LockHandle);
    while ( *(_DWORD *)(v31 + 8) )
    {
      ;
    }
    v38 = gAleDebugEnabled == 1;
    *(_QWORD *)(v31 + 16) = KeGetCurrentThread();
    if ( v38 && !v34 )
    {
      *(_QWORD *)(v31 + 24) = Pool2;
    }
    if ( (v71[6] & 0x10) == 0
      && ((v39 = *((unsigned int *)v71 + 10), (unsigned int)v39 > 0x3A)
       || (v40 = 0x400000000020002LL, !_bittest64(&v40, v39)))
      && (*((_DWORD *)v71 + 13) & 0x2000) != 0
      || v24 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v30 + 52LL), 0x2000u);
      if ( v24
        && (v81 || !*(_QWORD *)(*(_QWORD *)v30 + 448LL))
        && *(_DWORD *)(v31 + 40) == 6
        && (*(_DWORD *)(v31 + 48) & 0x10) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)v30 + 448LL) = v24;
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 496));
      }
    }
    v41 = *(_QWORD *)v30;
    v38 = gAleDebugEnabled == 1;
    v42 = 0LL;
    *(_QWORD *)(*(_QWORD *)v30 + 16LL) = 0LL;
    if ( v38 )
    {
      v42 = *(void **)(v41 + 24);
      *(_QWORD *)(v41 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v42 )
    {
      ExFreePoolWithTag(v42, 0);
    }
    _InterlockedOr((volatile signed __int32 *)(v31 + 52), 0x80u);
    if ( v29 && !LOBYTE(v70[0]) )
    {
      v43 = v88[42];
      memset(&v87, 0, sizeof(v87));
      WfpAcquireSpinLock((PKSPIN_LOCK)v88[42], &v87);
      v38 = gWfpPerProContext == 0;
      v44 = *(_QWORD *)v30;
      v45 = *(_BYTE *)(v43 + 328);
      *(_QWORD *)(v43 + 16) = v44;
      if ( !v38 )
      {
        v46 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v46 == 4 )
        {
          *v46 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v87);
      if ( v45 )
      {
        WfpAleHandleSendCompletion(v43, *(_QWORD *)(v43 + 16));
        return 259LL;
      }
    }
    v25 = HIWORD(v70[0]);
    goto LABEL_78;
  }
LABEL_79:
  if ( v29 )
  {
    return 259LL;
  }
  v27 = v72;
LABEL_82:
  v84 = 0LL;
  v79 = 0LL;
  if ( gIsClientSku )
  {
    v48 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL > wfpAleTelemetryLastOutboundTime
      && v48 - wfpAleTelemetryLastOutboundTime >= 0x124F80 )
    {
      v49 = wfpAleTelemetryLastOutboundTime;
      if ( v49 == _InterlockedCompareExchange64(&wfpAleTelemetryLastOutboundTime, v48, wfpAleTelemetryLastOutboundTime)
        && dword_14022C548
        && qword_14022F608
        && !BYTE1(v88[10]) )
      {
        LODWORD(v50) = 0;
        v51 = KeQueryInterruptTimePrecise(&v84);
        if ( v51 > v88[9] )
        {
          v50 = (v51 - v88[9]) / 0xA;
        }
        if ( !WfpPoolAllocNonPaged(0x18uLL, 'tgha', &v79) )
        {
          v52 = v79;
          *(_DWORD *)v79 = 0;
          *(_BYTE *)(v52 + 4) = 5;
          *(_DWORD *)(v52 + 8) = v50;
          NetioInsertWorkQueue((__int64)&unk_14022F5E8, v52 + 16);
        }
      }
    }
  }
  if ( LODWORD(v89[0]) != 4097 )
  {
    if ( v27 == 2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 6u )
      {
        v57 = v74;
        v58 = v71;
        v59 = *(_DWORD **)&v70[1];
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          *(_DWORD *)v69 = *((_DWORD *)v71 + 10);
          LODWORD(v68) = (unsigned __int16)__ROR2__(v25, 8);
          LODWORD(v67) = (unsigned __int16)__ROR2__(v26, 8);
          WPP_SF_S_IPV4_d_IPV4_dd(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(const wchar_t **)(v71[60] + 16),
            **(_QWORD **)(v74 + 16),
            v67,
            *(_QWORD *)&v70[1],
            v68,
            *(_QWORD *)v69);
        }
        goto LABEL_129;
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 6u )
    {
      v57 = v74;
      v58 = v71;
      v59 = *(_DWORD **)&v70[1];
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v69 = *((_DWORD *)v71 + 10);
        LODWORD(v68) = (unsigned __int16)__ROR2__(v25, 8);
        LODWORD(v67) = (unsigned __int16)__ROR2__(v26, 8);
        WPP_SF_S_IPV6_d_IPV6_dd(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(const wchar_t **)(v71[60] + 16),
          **(_QWORD **)(v74 + 16),
          v67,
          *(_QWORD *)&v70[1],
          v68,
          *(_QWORD *)v69);
      }
LABEL_129:
      if ( !(_BYTE)auditInformation )
      {
        goto LABEL_143;
      }
      if ( v27 == 2 )
      {
        if ( v73 != 1 )
        {
LABEL_132:
          v60 = v78;
          goto LABEL_133;
        }
      }
      else if ( v27 != 23 || v73 != 58 )
      {
        goto LABEL_132;
      }
      v60 = v78;
      v25 = __ROR2__(*(unsigned __int8 *)(v78 + 5), 8);
LABEL_133:
      if ( v27 == 2 )
      {
        if ( v73 != 1 )
        {
          goto LABEL_142;
        }
      }
      else if ( v27 != 23 || v73 != 58 )
      {
        goto LABEL_142;
      }
      v26 = __ROR2__(*(unsigned __int8 *)(v60 + 4), 8);
LABEL_142:
      WfpAleAuditEvent(
        5156,
        8,
        v77,
        *(const wchar_t **)(v58[60] + 16),
        *(unsigned __int16 *)(v58[60] + 10),
        v27,
        v57,
        v26,
        v59,
        v25,
        *((_WORD *)v58 + 20),
        *(_QWORD *)(v58[60] + 32),
        0LL,
        0LL,
        v90,
        v89[0],
        HIDWORD(v76),
        v76,
        a11);
      goto LABEL_143;
    }
    v57 = v74;
    v59 = *(_DWORD **)&v70[1];
    v58 = v71;
    goto LABEL_129;
  }
  _InterlockedIncrement((volatile signed __int32 *)v88[7]);
  v53 = v74;
  if ( *(_DWORD *)(v74 + 24) != 1 )
  {
    goto LABEL_104;
  }
  if ( v27 == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      v54 = v71;
      v55 = *(_DWORD **)&v70[1];
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        *(_DWORD *)v69 = *((_DWORD *)v71 + 10);
        LODWORD(v68) = (unsigned __int16)__ROR2__(v25, 8);
        LODWORD(v67) = (unsigned __int16)__ROR2__(v26, 8);
        WPP_SF_S_IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          0xEu,
          (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(const wchar_t **)(v71[60] + 16),
          **(_QWORD **)(v74 + 16),
          v67,
          *(_QWORD *)&v70[1],
          v68,
          *(_QWORD *)v69);
        v53 = v74;
      }
      goto LABEL_105;
    }
LABEL_104:
    v54 = v71;
    v55 = *(_DWORD **)&v70[1];
    goto LABEL_105;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
  {
    goto LABEL_104;
  }
  v54 = v71;
  v55 = *(_DWORD **)&v70[1];
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    *(_DWORD *)v69 = *((_DWORD *)v71 + 10);
    LODWORD(v68) = (unsigned __int16)__ROR2__(v25, 8);
    LODWORD(v67) = (unsigned __int16)__ROR2__(v26, 8);
    WPP_SF_S_IPV6_d_IPV6_dd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
      *(const wchar_t **)(v71[60] + 16),
      **(_QWORD **)(v74 + 16),
      v67,
      *(_QWORD *)&v70[1],
      v68,
      *(_QWORD *)v69);
    v53 = v74;
  }
LABEL_105:
  if ( HIBYTE(auditInformation) )
  {
    if ( v27 == 2 )
    {
      if ( v73 != 1 )
      {
LABEL_108:
        v56 = v78;
        goto LABEL_109;
      }
    }
    else if ( v27 != 23 || v73 != 58 )
    {
      goto LABEL_108;
    }
    v56 = v78;
    v25 = __ROR2__(*(unsigned __int8 *)(v78 + 5), 8);
LABEL_109:
    if ( v27 == 2 )
    {
      if ( v73 != 1 )
      {
        goto LABEL_118;
      }
    }
    else if ( v27 != 23 || v73 != 58 )
    {
      goto LABEL_118;
    }
    v26 = __ROR2__(*(unsigned __int8 *)(v56 + 4), 8);
LABEL_118:
    WfpAleAuditEvent(
      5157,
      16,
      v77,
      *(const wchar_t **)(v54[60] + 16),
      *(unsigned __int16 *)(v54[60] + 10),
      v27,
      v53,
      v26,
      v55,
      v25,
      *((_WORD *)v54 + 20),
      *(_QWORD *)(v54[60] + 32),
      0LL,
      0LL,
      v90,
      v89[0],
      HIDWORD(v76),
      v76,
      a11);
  }
LABEL_143:
  IpNlpDereferenceNextHop((volatile signed __int64 *)P);
  v62 = (PIO_WORKITEM *)Context;
  v63 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 19, 0xFFFFFFFFFFFFFFFFuLL);
  v64 = v63 <= 1;
  v65 = v63 - 1;
  if ( v64 )
  {
    if ( v65 )
    {
      __fastfail(0xEu);
    }
    IoQueueWorkItem(v62[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v62);
  }
  if ( (int)v28 < 0
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v67) = v28;
    v66[0] = 2962;
    WPP_SF_sDd(WPP_GLOBAL_Control->Logger, 0x10u, v61, "WfpAleAuthorizeSend", *(_QWORD *)v66, v67);
  }
  return (unsigned int)v28;
}

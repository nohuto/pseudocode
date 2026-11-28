/*
 * XREFs of WfpAleAuthorizeSend @ 0x1400E85F0
 * Callers:
 *     WfpAleConnectAcceptIndicate @ 0x1400E7510 (WfpAleConnectAcceptIndicate.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1400BC51C (WfpAleHandleSendCompletion.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x140139D64 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WPP_SF_sDd @ 0x140153988 (WPP_SF_sDd_ea_140153988.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x14017575C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        KSPIN_LOCK *a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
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
  __int64 v20; // rbx
  unsigned int **v21; // rax
  __int64 v22; // rax
  __int64 v23; // r12
  __int16 v24; // r14
  __int16 v25; // si
  __int16 v26; // di
  __int64 v27; // r15
  char v28; // r13
  __int64 v29; // rdi
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 Pool2; // r14
  __int64 v33; // rbx
  __int64 v34; // rcx
  const char *v35; // rdx
  _BYTE *v36; // rax
  bool v37; // zf
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  void *v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // di
  _DWORD *v45; // rcx
  unsigned __int64 v47; // rdx
  __int64 v48; // rtt
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r10
  PKSPIN_LOCK v53; // rbx
  _DWORD *v54; // r12
  __int64 v55; // rcx
  __int64 v56; // r13
  PKSPIN_LOCK v57; // rbx
  _DWORD *v58; // r12
  __int64 v59; // rcx
  int v60; // r8d
  PIO_WORKITEM *v61; // rcx
  signed __int64 v62; // rax
  bool v63; // cc
  signed __int64 v64; // rax
  int v65[2]; // [rsp+20h] [rbp-150h]
  _DWORD v66[3]; // [rsp+F4h] [rbp-7Ch] BYREF
  PKSPIN_LOCK v67; // [rsp+100h] [rbp-70h]
  __int16 v68; // [rsp+108h] [rbp-68h]
  int v69; // [rsp+10Ch] [rbp-64h]
  __int64 v70; // [rsp+110h] [rbp-60h]
  __int64 v71; // [rsp+118h] [rbp-58h]
  __int64 v72; // [rsp+120h] [rbp-50h] BYREF
  __int64 v73; // [rsp+128h] [rbp-48h] BYREF
  __int64 v74; // [rsp+130h] [rbp-40h]
  __int64 v75; // [rsp+138h] [rbp-38h] BYREF
  __int64 v76; // [rsp+140h] [rbp-30h] BYREF
  unsigned __int32 v77; // [rsp+148h] [rbp-28h]
  int v78; // [rsp+14Ch] [rbp-24h]
  __int64 v79; // [rsp+150h] [rbp-20h]
  PVOID P; // [rsp+158h] [rbp-18h]
  PVOID Context; // [rsp+160h] [rbp-10h]
  __int64 v82; // [rsp+168h] [rbp-8h] BYREF
  __int64 v83; // [rsp+170h] [rbp+0h] BYREF
  unsigned int *v84; // [rsp+178h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+198h] [rbp+28h] BYREF
  __int64 v87[44]; // [rsp+1B0h] [rbp+40h] BYREF
  __int64 v88[2]; // [rsp+310h] [rbp+1A0h] BYREF
  __int128 v89; // [rsp+320h] [rbp+1B0h]
  __int64 v90; // [rsp+330h] [rbp+1C0h]

  *(_QWORD *)&v66[1] = a6;
  v82 = a6;
  HIWORD(v66[0]) = a7;
  v74 = a8;
  v75 = a12;
  P = a15;
  v67 = a1;
  v71 = a19;
  v69 = a3;
  v68 = a2;
  Context = a9;
  v79 = a20;
  v70 = a4;
  memset(v87, 0, 0x158uLL);
  LODWORD(v84) = 0;
  v77 = 0;
  v83 = 0LL;
  v76 = 0LL;
  *(_OWORD *)v88 = 0LL;
  LODWORD(v90) = 0;
  v89 = 0LL;
  LOBYTE(v66[0]) = 0;
  v73 = 0LL;
  if ( dword_14022C548 )
    v20 = KeQueryInterruptTimePrecise(&v73);
  else
    v20 = MEMORY[0xFFFFF78000000008];
  v72 = 0LL;
  memset(v87, 0, 0x158uLL);
  v87[2] = 0LL;
  v87[5] = 0LL;
  v87[4] = 0LL;
  v87[27] = v70;
  LOWORD(v87[28]) = a5;
  HIDWORD(v87[1]) = 4;
  if ( v68 == 2 )
    *(_DWORD *)((char *)&v87[28] + 2) = **(_DWORD **)&v66[1];
  else
    *(_OWORD *)((char *)&v87[28] + 2) = **(_OWORD **)&v66[1];
  WORD1(v87[30]) = HIWORD(v66[0]);
  if ( v74 )
    *(__int64 *)((char *)&v87[30] + 4) = *(_QWORD *)v74;
  v87[32] = (__int64)Context;
  if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 19) <= 1 )
    __fastfail(0xEu);
  v87[34] = (__int64)P;
  IpNlpReferenceNextHop((unsigned int *)P);
  v87[40] = v75;
  v87[3] = (__int64)WfpAlepAuthorizeSendCompletion;
  LODWORD(v87[33]) = a10;
  LOBYTE(v87[41]) = 0;
  v87[9] = v20;
  v21 = *(unsigned int ***)(v70 + 16);
  LOBYTE(v87[10]) = 1;
  if ( v68 == 2 )
  {
    LODWORD(v83) = 3;
    v87[7] = (__int64)&dword_14022F4AC;
    LODWORD(v73) = 48;
    v87[6] = (__int64)&dword_14022F4B0;
    v87[8] = (__int64)&dword_14022F4A8;
    LODWORD(v84) = _byteswap_ulong(**v21);
    LODWORD(v76) = 3;
    v77 = _byteswap_ulong(**(_DWORD **)&v66[1]);
  }
  else
  {
    LODWORD(v83) = 11;
    LOWORD(v73) = 50;
    v87[7] = (__int64)&dword_14022F4D0;
    v87[6] = (__int64)&dword_14022F4D4;
    v87[8] = (__int64)&dword_14022F4CC;
    v84 = *v21;
    v77 = v66[1];
    v78 = HIDWORD(v82);
    LODWORD(v76) = 11;
  }
  WfpAleInsertEndpoint((__int64)v67);
  v90 = 0LL;
  v22 = *(_QWORD *)(v70 + 8);
  v23 = v75;
  v24 = HIWORD(v66[0]);
  v25 = a5;
  v26 = v68;
  *(_OWORD *)v88 = 0LL;
  v89 = 0LL;
  v27 = WfpAlepAuthorizeSend(
          v67,
          v69,
          v70,
          (__int64)&v83,
          a5,
          *(_BYTE *)(v70 + 24),
          *(_QWORD *)(v22 + 16),
          *(__int64 *)&v66[1],
          (__int64)&v76,
          SHIWORD(v66[0]),
          v74,
          (__int64)Context,
          a10,
          a11,
          v75,
          (__int64)v87,
          a13,
          a14,
          (__int64)P,
          a16,
          a17,
          (__int64)v88,
          v71,
          v79,
          (__int64)v66,
          (__int64)&v72 + 4,
          (__int64)&v72);
  *a18 = v90;
  v28 = BYTE1(v87[10]);
  if ( BYTE1(v87[10]) )
    goto LABEL_20;
  if ( *(_QWORD *)v71 && *(_BYTE *)v79 == BYTE1(v87[10]) && (*(_DWORD *)(*(_QWORD *)v71 + 48LL) & 0x8000) != 0 )
  {
    LODWORD(v27) = -1073741790;
    goto LABEL_82;
  }
  if ( !v27 )
  {
LABEL_20:
    v29 = v71;
    v30 = *(_QWORD *)v71;
    if ( !*(_QWORD *)v71 )
    {
LABEL_78:
      v25 = a5;
      goto LABEL_79;
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( gAleDebugEnabled )
    {
      v31 = 20LL;
      Pool2 = ExAllocatePool2(64LL, 20LL, 1281715265LL);
      if ( Pool2 )
      {
        v33 = 0LL;
        v34 = 2147483646LL;
        v35 = "WfpAleAuthorizeSend";
        v36 = (_BYTE *)Pool2;
        do
        {
          if ( !v34 || !*v35 )
          {
            v29 = v71;
            *v36 = 0;
            goto LABEL_49;
          }
          *v36++ = *v35++;
          --v34;
          --v31;
        }
        while ( v31 );
        *(v36 - 1) = 0;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          v65[0] = -2147024774;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "StringCchCopyA",
            *(_QWORD *)v65);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          v65[0] = -2147024774;
          WPP_SF_sd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
            "WfpStringCchCopyA",
            *(_QWORD *)v65);
          v29 = v71;
          goto LABEL_49;
        }
        goto LABEL_31;
      }
      v33 = -1073741801LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v65[0] = -1073741801;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "ExAllocatePool2",
          *(_QWORD *)v65);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v65[0] = -1073741801;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          *(_QWORD *)v65);
LABEL_31:
        v29 = v71;
        goto LABEL_49;
      }
      v29 = v71;
    }
    else
    {
      v33 = 0LL;
      Pool2 = 0LL;
    }
LABEL_49:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v30, &LockHandle);
    while ( *(_DWORD *)(v30 + 8) )
      ;
    v37 = gAleDebugEnabled == 1;
    *(_QWORD *)(v30 + 16) = KeGetCurrentThread();
    if ( v37 && !v33 )
      *(_QWORD *)(v30 + 24) = Pool2;
    if ( (v67[6] & 0x10) == 0
      && ((v38 = *((unsigned int *)v67 + 10), (unsigned int)v38 > 0x3A)
       || (v39 = 0x400000000020002LL, !_bittest64(&v39, v38)))
      && (*((_DWORD *)v67 + 13) & 0x2000) != 0
      || v23 )
    {
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v29 + 52LL), 0x2000u);
      if ( v23
        && (v79 || !*(_QWORD *)(*(_QWORD *)v29 + 448LL))
        && *(_DWORD *)(v30 + 40) == 6
        && (*(_DWORD *)(v30 + 48) & 0x10) == 0 )
      {
        *(_QWORD *)(*(_QWORD *)v29 + 448LL) = v23;
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 496));
      }
    }
    v40 = *(_QWORD *)v29;
    v37 = gAleDebugEnabled == 1;
    v41 = 0LL;
    *(_QWORD *)(*(_QWORD *)v29 + 16LL) = 0LL;
    if ( v37 )
    {
      v41 = *(void **)(v40 + 24);
      *(_QWORD *)(v40 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v41 )
      ExFreePoolWithTag(v41, 0);
    _InterlockedOr((volatile signed __int32 *)(v30 + 52), 0x80u);
    if ( v28 && !LOBYTE(v66[0]) )
    {
      v42 = v87[42];
      memset(&v86, 0, sizeof(v86));
      WfpAcquireSpinLock((PKSPIN_LOCK)v87[42], &v86);
      v37 = gWfpPerProContext == 0;
      v43 = *(_QWORD *)v29;
      v44 = *(_BYTE *)(v42 + 328);
      *(_QWORD *)(v42 + 16) = v43;
      if ( !v37 )
      {
        v45 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v45 == 4 )
          *v45 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v86);
      if ( v44 )
      {
        WfpAleHandleSendCompletion(v42, *(_QWORD *)(v42 + 16));
        return 259LL;
      }
    }
    v24 = HIWORD(v66[0]);
    goto LABEL_78;
  }
LABEL_79:
  if ( v28 )
    return 259LL;
  v26 = v68;
LABEL_82:
  v82 = 0LL;
  v75 = 0LL;
  if ( gIsClientSku )
  {
    v47 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    if ( MEMORY[0xFFFFF78000000008] / 0x2710uLL > wfpAleTelemetryLastOutboundTime
      && v47 - wfpAleTelemetryLastOutboundTime >= 0x124F80 )
    {
      v48 = wfpAleTelemetryLastOutboundTime;
      if ( v48 == _InterlockedCompareExchange64(&wfpAleTelemetryLastOutboundTime, v47, wfpAleTelemetryLastOutboundTime)
        && dword_14022C548
        && qword_14022F608
        && !BYTE1(v87[10]) )
      {
        LODWORD(v49) = 0;
        v50 = KeQueryInterruptTimePrecise(&v82);
        if ( v50 > v87[9] )
          v49 = (v50 - v87[9]) / 0xA;
        if ( !WfpPoolAllocNonPaged(24LL, 0x74676861u, &v75) )
        {
          v51 = v75;
          *(_DWORD *)v75 = 0;
          *(_BYTE *)(v51 + 4) = 5;
          *(_DWORD *)(v51 + 8) = v49;
          NetioInsertWorkQueue(&unk_14022F5E8, v51 + 16);
        }
      }
    }
  }
  if ( LODWORD(v88[0]) != 4097 )
  {
    if ( v26 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
      {
        v56 = v70;
        v57 = v67;
        v58 = *(_DWORD **)&v66[1];
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            16,
            (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
            *(_QWORD *)(v67[60] + 16),
            **(_QWORD **)(v70 + 16),
            __ROR2__(v25, 8),
            *(__int64 *)&v66[1],
            __ROR2__(v24, 8),
            *((_DWORD *)v67 + 10));
        goto LABEL_129;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u )
    {
      v56 = v70;
      v57 = v67;
      v58 = *(_DWORD **)&v66[1];
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17,
          (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(_QWORD *)(v67[60] + 16),
          **(_QWORD **)(v70 + 16),
          __ROR2__(v25, 8),
          *(__int64 *)&v66[1],
          __ROR2__(v24, 8),
          *((_DWORD *)v67 + 10));
LABEL_129:
      if ( !(_BYTE)auditInformation )
        goto LABEL_143;
      if ( v26 == 2 )
      {
        if ( v69 != 1 )
        {
LABEL_132:
          v59 = v74;
          goto LABEL_133;
        }
      }
      else if ( v26 != 23 || v69 != 58 )
      {
        goto LABEL_132;
      }
      v59 = v74;
      v24 = __ROR2__(*(unsigned __int8 *)(v74 + 5), 8);
LABEL_133:
      if ( v26 == 2 )
      {
        if ( v69 != 1 )
          goto LABEL_142;
      }
      else if ( v26 != 23 || v69 != 58 )
      {
        goto LABEL_142;
      }
      v25 = __ROR2__(*(unsigned __int8 *)(v59 + 4), 8);
LABEL_142:
      WfpAleAuditEvent(
        0x1424u,
        8,
        v73,
        *(const wchar_t **)(v57[60] + 16),
        *(unsigned __int16 *)(v57[60] + 10),
        v26,
        v56,
        v25,
        v58,
        v24,
        *((_WORD *)v57 + 20),
        *(_QWORD *)(v57[60] + 32),
        0LL,
        0LL,
        v89,
        v88[0],
        HIDWORD(v72),
        v72,
        a11);
      goto LABEL_143;
    }
    v56 = v70;
    v58 = *(_DWORD **)&v66[1];
    v57 = v67;
    goto LABEL_129;
  }
  _InterlockedIncrement((volatile signed __int32 *)v87[7]);
  v52 = v70;
  if ( *(_DWORD *)(v70 + 24) != 1 )
    goto LABEL_104;
  if ( v26 == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v53 = v67;
      v54 = *(_DWORD **)&v66[1];
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
          *(_QWORD *)(v67[60] + 16),
          **(_QWORD **)(v70 + 16),
          __ROR2__(v25, 8),
          *(__int64 *)&v66[1],
          __ROR2__(v24, 8),
          *((_DWORD *)v67 + 10));
        v52 = v70;
      }
      goto LABEL_105;
    }
LABEL_104:
    v53 = v67;
    v54 = *(_DWORD **)&v66[1];
    goto LABEL_105;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_104;
  v53 = v67;
  v54 = *(_DWORD **)&v66[1];
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_9293ce36c04f3e29d9e4f3f0d4470836_Traceguids,
      *(_QWORD *)(v67[60] + 16),
      **(_QWORD **)(v70 + 16),
      __ROR2__(v25, 8),
      *(__int64 *)&v66[1],
      __ROR2__(v24, 8),
      *((_DWORD *)v67 + 10));
    v52 = v70;
  }
LABEL_105:
  if ( HIBYTE(auditInformation) )
  {
    if ( v26 == 2 )
    {
      if ( v69 != 1 )
      {
LABEL_108:
        v55 = v74;
        goto LABEL_109;
      }
    }
    else if ( v26 != 23 || v69 != 58 )
    {
      goto LABEL_108;
    }
    v55 = v74;
    v24 = __ROR2__(*(unsigned __int8 *)(v74 + 5), 8);
LABEL_109:
    if ( v26 == 2 )
    {
      if ( v69 != 1 )
        goto LABEL_118;
    }
    else if ( v26 != 23 || v69 != 58 )
    {
      goto LABEL_118;
    }
    v25 = __ROR2__(*(unsigned __int8 *)(v55 + 4), 8);
LABEL_118:
    WfpAleAuditEvent(
      0x1425u,
      16,
      v73,
      *(const wchar_t **)(v53[60] + 16),
      *(unsigned __int16 *)(v53[60] + 10),
      v26,
      v52,
      v25,
      v54,
      v24,
      *((_WORD *)v53 + 20),
      *(_QWORD *)(v53[60] + 32),
      0LL,
      0LL,
      v89,
      v88[0],
      HIDWORD(v72),
      v72,
      a11);
  }
LABEL_143:
  IpNlpDereferenceNextHop((volatile signed __int64 *)P);
  v61 = (PIO_WORKITEM *)Context;
  v62 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 19, 0xFFFFFFFFFFFFFFFFuLL);
  v63 = v62 <= 1;
  v64 = v62 - 1;
  if ( v63 )
  {
    if ( v64 )
      __fastfail(0xEu);
    IoQueueWorkItem(v61[18], (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v61);
  }
  if ( (int)v27 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 16, v60, (unsigned int)"WfpAleAuthorizeSend", 146, v27);
  }
  return (unsigned int)v27;
}

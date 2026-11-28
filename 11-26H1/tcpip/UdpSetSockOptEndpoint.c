/*
 * XREFs of UdpSetSockOptEndpoint @ 0x14009E800
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14009E290 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140033F9C (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     UdpCacheDefaultUsoInformation @ 0x14003CB84 (UdpCacheDefaultUsoInformation.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     InetInitializeSessionInformationAf @ 0x1400B79A0 (InetInitializeSessionInformationAf.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1400F2CA0 (UdpPortReservationWorkQueueRoutine.c)
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 *     InetResolveEffectiveFamilyAf @ 0x14010DEA0 (InetResolveEffectiveFamilyAf.c)
 *     UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140111270 (UdpSetSockOptEndpointSetSessionInfoComplete.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     InetInspectSocketPropertyValue @ 0x140129AE0 (InetInspectSocketPropertyValue.c)
 *     UdpUninitTimestampQueue @ 0x14012BEC8 (UdpUninitTimestampQueue.c)
 *     InetHandleSockOptSioWakeIf @ 0x140139F6C (InetHandleSockOptSioWakeIf.c)
 *     InetWakeReleasePortAf @ 0x14014EC08 (InetWakeReleasePortAf.c)
 *     InetInspectFirewallSystemPort @ 0x140156BF4 (InetInspectFirewallSystemPort.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x14016CA70 (UdpScheduleNotificationChannelSetupRequest.c)
 *     EQoSDeleteQoSFlow @ 0x140184C04 (EQoSDeleteQoSFlow.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        struct _KSPIN_LOCK_QUEUE *a2,
        KSPIN_LOCK *a3,
        int a4,
        unsigned int a5,
        struct _KSPIN_LOCK_QUEUE *Source2,
        KSPIN_LOCK *a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v10; // ebx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // ebx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  int Next; // edx
  bool v21; // zf
  __int16 v22; // ax
  KSPIN_LOCK v23; // rcx
  KSPIN_LOCK v24; // rax
  __int16 v25; // bx
  __int64 Pool2; // rax
  int v27; // eax
  int v28; // ecx
  __int64 v29; // rcx
  _DWORD *v30; // rdx
  unsigned int v31; // r14d
  int v32; // esi
  __int16 v33; // bx
  unsigned int v34; // r8d
  unsigned int v35; // r10d
  KSPIN_LOCK v36; // rax
  int v37; // eax
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v39; // rax
  int v40; // r8d
  unsigned int v41; // edx
  char v42; // r14
  KSPIN_LOCK v43; // rcx
  int v44; // eax
  __int64 v45; // r13
  PVOID v46; // r12
  KSPIN_LOCK v47; // r15
  KSPIN_LOCK v48; // rbx
  int v49; // eax
  int v50; // edx
  KSPIN_LOCK v51; // r8
  char v52; // cl
  KSPIN_LOCK v53; // rdx
  _DWORD *v54; // rcx
  _DWORD **v55; // rax
  void **v56; // r8
  signed __int64 v57; // rbx
  __int64 v58; // rax
  _QWORD *v59; // rbx
  KSPIN_LOCK v60; // r13
  int v61; // ecx
  int v62; // edx
  int v63; // eax
  __int64 v64; // rax
  void *v65; // rsi
  __int64 v66; // rax
  __int64 *v67; // rdx
  struct _KLOCK_QUEUE_HANDLE *v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // rax
  void *v73; // rsi
  __int64 *v74; // rax
  _QWORD *v75; // rcx
  int v76; // r8d
  __int16 v77; // ax
  __int64 v78; // r13
  PKSPIN_LOCK v79; // r12
  __int64 v80; // r8
  PKSPIN_LOCK v81; // rax
  char *v82; // rcx
  int *v83; // rax
  int *v84; // rcx
  struct _KSPIN_LOCK_QUEUE *v85; // rax
  struct _KSPIN_LOCK_QUEUE *v86; // rdx
  KSPIN_LOCK v87; // rcx
  KSPIN_LOCK v88; // r8
  int v89; // r12d
  __int64 v90; // rax
  __int64 (__fastcall *v91)(_QWORD *); // rax
  int v92; // eax
  char v94; // [rsp+30h] [rbp-D0h]
  char v95; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v97; // [rsp+68h] [rbp-98h]
  _DWORD *v98; // [rsp+70h] [rbp-90h] BYREF
  int v99; // [rsp+78h] [rbp-88h]
  _DWORD *v100; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v101; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v102; // [rsp+90h] [rbp-70h] BYREF
  struct _KSPIN_LOCK_QUEUE *v103; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK *v104; // [rsp+B0h] [rbp-50h]
  int *v105; // [rsp+B8h] [rbp-48h]
  _QWORD *v106; // [rsp+C0h] [rbp-40h]
  signed __int64 *v107; // [rsp+C8h] [rbp-38h]
  _QWORD v108[3]; // [rsp+D0h] [rbp-30h] BYREF
  int v109; // [rsp+E8h] [rbp-18h]
  int v110; // [rsp+ECh] [rbp-14h]
  __int64 v111; // [rsp+F0h] [rbp-10h]
  __int64 v112; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v113; // [rsp+100h] [rbp+0h]
  int v114; // [rsp+108h] [rbp+8h]
  unsigned int v115; // [rsp+10Ch] [rbp+Ch]
  struct _KSPIN_LOCK_QUEUE *v116; // [rsp+110h] [rbp+10h]
  int v117; // [rsp+118h] [rbp+18h]
  int v118; // [rsp+11Ch] [rbp+1Ch]
  signed __int64 *v119; // [rsp+120h] [rbp+20h]
  unsigned int v120; // [rsp+128h] [rbp+28h]
  int v121; // [rsp+12Ch] [rbp+2Ch]
  struct _KSPIN_LOCK_QUEUE *v122; // [rsp+130h] [rbp+30h]
  __int64 (__fastcall *v123)(PVOID); // [rsp+138h] [rbp+38h]
  __int64 v124; // [rsp+140h] [rbp+40h]
  KSPIN_LOCK v125; // [rsp+148h] [rbp+48h]
  __int128 v126; // [rsp+150h] [rbp+50h]
  __int64 v127; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE v128; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int128 v129; // [rsp+190h] [rbp+90h] BYREF
  __int128 v130; // [rsp+1A0h] [rbp+A0h]
  _OWORD v131[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = a4;
  v97 = a4;
  v104 = a3;
  v103 = a2;
  v106 = a10;
  v107 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 )
  {
    v132.LockQueue = 0LL;
    if ( (byte_14023682C & 8) != 0 )
    {
      v132.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
      v12 = (int)a7;
      if ( !Source2 )
        v12 = 0;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_SETSOCKOPT,
        (__int64)&v132,
        SpinLock,
        a4,
        a5,
        v12,
        Source2);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( v10 == 17 )
  {
    switch ( a5 )
    {
      case 1u:
        if ( a7 )
        {
          *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x40 : 0) | SpinLock[3] & 0xFFFFFFBF;
          v14 = 0;
LABEL_166:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v14;
        }
        goto LABEL_165;
      case 2u:
        if ( (unsigned __int64)a7 >= 4 )
        {
          *((_DWORD *)SpinLock + 92) = Source2->Next;
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
          v14 = 0;
          goto LABEL_166;
        }
LABEL_165:
        v14 = -1073741306;
        goto LABEL_166;
      case 3u:
        if ( (unsigned __int64)a7 >= 4 )
        {
          v14 = 0;
          *((_DWORD *)SpinLock + 96) = Source2->Next;
          goto LABEL_166;
        }
        goto LABEL_165;
    }
LABEL_60:
    v14 = -1073741811;
    goto LABEL_166;
  }
  if ( v10 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( !a7 )
        goto LABEL_165;
      v15 = *((_DWORD *)SpinLock + 6);
      if ( (v15 & 1) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x10 : 0) | v15 & 0xFFFFFFEF;
        v14 = 0;
        goto LABEL_166;
      }
LABEL_73:
      v14 = -1073741256;
      goto LABEL_166;
    }
    goto LABEL_245;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 != 65532 )
      goto LABEL_245;
    v14 = 0;
    if ( a5 == -1744830229 )
    {
      if ( (unsigned __int64)a7 < 8 )
        goto LABEL_165;
      Next = (int)Source2->Next;
      v21 = ((__int64)Source2->Next & 0xFFFFFFFC) == 0;
      LODWORD(Source2->Next) &= 0xFFFFFFFC;
      if ( !v21 )
        goto LABEL_60;
      if ( (Next & 2) == 0 )
        goto LABEL_63;
      v22 = WORD2(Source2->Next);
      if ( !v22 )
        goto LABEL_60;
      v23 = SpinLock[45];
      if ( !v23 || v22 == *(_WORD *)(v23 + 18) )
      {
LABEL_63:
        *((_DWORD *)SpinLock + 6) ^= ((Next << 18) ^ *((_DWORD *)SpinLock + 6)) & 0x40000;
        v24 = SpinLock[45];
        if ( (Next & 2) != 0 )
        {
          if ( !v24 )
          {
            v25 = WORD2(Source2->Next);
            Pool2 = ExAllocatePool2(64LL, 24LL, 1416651861LL);
            if ( Pool2 )
            {
              *(_QWORD *)(Pool2 + 8) = Pool2;
              *(_QWORD *)Pool2 = Pool2;
              *(_WORD *)(Pool2 + 18) = v25;
              v14 = 0;
              *(_WORD *)(Pool2 + 16) = 0;
              SpinLock[45] = Pool2;
            }
            else
            {
              v14 = -1073741670;
            }
          }
        }
        else if ( v24 )
        {
          UdpUninitTimestampQueue(SpinLock + 45);
        }
        goto LABEL_166;
      }
      goto LABEL_131;
    }
    if ( a5 == -1744830443 )
    {
      if ( (unsigned __int64)a7 < 2 )
        goto LABEL_165;
      v27 = *((_DWORD *)SpinLock + 6);
      if ( (v27 & 1) != 0 )
        goto LABEL_73;
      if ( (v27 & 0x4100) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = v27 | 0x2000;
        *((_WORD *)SpinLock + 85) = Source2->Next;
        goto LABEL_166;
      }
      goto LABEL_131;
    }
    if ( a5 != -2013265909 && a5 != -2013265894 )
    {
      if ( a5 == -1744830430 )
      {
        v14 = InetInspectFirewallSystemPort(SpinLock[9], Source2, a7);
        goto LABEL_166;
      }
      if ( a5 + 1744830264 <= 0x16 && (v28 = 4194317, _bittest(&v28, a5 + 1744830264)) || a5 == -671088439 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)InetInspectSocketOption(SpinLock, SpinLock[9], a5, Source2, a7, a8, a9, a10);
      }
      if ( a5 == 1476395213 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v29 = SpinLock[9];
        if ( v29 && a9 >= 8 && a8 )
        {
          *a8 = WfpAleQueryOrInsertEndpointHandle(v29);
          if ( a10 )
            *a10 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v14;
      }
      if ( a5 + 1744830364 <= 2 )
      {
        v58 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
        v59 = (_QWORD *)v58;
        if ( !v58 )
        {
          v14 = -1073741801;
          goto LABEL_166;
        }
        *(_QWORD *)(v58 + 8) = SpinLock;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v59[2] = v103;
        v59[3] = v104;
        v59[8] = a9;
        *((_DWORD *)v59 + 8) = a5;
        v59[5] = Source2;
        v59[6] = a7;
        v59[7] = a8;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v59);
        }
        else
        {
          *v59 = 0LL;
          UdpPortReservationWorkQueueRoutine(v59);
        }
        return 259;
      }
      switch ( a5 )
      {
        case 0x48000025u:
          if ( a9 >= 8 )
          {
            v30 = (_DWORD *)SpinLock[37];
            if ( v30 )
            {
              v31 = v30[3];
              v32 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 8LL) + 8LL);
              v33 = *(_WORD *)(SpinLock[39] + 24);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v33 == 23 )
              {
                v34 = 1024;
                v35 = 0x8000;
              }
              else
              {
                v34 = 256;
                v35 = 0x4000;
              }
              v14 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, signed __int64 *))UdpRssHash + 3))(
                      *((unsigned int *)SpinLock + 71),
                      v35,
                      v31,
                      v34,
                      v32,
                      a8);
              *a10 = (((__int64)v14 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
            }
            else
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)-1073741634;
            }
          }
          else
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741306;
          }
          return (unsigned int)v14;
        case 0x98000013:
          if ( !Source2 || (unsigned __int64)a7 < 0x20 )
            goto LABEL_165;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
            goto LABEL_60;
          return (unsigned int)UdpScheduleNotificationChannelSetupRequest(SpinLock, Source2, &LockHandle);
        case 0x98000014:
          if ( !Source2 || !a8 || (unsigned __int64)a7 < 0x10 || a9 < 4 )
            goto LABEL_165;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
            goto LABEL_60;
          v36 = SpinLock[23];
          if ( v36 )
          {
            v130 = 0LL;
            memset(v131, 0, sizeof(v131));
            v129 = v36;
            NetioNcmTlObjectRequest(&v129, 2LL);
            v37 = DWORD2(v131[0]);
            *(_DWORD *)a8 = DWORD2(v131[0]);
            if ( v37 != 1 || (SpinLock[3] & 4) != 0 )
            {
LABEL_117:
              if ( a10 )
                *a10 = 4LL;
              goto LABEL_120;
            }
          }
          else if ( (SpinLock[3] & 4) != 0 )
          {
            v14 = -1073741637;
LABEL_120:
            if ( dword_14022C424 )
            {
              v132.LockQueue = 0LL;
              if ( (byte_140236823 & 0x10) != 0 )
              {
                ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)SpinLock[6]);
                v95 = *(_DWORD *)a8;
                v94 = ProcessId;
                v39 = SpinLock[23];
                v40 = (*((_DWORD *)SpinLock + 6) >> 2) & 1;
                v132.LockQueue.Lock = 0LL;
                v132.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
                McTemplateK0ppqqqqq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                  (unsigned int)&v132,
                  (_DWORD)SpinLock,
                  v39,
                  v40,
                  v94,
                  0,
                  v95,
                  v14,
                  LockHandle.LockQueue.Next,
                  LockHandle.LockQueue.Lock,
                  *(_QWORD *)&LockHandle.OldIrql);
              }
            }
            goto LABEL_166;
          }
          *(_DWORD *)a8 = 5;
          goto LABEL_117;
      }
      if ( a5 != -1744830232 )
      {
        if ( a5 == -1744830231 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v51 = SpinLock[5];
          v52 = *(_WORD *)(v51 + 24) == 23 && (SpinLock[3] & 0x10) == 0;
          return (unsigned int)InetHandleSockOptSioWakeIf(
                                 (_DWORD)Source2,
                                 (_DWORD)a7,
                                 v51,
                                 SpinLock[14],
                                 SpinLock[10],
                                 v52,
                                 (__int64)UdpWakePortPool);
        }
        if ( a5 != -1744830230 )
        {
          v10 = v97;
          goto LABEL_245;
        }
        if ( a9 < 8 || (unsigned __int64)a7 < 4 )
          goto LABEL_165;
        v53 = SpinLock[45];
        if ( v53 )
        {
          v54 = *(_DWORD **)v53;
          if ( *(_QWORD *)v53 == v53 )
          {
LABEL_160:
            v14 = -1073741661;
          }
          else
          {
            while ( 1 )
            {
              v55 = *(_DWORD ***)v54;
              if ( v54[6] == LODWORD(Source2->Next) )
                break;
              v54 = *(_DWORD **)v54;
              if ( v55 == (_DWORD **)v53 )
                goto LABEL_160;
            }
            if ( v55[1] != v54 || (v56 = (void **)*((_QWORD *)v54 + 1), *v56 != v54) )
              __fastfail(3u);
            *v56 = v55;
            v55[1] = v56;
            --*(_WORD *)(v53 + 16);
            v57 = *((_QWORD *)v54 + 2);
            ExFreePoolWithTag(v54, 0);
            *a8 = v57;
            v14 = 0;
            *a10 = 8LL;
          }
          goto LABEL_166;
        }
LABEL_131:
        v14 = -1073741637;
        goto LABEL_166;
      }
      if ( (unsigned __int64)a7 < 4 )
        goto LABEL_165;
      v41 = *((_DWORD *)SpinLock + 6);
      v42 = 0;
      if ( ((v41 >> 15) & 1) != (LODWORD(Source2->Next) == 1) )
      {
        if ( LODWORD(Source2->Next) == 1 )
        {
          if ( (v41 & 1) != 0 )
          {
            if ( !SpinLock[13] )
            {
              v14 = -1073741255;
              goto LABEL_166;
            }
            if ( (v41 & 2) == 0 )
              goto LABEL_131;
            goto LABEL_133;
          }
        }
        else if ( (v41 & 0x10000) != 0 )
        {
LABEL_133:
          v42 = 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v43 = SpinLock[13];
          if ( LODWORD(Source2->Next) == 1 )
          {
            v44 = InetWakeAcquirePort(
                    *((unsigned __int16 *)SpinLock + 84),
                    SpinLock[5],
                    SpinLock[14],
                    *(_QWORD *)(v43 + 8),
                    (__int64)UdpWakePortPool);
          }
          else
          {
            v45 = *(_QWORD *)(v43 + 8);
            v46 = UdpWakePortPool;
            v47 = SpinLock[5];
            v48 = SpinLock[14];
            LOWORD(v97) = *((_WORD *)SpinLock + 84);
            v44 = InetWakeReleasePortAf((unsigned __int16)v97, v47, v45, UdpWakePortPool);
            if ( v44 >= 0 && v48 != v47 )
              v44 = InetWakeReleasePortAf((unsigned __int16)v97, v48, v45, v46);
          }
          if ( v44 < 0 )
            v44 = -1073741637;
          v14 = v44;
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          if ( v14 < 0 )
            goto LABEL_166;
        }
      }
      v49 = 0;
      if ( LODWORD(Source2->Next) == 1 )
        v49 = 0x8000;
      v50 = v49 | SpinLock[3] & 0xFFFF7FFF;
      *((_DWORD *)SpinLock + 6) = v50;
      if ( v42 )
        *((_DWORD *)SpinLock + 6) = v50 ^ ((2 * v50) ^ v50) & 0x10000;
      goto LABEL_166;
    }
    if ( !SpinLock[9] )
    {
      v14 = -1073741808;
      goto LABEL_166;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
      __fastfail(0xEu);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v60 = SpinLock[9];
    if ( a5 == -2013265909 )
    {
      v61 = *(_DWORD *)(v60 + 648);
      v62 = 0;
      memset(&v102, 0, sizeof(v102));
      if ( (v61 & 1) != 0 )
      {
        if ( (v61 & 0x200) != 0 )
        {
          v62 = 1;
        }
        else if ( (v61 & 0x400) != 0 )
        {
          v62 = 2;
        }
      }
      else if ( (v61 & 2) != 0 )
      {
        if ( (v61 & 0x200) != 0 )
        {
          v62 = 3;
        }
        else if ( (v61 & 0x400) != 0 )
        {
          v62 = 4;
        }
      }
      v98 = 0LL;
      v129 = 0LL;
      v130 = 0LL;
      memset(v131, 0, 24);
      do
      {
        v63 = dword_140233020;
        if ( (dword_140233020 & 1) != 0 )
        {
          v14 = -1073741738;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v14;
        }
      }
      while ( v63 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
      v64 = *(_QWORD *)(qword_140233018 + 8);
      *((_QWORD *)&v130 + 1) = &v98;
      *(_QWORD *)&v130 = 0LL;
      memset((char *)v131 + 4, 0, 20);
      v129 = __PAIR128__((unsigned __int64)a7, (unsigned __int64)Source2);
      LODWORD(v131[0]) = v62;
      v14 = (*(__int64 (__fastcall **)(unsigned __int128 *))(v64 + 8))(&v129);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v132, 0, sizeof(v132));
        v65 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v132);
        while ( dword_140233030 )
          ;
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v132);
        NmrClientDetachProviderComplete(v65);
      }
      if ( v14 < 0 )
        goto LABEL_243;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v60 + 632), &v102);
      while ( *(_DWORD *)(v60 + 640) )
        ;
      if ( !*(_QWORD *)(v60 + 656) )
      {
        v66 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
        *(_QWORD *)(v60 + 656) = v66;
        if ( !v66 )
        {
          KeReleaseInStackQueuedSpinLock(&v102);
          EQoSDeleteQoSFlow(v98);
          v14 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v14;
        }
        *(_OWORD *)v66 = 0LL;
        *(_QWORD *)(v66 + 16) = 0LL;
      }
      v67 = *(__int64 **)(v60 + 656);
      v68 = &v102;
      v69 = *v67;
      *v67 = (__int64)v98;
LABEL_240:
      KeReleaseInStackQueuedSpinLock(v68);
      if ( !v69 )
      {
LABEL_242:
        v14 = 0;
LABEL_243:
        UdpDereferenceEndpoint((__int64)SpinLock);
        return (unsigned int)v14;
      }
LABEL_241:
      EQoSDereferenceQoSFlow(v69);
      goto LABEL_242;
    }
    memset(&v132, 0, sizeof(v132));
    if ( a7 )
    {
      memset(&v102, 0, sizeof(v102));
      do
      {
        v71 = dword_140233020;
        if ( (dword_140233020 & 1) != 0 )
        {
          v14 = -1073741738;
          goto LABEL_218;
        }
      }
      while ( v71 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
      v72 = *(_QWORD *)(qword_140233018 + 8);
      v102.LockQueue.Next = Source2;
      v102.LockQueue.Lock = a7;
      v14 = (*(__int64 (__fastcall **)(struct _KLOCK_QUEUE_HANDLE *))(v72 + 72))(&v102);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v128, 0, sizeof(v128));
        v73 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v128);
        while ( dword_140233030 )
          ;
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v128);
        NmrClientDetachProviderComplete(v73);
      }
      if ( v14 >= 0 )
      {
        v70 = *(_QWORD *)&v102.OldIrql;
        goto LABEL_219;
      }
LABEL_218:
      v70 = 0LL;
LABEL_219:
      if ( v14 < 0 )
        goto LABEL_243;
    }
    else
    {
      v70 = 0LL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v60 + 632), &v132);
    while ( *(_DWORD *)(v60 + 640) )
      ;
    v74 = *(__int64 **)(v60 + 656);
    v69 = 0LL;
    if ( v74 )
      v69 = *v74;
    if ( v70 )
    {
      if ( !v74 )
      {
        v74 = (__int64 *)ExAllocatePool2(64LL, 24LL, 1699959109LL);
        if ( !v74 )
        {
          KeReleaseInStackQueuedSpinLock(&v132);
          EQoSDereferenceQoSFlow(v70);
          v14 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v14;
        }
        v74[1] = 0LL;
        v74[2] = 0LL;
        *(_QWORD *)(v60 + 656) = v74;
      }
      *v74 = v70;
      v68 = &v132;
      goto LABEL_240;
    }
    if ( !v69 )
    {
      KeReleaseInStackQueuedSpinLock(&v132);
      v14 = 0;
      UdpDereferenceEndpoint((__int64)SpinLock);
      return (unsigned int)v14;
    }
    *v74 = 0LL;
    v75 = *(_QWORD **)(v60 + 656);
    if ( !*v75 )
    {
      if ( (*(_DWORD *)(v60 + 648) & 0x20) != 0 )
        goto LABEL_231;
      if ( !v75[1] )
      {
        if ( !v75[2] )
        {
LABEL_233:
          *(_QWORD *)(v60 + 656) = 0LL;
          ExFreePoolWithTag(v74, 0x65535145u);
          goto LABEL_234;
        }
LABEL_231:
        if ( (*(_DWORD *)(v60 + 648) & 0x20) == 0 || v75[1] )
          goto LABEL_234;
        goto LABEL_233;
      }
    }
LABEL_234:
    KeReleaseInStackQueuedSpinLock(&v132);
    goto LABEL_241;
  }
  switch ( a5 )
  {
    case 0x20u:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x80 : 0) | SpinLock[3] & 0xFFFFFF7F;
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
    case 4u:
      if ( !a7 )
        goto LABEL_165;
      v16 = *((_DWORD *)SpinLock + 6);
      if ( (v16 & 1) != 0 )
        goto LABEL_73;
      if ( (v16 & 0x6000) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x100 : 0) | v16 & 0xFFFFFEFF;
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case 0x3008u:
      if ( !a7 )
        goto LABEL_165;
      v17 = *((_DWORD *)SpinLock + 6);
      if ( (v17 & 1) != 0 )
        goto LABEL_73;
      if ( (v17 & 0x2300) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = v17 & 0xFFFFBFFF | (LOBYTE(Source2->Next) != 0 ? 0x4000 : 0);
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case 0xFFFFFFFB:
      if ( !a7 )
        goto LABEL_165;
      v18 = *((_DWORD *)SpinLock + 6);
      if ( (v18 & 1) != 0 )
        goto LABEL_73;
      if ( (v18 & 0x4000) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x200 : 0) | v18 & 0xFFFFFDFF;
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case 0x3005u:
      if ( !a7 )
        goto LABEL_165;
      v19 = *((_DWORD *)SpinLock + 6);
      if ( (v19 & 1) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x400 : 0) | v19 & 0xFFFFFBFF;
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_73;
    case 0x3004u:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0;
    case 0x10u:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = (LOBYTE(Source2->Next) != 0 ? 0x1000 : 0) | SpinLock[3] & 0xFFFFEFFF;
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
    case 0x3011u:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = SpinLock[3] & 0xFFF7FFFF | (LOBYTE(Source2->Next) != 0 ? 0x80000 : 0);
        v14 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
  }
LABEL_245:
  v76 = *((_DWORD *)SpinLock + 6);
  v101 = 0LL;
  if ( (v76 & 1) != 0 )
  {
    v77 = *((_WORD *)SpinLock + 87);
  }
  else
  {
    LOBYTE(v13) = (v76 & 0x10) != 0;
    v77 = InetResolveEffectiveFamilyAf(SpinLock[5], v13);
  }
  v78 = SpinLock[5];
  v79 = SpinLock + 29;
  v80 = v76 & 0x20;
  if ( v77 && !(_DWORD)v80 )
  {
LABEL_256:
    v82 = (char *)SpinLock + 244;
    v81 = SpinLock + 30;
    goto LABEL_257;
  }
  if ( v10 )
  {
    if ( (_DWORD)v80 )
    {
      v78 = 0LL;
      v14 = -1073741808;
      v100 = 0LL;
      v98 = 0LL;
      goto LABEL_267;
    }
    goto LABEL_256;
  }
  v78 = SpinLock[32];
  if ( !v78 )
  {
    v78 = InetFindAndReferenceAf(&UdpInetTransport);
    SpinLock[32] = v78;
  }
  v81 = SpinLock + 33;
  v79 = SpinLock + 31;
  v82 = (char *)SpinLock + 268;
LABEL_257:
  v100 = v81;
  v98 = v82;
  if ( !v78 )
  {
    v14 = -1073741808;
    goto LABEL_267;
  }
  if ( *v79 )
  {
    v101 = *v79;
    v14 = 0;
  }
  else
  {
    v98 = v82;
    v100 = v81;
    v14 = InetInitializeSessionInformationAf(v78, v79, v80);
    if ( v14 < 0 )
      goto LABEL_267;
    v101 = *v79;
  }
  if ( (!v97 || v97 == 41) && a5 == 23 )
    v14 = InetInspectSocketPropertyValue(SpinLock[9], Source2, a7);
LABEL_267:
  v83 = (int *)SpinLock[10];
  if ( v83 )
  {
    v99 = *v83;
    v84 = 0LL;
    if ( v78 == SpinLock[5] )
      v84 = v83;
    v105 = v84;
  }
  else
  {
    v105 = 0LL;
    v99 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 >= 0 )
  {
    v85 = (struct _KSPIN_LOCK_QUEUE *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
    v132.LockQueue.Next = v85;
    v86 = v85;
    if ( !v85 )
      return (unsigned int)-1073741801;
    v85->Lock = SpinLock;
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
      __fastfail(0xEu);
    v85[1].Next = v103;
    v85[1].Lock = v104;
    v87 = SpinLock[13];
    v88 = SpinLock[9];
    v110 = 0;
    v112 = 0LL;
    v118 = 0;
    v121 = 0;
    v124 = 0LL;
    v127 = 0LL;
    v108[0] = *(_QWORD *)(v78 + 40);
    v108[2] = v105;
    v109 = v99;
    v126 = 0LL;
    if ( v87 )
      v111 = *(_QWORD *)(v87 + 8);
    else
      v111 = 0LL;
    v89 = v97;
    v113 = v101;
    v123 = UdpSetSockOptEndpointSetSessionInfoComplete;
    v119 = v107;
    v120 = a9;
    v90 = *(_QWORD *)(v78 + 48);
    v122 = v86;
    v114 = v97;
    v115 = a5;
    v116 = Source2;
    v117 = (int)a7;
    v125 = v88;
    v108[1] = 0LL;
    v91 = *(__int64 (__fastcall **)(_QWORD *))(v90 + 256);
    if ( (char *)v91 == (char *)IpNlpSetSessionInfo )
      v92 = IpNlpSetSessionInfo(v108);
    else
      v92 = v91(v108);
    if ( v92 < 0 )
      goto LABEL_290;
    if ( v106 )
      *v106 = v120;
    if ( v100 )
      *v100 = v124;
    if ( v98 )
    {
      v14 = v92;
      *v98 = HIDWORD(v124);
    }
    else
    {
LABEL_290:
      v14 = v92;
      if ( v92 < 0 )
      {
LABEL_295:
        if ( v92 == 259 )
          return (unsigned int)v14;
        UdpSetSockOptEndpointSetSessionInfoComplete(v132.LockQueue.Next);
        return 259;
      }
    }
    if ( (!v89 || v89 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 6) = SpinLock[3] & 0xFFFDFFFF | (LOBYTE(Source2->Next) != 0 ? 0x20000 : 0);
    goto LABEL_295;
  }
  return (unsigned int)v14;
}

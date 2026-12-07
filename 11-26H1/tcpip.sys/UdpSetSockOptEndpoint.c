/*
 * XREFs of UdpSetSockOptEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EQoSDeleteQoSFlow
 *     EQoSDereferenceQoSFlow
 *     InetFindAndReferenceAf
 *     InetHandleSockOptSioWakeIf
 *     InetInitializeSessionInformationAf
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     InetResolveEffectiveFamilyAf
 *     InetWakeAcquirePort
 *     InetWakeReleasePortAf
 *     IpNlpSetSessionInfo
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     UdpCacheDefaultUsoInformation
 *     UdpDereferenceEndpoint
 *     UdpPortReservationWorkQueueRoutine
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSetSockOptEndpointSetSessionInfoComplete
 *     UdpUninitTimestampQueue
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        _KSPIN_LOCK_QUEUE *a2,
        KSPIN_LOCK *a3,
        int a4,
        int a5,
        __int16 *Source2,
        KSPIN_LOCK *a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        size_t *a10)
{
  int v10; // ebx
  int v12; // ecx
  int v13; // ebx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  int v18; // edx
  int v19; // edx
  bool v20; // zf
  __int16 v21; // ax
  KSPIN_LOCK v22; // rcx
  KSPIN_LOCK v23; // rax
  __int16 v24; // bx
  _QWORD *Pool2; // rax
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rcx
  _DWORD *v29; // rdx
  unsigned int v30; // r14d
  int v31; // esi
  __int16 v32; // bx
  unsigned int v33; // r8d
  unsigned int v34; // r10d
  KSPIN_LOCK v35; // rax
  int v36; // eax
  unsigned int ProcessId; // eax
  KSPIN_LOCK v38; // rax
  int v39; // r8d
  unsigned int v40; // edx
  char v41; // r14
  KSPIN_LOCK v42; // rcx
  int v43; // eax
  __int64 v44; // r13
  PVOID v45; // r12
  __int64 v46; // r15
  __int64 v47; // rbx
  int v48; // eax
  int v49; // edx
  __int64 v50; // r8
  char v51; // cl
  KSPIN_LOCK v52; // rdx
  _DWORD *v53; // rcx
  _DWORD **v54; // rax
  void **v55; // r8
  signed __int64 v56; // rbx
  _QWORD *v57; // rax
  __int64 v58; // rbx
  KSPIN_LOCK v59; // r13
  int v60; // ecx
  int v61; // edx
  int v62; // eax
  __int64 v63; // rax
  void *v64; // rsi
  _QWORD *v65; // rax
  __int64 v66; // rdx
  __int64 *v67; // rdx
  _KLOCK_QUEUE_HANDLE *v68; // rcx
  __int64 v69; // rbx
  __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // rax
  void *v73; // rsi
  __int64 *v74; // rax
  _QWORD *v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  int v78; // r8d
  __int16 v79; // ax
  KSPIN_LOCK v80; // r13
  PKSPIN_LOCK v81; // r12
  int v82; // r8d
  PKSPIN_LOCK v83; // rax
  char *v84; // rcx
  int *v85; // rax
  int *v86; // rcx
  _KSPIN_LOCK_QUEUE *v87; // rax
  _KSPIN_LOCK_QUEUE *v88; // rdx
  KSPIN_LOCK v89; // rcx
  KSPIN_LOCK v90; // r8
  int v91; // r12d
  __int64 v92; // rax
  __int64 (__fastcall *v93)(__int64); // rax
  int v94; // eax
  size_t *v95; // r8
  __int64 v97; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+38h] [rbp-C8h]
  int v100; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v102; // [rsp+68h] [rbp-98h]
  _DWORD *v103; // [rsp+70h] [rbp-90h] BYREF
  int v104; // [rsp+78h] [rbp-88h]
  _DWORD *v105; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v106; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v107; // [rsp+90h] [rbp-70h] BYREF
  _KSPIN_LOCK_QUEUE *v108; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK *v109; // [rsp+B0h] [rbp-50h]
  int *v110; // [rsp+B8h] [rbp-48h]
  size_t *v111; // [rsp+C0h] [rbp-40h]
  signed __int64 *v112; // [rsp+C8h] [rbp-38h]
  _QWORD v113[3]; // [rsp+D0h] [rbp-30h] BYREF
  int v114; // [rsp+E8h] [rbp-18h]
  int v115; // [rsp+ECh] [rbp-14h]
  __int64 v116; // [rsp+F0h] [rbp-10h]
  __int64 v117; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v118; // [rsp+100h] [rbp+0h]
  int v119; // [rsp+108h] [rbp+8h]
  int v120; // [rsp+10Ch] [rbp+Ch]
  __int16 *v121; // [rsp+110h] [rbp+10h]
  int v122; // [rsp+118h] [rbp+18h]
  int v123; // [rsp+11Ch] [rbp+1Ch]
  signed __int64 *v124; // [rsp+120h] [rbp+20h]
  unsigned int v125; // [rsp+128h] [rbp+28h]
  int v126; // [rsp+12Ch] [rbp+2Ch]
  _KSPIN_LOCK_QUEUE *v127; // [rsp+130h] [rbp+30h]
  void (__fastcall *v128)(_QWORD *, int, __int64); // [rsp+138h] [rbp+38h]
  __int64 v129; // [rsp+140h] [rbp+40h]
  KSPIN_LOCK v130; // [rsp+148h] [rbp+48h]
  __int128 v131; // [rsp+150h] [rbp+50h]
  __int64 v132; // [rsp+160h] [rbp+60h]
  _KLOCK_QUEUE_HANDLE v133; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int128 v134; // [rsp+190h] [rbp+90h] BYREF
  __int128 v135; // [rsp+1A0h] [rbp+A0h]
  _OWORD v136[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _KLOCK_QUEUE_HANDLE v137; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = a4;
  v102 = a4;
  v109 = a3;
  v108 = a2;
  v111 = a10;
  v112 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 )
  {
    v137.LockQueue = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v137.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
      v12 = (int)a7;
      if ( !Source2 )
      {
        v12 = 0;
      }
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v137,
        SpinLock,
        a4,
        a5,
        v12,
        Source2);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  if ( v10 == 17 )
  {
    switch ( a5 )
    {
      case 1:
        if ( a7 )
        {
          *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x40 : 0) | SpinLock[3] & 0xFFFFFFBF;
          v13 = 0;
LABEL_166:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v13;
        }
        goto LABEL_165;
      case 2:
        if ( (unsigned __int64)a7 >= 4 )
        {
          *((_DWORD *)SpinLock + 92) = *(_DWORD *)Source2;
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
          v13 = 0;
          goto LABEL_166;
        }
LABEL_165:
        v13 = -1073741306;
        goto LABEL_166;
      case 3:
        if ( (unsigned __int64)a7 >= 4 )
        {
          v13 = 0;
          *((_DWORD *)SpinLock + 96) = *(_DWORD *)Source2;
          goto LABEL_166;
        }
        goto LABEL_165;
    }
LABEL_60:
    v13 = -1073741811;
    goto LABEL_166;
  }
  if ( v10 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( !a7 )
      {
        goto LABEL_165;
      }
      v14 = *((_DWORD *)SpinLock + 6);
      if ( (v14 & 1) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x10 : 0) | v14 & 0xFFFFFFEF;
        v13 = 0;
        goto LABEL_166;
      }
LABEL_73:
      v13 = -1073741256;
      goto LABEL_166;
    }
    goto LABEL_245;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 != 65532 )
    {
      goto LABEL_245;
    }
    v13 = 0;
    if ( a5 == -1744830229 )
    {
      if ( (unsigned __int64)a7 < 8 )
      {
        goto LABEL_165;
      }
      v19 = *(_DWORD *)Source2;
      v20 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
      *(_DWORD *)Source2 &= 0xFFFFFFFC;
      if ( !v20 )
      {
        goto LABEL_60;
      }
      if ( (v19 & 2) == 0 )
      {
        goto LABEL_63;
      }
      v21 = Source2[2];
      if ( !v21 )
      {
        goto LABEL_60;
      }
      v22 = SpinLock[45];
      if ( !v22 || v21 == *(_WORD *)(v22 + 18) )
      {
LABEL_63:
        *((_DWORD *)SpinLock + 6) ^= ((v19 << 18) ^ *((_DWORD *)SpinLock + 6)) & 0x40000;
        v23 = SpinLock[45];
        if ( (v19 & 2) != 0 )
        {
          if ( !v23 )
          {
            v24 = Source2[2];
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'TpdU');
            if ( Pool2 )
            {
              Pool2[1] = Pool2;
              *Pool2 = Pool2;
              *((_WORD *)Pool2 + 9) = v24;
              v13 = 0;
              *((_WORD *)Pool2 + 8) = 0;
              SpinLock[45] = (KSPIN_LOCK)Pool2;
            }
            else
            {
              v13 = -1073741670;
            }
          }
        }
        else if ( v23 )
        {
          UdpUninitTimestampQueue((_QWORD ***)SpinLock + 45);
        }
        goto LABEL_166;
      }
      goto LABEL_131;
    }
    if ( a5 == -1744830443 )
    {
      if ( (unsigned __int64)a7 < 2 )
      {
        goto LABEL_165;
      }
      v26 = *((_DWORD *)SpinLock + 6);
      if ( (v26 & 1) != 0 )
      {
        goto LABEL_73;
      }
      if ( (v26 & 0x4100) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = v26 | 0x2000;
        *((_WORD *)SpinLock + 85) = *Source2;
        goto LABEL_166;
      }
      goto LABEL_131;
    }
    if ( a5 != -2013265909 && a5 != -2013265894 )
    {
      if ( a5 == -1744830430 )
      {
        v13 = InetInspectFirewallSystemPort(SpinLock[9], Source2, (__int64)a7);
        goto LABEL_166;
      }
      if ( (unsigned int)(a5 + 1744830264) <= 0x16 && (v27 = 4194317, _bittest(&v27, a5 + 1744830264))
        || a5 == -671088439 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)InetInspectSocketOption(
                               (__int64)SpinLock,
                               SpinLock[9],
                               a5,
                               Source2,
                               (SIZE_T)a7,
                               a8,
                               a9,
                               a10);
      }
      if ( a5 == 1476395213 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v28 = SpinLock[9];
        if ( v28 && a9 >= 8 && a8 )
        {
          *a8 = WfpAleQueryOrInsertEndpointHandle(v28);
          if ( a10 )
          {
            *a10 = 8LL;
          }
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v13;
      }
      if ( (unsigned int)(a5 + 1744830364) <= 2 )
      {
        v57 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
        v58 = (__int64)v57;
        if ( !v57 )
        {
          v13 = -1073741801;
          goto LABEL_166;
        }
        v57[1] = SpinLock;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
        {
          __fastfail(0xEu);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *(_QWORD *)(v58 + 16) = v108;
        *(_QWORD *)(v58 + 24) = v109;
        *(_QWORD *)(v58 + 64) = a9;
        *(_DWORD *)(v58 + 32) = a5;
        *(_QWORD *)(v58 + 40) = Source2;
        *(_QWORD *)(v58 + 48) = a7;
        *(_QWORD *)(v58 + 56) = a8;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue((__int64)&UdpPortReservationWorkQueue, v58);
        }
        else
        {
          *(_QWORD *)v58 = 0LL;
          UdpPortReservationWorkQueueRoutine((_QWORD *)v58);
        }
        return 259;
      }
      switch ( a5 )
      {
        case 1207959589:
          if ( a9 >= 8 )
          {
            v29 = (_DWORD *)SpinLock[37];
            if ( v29 )
            {
              v30 = v29[3];
              v31 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 8LL);
              v32 = *(_WORD *)(SpinLock[39] + 24);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              if ( v32 == 23 )
              {
                v33 = 1024;
                v34 = 0x8000;
              }
              else
              {
                v33 = 256;
                v34 = 0x4000;
              }
              v13 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, signed __int64 *))UdpRssHash + 3))(
                      *((unsigned int *)SpinLock + 71),
                      v34,
                      v30,
                      v33,
                      v31,
                      a8);
              *a10 = (((__int64)v13 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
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
          return (unsigned int)v13;
        case -1744830445:
          if ( !Source2 || (unsigned __int64)a7 < 0x20 )
          {
            goto LABEL_165;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
          {
            goto LABEL_60;
          }
          return (unsigned int)UdpScheduleNotificationChannelSetupRequest(
                                 (__int64)SpinLock,
                                 (__int64)Source2,
                                 &LockHandle);
        case -1744830444:
          if ( !Source2 || !a8 || (unsigned __int64)a7 < 0x10 || a9 < 4 )
          {
            goto LABEL_165;
          }
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
          {
            goto LABEL_60;
          }
          v35 = SpinLock[23];
          if ( v35 )
          {
            v135 = 0LL;
            memset(v136, 0, sizeof(v136));
            v134 = v35;
            NetioNcmTlObjectRequest((__int64)&v134, 2LL);
            v36 = DWORD2(v136[0]);
            *(_DWORD *)a8 = DWORD2(v136[0]);
            if ( v36 != 1 || (SpinLock[3] & 4) != 0 )
            {
LABEL_117:
              if ( a10 )
              {
                *a10 = 4LL;
              }
              goto LABEL_120;
            }
          }
          else if ( (SpinLock[3] & 4) != 0 )
          {
            v13 = -1073741637;
LABEL_120:
            if ( dword_14022C424 )
            {
              v137.LockQueue = 0LL;
              if ( (unk_140236823 & 0x10) != 0 )
              {
                ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[6]);
                v100 = *(_DWORD *)a8;
                LODWORD(v99) = 0;
                LODWORD(v98) = ProcessId;
                v38 = SpinLock[23];
                v39 = (*((_DWORD *)SpinLock + 6) >> 2) & 1;
                v137.LockQueue.Lock = 0LL;
                LODWORD(v97) = v39;
                v137.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
                McTemplateK0ppqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                  (const GUID *)&v137,
                  SpinLock,
                  v38,
                  v97,
                  v98,
                  v99,
                  v100,
                  v13,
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
          v50 = SpinLock[5];
          v51 = *(_WORD *)(v50 + 24) == 23 && (SpinLock[3] & 0x10) == 0;
          return (unsigned int)InetHandleSockOptSioWakeIf(
                                 (__int64)Source2,
                                 (unsigned __int64)a7,
                                 v50,
                                 SpinLock[14],
                                 SpinLock[10],
                                 v51,
                                 (__int64)UdpWakePortPool);
        }
        if ( a5 != -1744830230 )
        {
          v10 = v102;
          goto LABEL_245;
        }
        if ( a9 < 8 || (unsigned __int64)a7 < 4 )
        {
          goto LABEL_165;
        }
        v52 = SpinLock[45];
        if ( v52 )
        {
          v53 = *(_DWORD **)v52;
          if ( *(_QWORD *)v52 == v52 )
          {
LABEL_160:
            v13 = -1073741661;
          }
          else
          {
            while ( 1 )
            {
              v54 = *(_DWORD ***)v53;
              if ( v53[6] == *(_DWORD *)Source2 )
              {
                break;
              }
              v53 = *(_DWORD **)v53;
              if ( v54 == (_DWORD **)v52 )
              {
                goto LABEL_160;
              }
            }
            if ( v54[1] != v53 || (v55 = (void **)*((_QWORD *)v53 + 1), *v55 != v53) )
            {
              __fastfail(3u);
            }
            *v55 = v54;
            v54[1] = v55;
            --*(_WORD *)(v52 + 16);
            v56 = *((_QWORD *)v53 + 2);
            ExFreePoolWithTag(v53, 0);
            *a8 = v56;
            v13 = 0;
            *a10 = 8LL;
          }
          goto LABEL_166;
        }
LABEL_131:
        v13 = -1073741637;
        goto LABEL_166;
      }
      if ( (unsigned __int64)a7 < 4 )
      {
        goto LABEL_165;
      }
      v40 = *((_DWORD *)SpinLock + 6);
      v41 = 0;
      if ( ((v40 >> 15) & 1) != (*(_DWORD *)Source2 == 1) )
      {
        if ( *(_DWORD *)Source2 == 1 )
        {
          if ( (v40 & 1) != 0 )
          {
            if ( !SpinLock[13] )
            {
              v13 = -1073741255;
              goto LABEL_166;
            }
            if ( (v40 & 2) == 0 )
            {
              goto LABEL_131;
            }
            goto LABEL_133;
          }
        }
        else if ( (v40 & 0x10000) != 0 )
        {
LABEL_133:
          v41 = 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v42 = SpinLock[13];
          if ( *(_DWORD *)Source2 == 1 )
          {
            v43 = InetWakeAcquirePort(
                    *((_WORD *)SpinLock + 84),
                    SpinLock[5],
                    SpinLock[14],
                    *(unsigned int ***)(v42 + 8),
                    (__int64)UdpWakePortPool);
          }
          else
          {
            v44 = *(_QWORD *)(v42 + 8);
            v45 = UdpWakePortPool;
            v46 = SpinLock[5];
            v47 = SpinLock[14];
            LOWORD(v102) = *((_WORD *)SpinLock + 84);
            v43 = InetWakeReleasePortAf(v102, v46, v44, (__int64)UdpWakePortPool);
            if ( v43 >= 0 && v47 != v46 )
            {
              v43 = InetWakeReleasePortAf(v102, v47, v44, (__int64)v45);
            }
          }
          if ( v43 < 0 )
          {
            v43 = -1073741637;
          }
          v13 = v43;
          KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
          {
            ;
          }
          if ( v13 < 0 )
          {
            goto LABEL_166;
          }
        }
      }
      v48 = 0;
      if ( *(_DWORD *)Source2 == 1 )
      {
        v48 = 0x8000;
      }
      v49 = v48 | SpinLock[3] & 0xFFFF7FFF;
      *((_DWORD *)SpinLock + 6) = v49;
      if ( v41 )
      {
        *((_DWORD *)SpinLock + 6) = v49 ^ ((2 * v49) ^ v49) & 0x10000;
      }
      goto LABEL_166;
    }
    if ( !SpinLock[9] )
    {
      v13 = -1073741808;
      goto LABEL_166;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v59 = SpinLock[9];
    if ( a5 == -2013265909 )
    {
      v60 = *(_DWORD *)(v59 + 648);
      v61 = 0;
      memset(&v107, 0, sizeof(v107));
      if ( (v60 & 1) != 0 )
      {
        if ( (v60 & 0x200) != 0 )
        {
          v61 = 1;
        }
        else if ( (v60 & 0x400) != 0 )
        {
          v61 = 2;
        }
      }
      else if ( (v60 & 2) != 0 )
      {
        if ( (v60 & 0x200) != 0 )
        {
          v61 = 3;
        }
        else if ( (v60 & 0x400) != 0 )
        {
          v61 = 4;
        }
      }
      v103 = 0LL;
      v134 = 0LL;
      v135 = 0LL;
      memset(v136, 0, 24);
      do
      {
        v62 = dword_140233020;
        if ( (dword_140233020 & 1) != 0 )
        {
          v13 = -1073741738;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v13;
        }
      }
      while ( v62 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
      v63 = *(_QWORD *)(qword_140233018 + 8);
      *((_QWORD *)&v135 + 1) = &v103;
      *(_QWORD *)&v135 = 0LL;
      memset((char *)v136 + 4, 0, 20);
      v134 = __PAIR128__((unsigned __int64)a7, (unsigned __int64)Source2);
      LODWORD(v136[0]) = v61;
      v13 = (*(__int64 (__fastcall **)(unsigned __int128 *))(v63 + 8))(&v134);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v137, 0, sizeof(v137));
        v64 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v137);
        while ( dword_140233030 )
        {
          ;
        }
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v137);
        NmrClientDetachProviderComplete(v64);
      }
      if ( v13 < 0 )
      {
        goto LABEL_243;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v59 + 632), &v107);
      while ( *(_DWORD *)(v59 + 640) )
      {
        ;
      }
      if ( !*(_QWORD *)(v59 + 656) )
      {
        v65 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
        *(_QWORD *)(v59 + 656) = v65;
        if ( !v65 )
        {
          KeReleaseInStackQueuedSpinLock(&v107);
          EQoSDeleteQoSFlow((__int64)v103, v66);
          v13 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v13;
        }
        *(_OWORD *)v65 = 0LL;
        v65[2] = 0LL;
      }
      v67 = *(__int64 **)(v59 + 656);
      v68 = &v107;
      v69 = *v67;
      *v67 = (__int64)v103;
LABEL_240:
      KeReleaseInStackQueuedSpinLock(v68);
      if ( !v69 )
      {
LABEL_242:
        v13 = 0;
LABEL_243:
        UdpDereferenceEndpoint((__int64)SpinLock);
        return (unsigned int)v13;
      }
LABEL_241:
      EQoSDereferenceQoSFlow(v69, v76);
      goto LABEL_242;
    }
    memset(&v137, 0, sizeof(v137));
    if ( a7 )
    {
      memset(&v107, 0, sizeof(v107));
      do
      {
        v71 = dword_140233020;
        if ( (dword_140233020 & 1) != 0 )
        {
          v13 = -1073741738;
          goto LABEL_218;
        }
      }
      while ( v71 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
      v72 = *(_QWORD *)(qword_140233018 + 8);
      v107.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)Source2;
      v107.LockQueue.Lock = a7;
      v13 = (*(__int64 (__fastcall **)(_KLOCK_QUEUE_HANDLE *))(v72 + 72))(&v107);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v133, 0, sizeof(v133));
        v73 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v133);
        while ( dword_140233030 )
        {
          ;
        }
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v133);
        NmrClientDetachProviderComplete(v73);
      }
      if ( v13 >= 0 )
      {
        v70 = *(_QWORD *)&v107.OldIrql;
        goto LABEL_219;
      }
LABEL_218:
      v70 = 0LL;
LABEL_219:
      if ( v13 < 0 )
      {
        goto LABEL_243;
      }
    }
    else
    {
      v70 = 0LL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v59 + 632), &v137);
    while ( *(_DWORD *)(v59 + 640) )
    {
      ;
    }
    v74 = *(__int64 **)(v59 + 656);
    v69 = 0LL;
    if ( v74 )
    {
      v69 = *v74;
    }
    if ( v70 )
    {
      if ( !v74 )
      {
        v74 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
        if ( !v74 )
        {
          KeReleaseInStackQueuedSpinLock(&v137);
          EQoSDereferenceQoSFlow(v70, v77);
          v13 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v13;
        }
        v74[1] = 0LL;
        v74[2] = 0LL;
        *(_QWORD *)(v59 + 656) = v74;
      }
      *v74 = v70;
      v68 = &v137;
      goto LABEL_240;
    }
    if ( !v69 )
    {
      KeReleaseInStackQueuedSpinLock(&v137);
      v13 = 0;
      UdpDereferenceEndpoint((__int64)SpinLock);
      return (unsigned int)v13;
    }
    *v74 = 0LL;
    v75 = *(_QWORD **)(v59 + 656);
    if ( !*v75 )
    {
      if ( (*(_DWORD *)(v59 + 648) & 0x20) != 0 )
      {
        goto LABEL_231;
      }
      if ( !v75[1] )
      {
        if ( !v75[2] )
        {
LABEL_233:
          *(_QWORD *)(v59 + 656) = 0LL;
          ExFreePoolWithTag(v74, 'eSQE');
          goto LABEL_234;
        }
LABEL_231:
        if ( (*(_DWORD *)(v59 + 648) & 0x20) == 0 || v75[1] )
        {
          goto LABEL_234;
        }
        goto LABEL_233;
      }
    }
LABEL_234:
    KeReleaseInStackQueuedSpinLock(&v137);
    goto LABEL_241;
  }
  switch ( a5 )
  {
    case 32:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x80 : 0) | SpinLock[3] & 0xFFFFFF7F;
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
    case 4:
      if ( !a7 )
      {
        goto LABEL_165;
      }
      v15 = *((_DWORD *)SpinLock + 6);
      if ( (v15 & 1) != 0 )
      {
        goto LABEL_73;
      }
      if ( (v15 & 0x6000) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x100 : 0) | v15 & 0xFFFFFEFF;
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case 12296:
      if ( !a7 )
      {
        goto LABEL_165;
      }
      v16 = *((_DWORD *)SpinLock + 6);
      if ( (v16 & 1) != 0 )
      {
        goto LABEL_73;
      }
      if ( (v16 & 0x2300) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = v16 & 0xFFFFBFFF | (*(_BYTE *)Source2 != 0 ? 0x4000 : 0);
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case -5:
      if ( !a7 )
      {
        goto LABEL_165;
      }
      v17 = *((_DWORD *)SpinLock + 6);
      if ( (v17 & 1) != 0 )
      {
        goto LABEL_73;
      }
      if ( (v17 & 0x4000) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x200 : 0) | v17 & 0xFFFFFDFF;
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_131;
    case 12293:
      if ( !a7 )
      {
        goto LABEL_165;
      }
      v18 = *((_DWORD *)SpinLock + 6);
      if ( (v18 & 1) == 0 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x400 : 0) | v18 & 0xFFFFFBFF;
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_73;
    case 12292:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0;
    case 16:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = (*(_BYTE *)Source2 != 0 ? 0x1000 : 0) | SpinLock[3] & 0xFFFFEFFF;
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
    case 12305:
      if ( a7 )
      {
        *((_DWORD *)SpinLock + 6) = SpinLock[3] & 0xFFF7FFFF | (*(_BYTE *)Source2 != 0 ? 0x80000 : 0);
        v13 = 0;
        goto LABEL_166;
      }
      goto LABEL_165;
  }
LABEL_245:
  v78 = *((_DWORD *)SpinLock + 6);
  v106 = 0LL;
  if ( (v78 & 1) != 0 )
  {
    v79 = *((_WORD *)SpinLock + 87);
  }
  else
  {
    v79 = InetResolveEffectiveFamilyAf(SpinLock[5], (v78 & 0x10) != 0);
  }
  v80 = SpinLock[5];
  v81 = SpinLock + 29;
  v82 = v78 & 0x20;
  if ( v79 && !v82 )
  {
LABEL_256:
    v84 = (char *)SpinLock + 244;
    v83 = SpinLock + 30;
    goto LABEL_257;
  }
  if ( v10 )
  {
    if ( v82 )
    {
      v80 = 0LL;
      v13 = -1073741808;
      v105 = 0LL;
      v103 = 0LL;
      goto LABEL_267;
    }
    goto LABEL_256;
  }
  v80 = SpinLock[32];
  if ( !v80 )
  {
    v80 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
    SpinLock[32] = v80;
  }
  v83 = SpinLock + 33;
  v81 = SpinLock + 31;
  v84 = (char *)SpinLock + 268;
LABEL_257:
  v105 = v83;
  v103 = v84;
  if ( !v80 )
  {
    v13 = -1073741808;
    goto LABEL_267;
  }
  if ( *v81 )
  {
    v106 = *v81;
    v13 = 0;
  }
  else
  {
    v103 = v84;
    v105 = v83;
    v13 = InetInitializeSessionInformationAf(v80, v81);
    if ( v13 < 0 )
    {
      goto LABEL_267;
    }
    v106 = *v81;
  }
  if ( (!v102 || v102 == 41) && a5 == 23 )
  {
    v13 = InetInspectSocketPropertyValue(SpinLock[9], (int *)Source2, (unsigned __int64)a7);
  }
LABEL_267:
  v85 = (int *)SpinLock[10];
  if ( v85 )
  {
    v104 = *v85;
    v86 = 0LL;
    if ( v80 == SpinLock[5] )
    {
      v86 = v85;
    }
    v110 = v86;
  }
  else
  {
    v110 = 0LL;
    v104 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v13 >= 0 )
  {
    v87 = (_KSPIN_LOCK_QUEUE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
    v137.LockQueue.Next = v87;
    v88 = v87;
    if ( !v87 )
    {
      return (unsigned int)-1073741801;
    }
    v87->Lock = SpinLock;
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    v87[1].Next = v108;
    v87[1].Lock = v109;
    v89 = SpinLock[13];
    v90 = SpinLock[9];
    v115 = 0;
    v117 = 0LL;
    v123 = 0;
    v126 = 0;
    v129 = 0LL;
    v132 = 0LL;
    v113[0] = *(_QWORD *)(v80 + 40);
    v113[2] = v110;
    v114 = v104;
    v131 = 0LL;
    if ( v89 )
    {
      v116 = *(_QWORD *)(v89 + 8);
    }
    else
    {
      v116 = 0LL;
    }
    v91 = v102;
    v118 = v106;
    v128 = UdpSetSockOptEndpointSetSessionInfoComplete;
    v124 = v112;
    v125 = a9;
    v92 = *(_QWORD *)(v80 + 48);
    v127 = v88;
    v119 = v102;
    v120 = a5;
    v121 = Source2;
    v122 = (int)a7;
    v130 = v90;
    v113[1] = 0LL;
    v93 = *(__int64 (__fastcall **)(__int64))(v92 + 256);
    if ( v93 == IpNlpSetSessionInfo )
    {
      v94 = IpNlpSetSessionInfo((__int64)v113);
    }
    else
    {
      v94 = v93((__int64)v113);
    }
    v95 = v111;
    if ( v94 < 0 )
    {
      goto LABEL_290;
    }
    if ( v111 )
    {
      *v111 = v125;
    }
    if ( v105 )
    {
      *v105 = v129;
    }
    if ( v103 )
    {
      v13 = v94;
      *v103 = HIDWORD(v129);
    }
    else
    {
LABEL_290:
      v13 = v94;
      if ( v94 < 0 )
      {
LABEL_295:
        if ( v94 == 259 )
        {
          return (unsigned int)v13;
        }
        if ( v95 )
        {
          v95 = (size_t *)*v95;
        }
        UdpSetSockOptEndpointSetSessionInfoComplete(&v137.LockQueue.Next->Next, v94, (__int64)v95);
        return 259;
      }
    }
    if ( (!v91 || v91 == 41) && a5 == 75 )
    {
      *((_DWORD *)SpinLock + 6) = SpinLock[3] & 0xFFFDFFFF | (*(_BYTE *)Source2 != 0 ? 0x20000 : 0);
    }
    goto LABEL_295;
  }
  return (unsigned int)v13;
}

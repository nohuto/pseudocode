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
  __int64 *v66; // rdx
  _KLOCK_QUEUE_HANDLE *v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rsi
  int v70; // eax
  __int64 v71; // rax
  void *v72; // rsi
  __int64 *v73; // rax
  _QWORD *v74; // rcx
  int v75; // r8d
  __int16 v76; // ax
  KSPIN_LOCK v77; // r13
  PKSPIN_LOCK v78; // r12
  int v79; // r8d
  PKSPIN_LOCK v80; // rax
  char *v81; // rcx
  int *v82; // rax
  int *v83; // rcx
  _KSPIN_LOCK_QUEUE *v84; // rax
  _KSPIN_LOCK_QUEUE *v85; // rdx
  KSPIN_LOCK v86; // rcx
  KSPIN_LOCK v87; // r8
  int v88; // r12d
  __int64 v89; // rax
  __int64 (__fastcall *v90)(__int64); // rax
  int v91; // eax
  size_t *v92; // r8
  __int64 v94; // [rsp+28h] [rbp-D8h]
  __int64 v95; // [rsp+30h] [rbp-D0h]
  __int64 v96; // [rsp+38h] [rbp-C8h]
  int v97; // [rsp+40h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v99; // [rsp+68h] [rbp-98h]
  _DWORD *v100; // [rsp+70h] [rbp-90h] BYREF
  int v101; // [rsp+78h] [rbp-88h]
  _DWORD *v102; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v103; // [rsp+88h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v104; // [rsp+90h] [rbp-70h] BYREF
  _KSPIN_LOCK_QUEUE *v105; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK *v106; // [rsp+B0h] [rbp-50h]
  int *v107; // [rsp+B8h] [rbp-48h]
  size_t *v108; // [rsp+C0h] [rbp-40h]
  signed __int64 *v109; // [rsp+C8h] [rbp-38h]
  _QWORD v110[3]; // [rsp+D0h] [rbp-30h] BYREF
  int v111; // [rsp+E8h] [rbp-18h]
  int v112; // [rsp+ECh] [rbp-14h]
  __int64 v113; // [rsp+F0h] [rbp-10h]
  __int64 v114; // [rsp+F8h] [rbp-8h]
  KSPIN_LOCK v115; // [rsp+100h] [rbp+0h]
  int v116; // [rsp+108h] [rbp+8h]
  int v117; // [rsp+10Ch] [rbp+Ch]
  __int16 *v118; // [rsp+110h] [rbp+10h]
  int v119; // [rsp+118h] [rbp+18h]
  int v120; // [rsp+11Ch] [rbp+1Ch]
  signed __int64 *v121; // [rsp+120h] [rbp+20h]
  unsigned int v122; // [rsp+128h] [rbp+28h]
  int v123; // [rsp+12Ch] [rbp+2Ch]
  _KSPIN_LOCK_QUEUE *v124; // [rsp+130h] [rbp+30h]
  void (__fastcall *v125)(_QWORD *, int, __int64); // [rsp+138h] [rbp+38h]
  __int64 v126; // [rsp+140h] [rbp+40h]
  KSPIN_LOCK v127; // [rsp+148h] [rbp+48h]
  __int128 v128; // [rsp+150h] [rbp+50h]
  __int64 v129; // [rsp+160h] [rbp+60h]
  _KLOCK_QUEUE_HANDLE v130; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int128 v131; // [rsp+190h] [rbp+90h] BYREF
  __int128 v132; // [rsp+1A0h] [rbp+A0h]
  _OWORD v133[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _KLOCK_QUEUE_HANDLE v134; // [rsp+1D0h] [rbp+D0h] BYREF

  v10 = a4;
  v99 = a4;
  v106 = a3;
  v105 = a2;
  v108 = a10;
  v109 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 )
  {
    v134.LockQueue = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v134.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
      v12 = (int)a7;
      if ( !Source2 )
      {
        v12 = 0;
      }
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)&v134,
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
        *(_QWORD *)(v58 + 16) = v105;
        *(_QWORD *)(v58 + 24) = v106;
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
            v132 = 0LL;
            memset(v133, 0, sizeof(v133));
            v131 = v35;
            NetioNcmTlObjectRequest((__int64)&v131, 2LL);
            v36 = DWORD2(v133[0]);
            *(_DWORD *)a8 = DWORD2(v133[0]);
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
              v134.LockQueue = 0LL;
              if ( (unk_140236823 & 0x10) != 0 )
              {
                ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[6]);
                v97 = *(_DWORD *)a8;
                LODWORD(v96) = 0;
                LODWORD(v95) = ProcessId;
                v38 = SpinLock[23];
                v39 = (*((_DWORD *)SpinLock + 6) >> 2) & 1;
                v134.LockQueue.Lock = 0LL;
                LODWORD(v94) = v39;
                v134.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
                McTemplateK0ppqqqqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                  (const GUID *)&v134,
                  SpinLock,
                  v38,
                  v94,
                  v95,
                  v96,
                  v97,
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
          v10 = v99;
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
            LOWORD(v99) = *((_WORD *)SpinLock + 84);
            v43 = InetWakeReleasePortAf(v99, v46, v44, (__int64)UdpWakePortPool);
            if ( v43 >= 0 && v47 != v46 )
            {
              v43 = InetWakeReleasePortAf(v99, v47, v44, (__int64)v45);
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
      memset(&v104, 0, sizeof(v104));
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
      v100 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      memset(v133, 0, 24);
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
      *((_QWORD *)&v132 + 1) = &v100;
      *(_QWORD *)&v132 = 0LL;
      memset((char *)v133 + 4, 0, 20);
      v131 = __PAIR128__((unsigned __int64)a7, (unsigned __int64)Source2);
      LODWORD(v133[0]) = v61;
      v13 = (*(__int64 (__fastcall **)(unsigned __int128 *))(v63 + 8))(&v131);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v134, 0, sizeof(v134));
        v64 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v134);
        while ( dword_140233030 )
        {
          ;
        }
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v134);
        NmrClientDetachProviderComplete(v64);
      }
      if ( v13 < 0 )
      {
        goto LABEL_243;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v59 + 632), &v104);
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
          KeReleaseInStackQueuedSpinLock(&v104);
          EQoSDeleteQoSFlow((__int64)v100);
          v13 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v13;
        }
        *(_OWORD *)v65 = 0LL;
        v65[2] = 0LL;
      }
      v66 = *(__int64 **)(v59 + 656);
      v67 = &v104;
      v68 = *v66;
      *v66 = (__int64)v100;
LABEL_240:
      KeReleaseInStackQueuedSpinLock(v67);
      if ( !v68 )
      {
LABEL_242:
        v13 = 0;
LABEL_243:
        UdpDereferenceEndpoint((__int64)SpinLock);
        return (unsigned int)v13;
      }
LABEL_241:
      EQoSDereferenceQoSFlow(v68);
      goto LABEL_242;
    }
    memset(&v134, 0, sizeof(v134));
    if ( a7 )
    {
      memset(&v104, 0, sizeof(v104));
      do
      {
        v70 = dword_140233020;
        if ( (dword_140233020 & 1) != 0 )
        {
          v13 = -1073741738;
          goto LABEL_218;
        }
      }
      while ( v70 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
      v71 = *(_QWORD *)(qword_140233018 + 8);
      v104.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)Source2;
      v104.LockQueue.Lock = a7;
      v13 = (*(__int64 (__fastcall **)(_KLOCK_QUEUE_HANDLE *))(v71 + 72))(&v104);
      if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
      {
        memset(&v130, 0, sizeof(v130));
        v72 = *(void **)(qword_140233018 + 24);
        *(_QWORD *)(qword_140233018 + 24) = 0LL;
        KeAcquireInStackQueuedSpinLock(&qword_140233028, &v130);
        while ( dword_140233030 )
        {
          ;
        }
        qword_140233018 = 0LL;
        KeReleaseInStackQueuedSpinLock(&v130);
        NmrClientDetachProviderComplete(v72);
      }
      if ( v13 >= 0 )
      {
        v69 = *(_QWORD *)&v104.OldIrql;
        goto LABEL_219;
      }
LABEL_218:
      v69 = 0LL;
LABEL_219:
      if ( v13 < 0 )
      {
        goto LABEL_243;
      }
    }
    else
    {
      v69 = 0LL;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v59 + 632), &v134);
    while ( *(_DWORD *)(v59 + 640) )
    {
      ;
    }
    v73 = *(__int64 **)(v59 + 656);
    v68 = 0LL;
    if ( v73 )
    {
      v68 = *v73;
    }
    if ( v69 )
    {
      if ( !v73 )
      {
        v73 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
        if ( !v73 )
        {
          KeReleaseInStackQueuedSpinLock(&v134);
          EQoSDereferenceQoSFlow(v69);
          v13 = -1073741801;
          UdpDereferenceEndpoint((__int64)SpinLock);
          return (unsigned int)v13;
        }
        v73[1] = 0LL;
        v73[2] = 0LL;
        *(_QWORD *)(v59 + 656) = v73;
      }
      *v73 = v69;
      v67 = &v134;
      goto LABEL_240;
    }
    if ( !v68 )
    {
      KeReleaseInStackQueuedSpinLock(&v134);
      v13 = 0;
      UdpDereferenceEndpoint((__int64)SpinLock);
      return (unsigned int)v13;
    }
    *v73 = 0LL;
    v74 = *(_QWORD **)(v59 + 656);
    if ( !*v74 )
    {
      if ( (*(_DWORD *)(v59 + 648) & 0x20) != 0 )
      {
        goto LABEL_231;
      }
      if ( !v74[1] )
      {
        if ( !v74[2] )
        {
LABEL_233:
          *(_QWORD *)(v59 + 656) = 0LL;
          ExFreePoolWithTag(v73, 'eSQE');
          goto LABEL_234;
        }
LABEL_231:
        if ( (*(_DWORD *)(v59 + 648) & 0x20) == 0 || v74[1] )
        {
          goto LABEL_234;
        }
        goto LABEL_233;
      }
    }
LABEL_234:
    KeReleaseInStackQueuedSpinLock(&v134);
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
  v75 = *((_DWORD *)SpinLock + 6);
  v103 = 0LL;
  if ( (v75 & 1) != 0 )
  {
    v76 = *((_WORD *)SpinLock + 87);
  }
  else
  {
    v76 = InetResolveEffectiveFamilyAf(SpinLock[5], (v75 & 0x10) != 0);
  }
  v77 = SpinLock[5];
  v78 = SpinLock + 29;
  v79 = v75 & 0x20;
  if ( v76 && !v79 )
  {
LABEL_256:
    v81 = (char *)SpinLock + 244;
    v80 = SpinLock + 30;
    goto LABEL_257;
  }
  if ( v10 )
  {
    if ( v79 )
    {
      v77 = 0LL;
      v13 = -1073741808;
      v102 = 0LL;
      v100 = 0LL;
      goto LABEL_267;
    }
    goto LABEL_256;
  }
  v77 = SpinLock[32];
  if ( !v77 )
  {
    v77 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
    SpinLock[32] = v77;
  }
  v80 = SpinLock + 33;
  v78 = SpinLock + 31;
  v81 = (char *)SpinLock + 268;
LABEL_257:
  v102 = v80;
  v100 = v81;
  if ( !v77 )
  {
    v13 = -1073741808;
    goto LABEL_267;
  }
  if ( *v78 )
  {
    v103 = *v78;
    v13 = 0;
  }
  else
  {
    v100 = v81;
    v102 = v80;
    v13 = InetInitializeSessionInformationAf(v77, v78);
    if ( v13 < 0 )
    {
      goto LABEL_267;
    }
    v103 = *v78;
  }
  if ( (!v99 || v99 == 41) && a5 == 23 )
  {
    v13 = InetInspectSocketPropertyValue(SpinLock[9], (int *)Source2, (unsigned __int64)a7);
  }
LABEL_267:
  v82 = (int *)SpinLock[10];
  if ( v82 )
  {
    v101 = *v82;
    v83 = 0LL;
    if ( v77 == SpinLock[5] )
    {
      v83 = v82;
    }
    v107 = v83;
  }
  else
  {
    v107 = 0LL;
    v101 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v13 >= 0 )
  {
    v84 = (_KSPIN_LOCK_QUEUE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
    v134.LockQueue.Next = v84;
    v85 = v84;
    if ( !v84 )
    {
      return (unsigned int)-1073741801;
    }
    v84->Lock = SpinLock;
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    v84[1].Next = v105;
    v84[1].Lock = v106;
    v86 = SpinLock[13];
    v87 = SpinLock[9];
    v112 = 0;
    v114 = 0LL;
    v120 = 0;
    v123 = 0;
    v126 = 0LL;
    v129 = 0LL;
    v110[0] = *(_QWORD *)(v77 + 40);
    v110[2] = v107;
    v111 = v101;
    v128 = 0LL;
    if ( v86 )
    {
      v113 = *(_QWORD *)(v86 + 8);
    }
    else
    {
      v113 = 0LL;
    }
    v88 = v99;
    v115 = v103;
    v125 = UdpSetSockOptEndpointSetSessionInfoComplete;
    v121 = v109;
    v122 = a9;
    v89 = *(_QWORD *)(v77 + 48);
    v124 = v85;
    v116 = v99;
    v117 = a5;
    v118 = Source2;
    v119 = (int)a7;
    v127 = v87;
    v110[1] = 0LL;
    v90 = *(__int64 (__fastcall **)(__int64))(v89 + 256);
    if ( v90 == IpNlpSetSessionInfo )
    {
      v91 = IpNlpSetSessionInfo((__int64)v110);
    }
    else
    {
      v91 = v90((__int64)v110);
    }
    v92 = v108;
    if ( v91 < 0 )
    {
      goto LABEL_290;
    }
    if ( v108 )
    {
      *v108 = v122;
    }
    if ( v102 )
    {
      *v102 = v126;
    }
    if ( v100 )
    {
      v13 = v91;
      *v100 = HIDWORD(v126);
    }
    else
    {
LABEL_290:
      v13 = v91;
      if ( v91 < 0 )
      {
LABEL_295:
        if ( v91 == 259 )
        {
          return (unsigned int)v13;
        }
        if ( v92 )
        {
          v92 = (size_t *)*v92;
        }
        UdpSetSockOptEndpointSetSessionInfoComplete(&v134.LockQueue.Next->Next, v91, (__int64)v92);
        return 259;
      }
    }
    if ( (!v88 || v88 == 41) && a5 == 75 )
    {
      *((_DWORD *)SpinLock + 6) = SpinLock[3] & 0xFFFDFFFF | (*(_BYTE *)Source2 != 0 ? 0x20000 : 0);
    }
    goto LABEL_295;
  }
  return (unsigned int)v13;
}

/*
 * XREFs of UdpSendMessages @ 0x1C005C290
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C005C270 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0066B80 (UdpTlProviderSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetInspectAncillaryData @ 0x1C011804C (InetInspectAncillaryData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C012723C (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_d @ 0x1C0133B0C (WPP_SF_q_SOCKADDR__SOCKADDR_d.c)
 *     AleBfeEngineAccessCheck @ 0x1C0141694 (AleBfeEngineAccessCheck.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 *     InetCreateSendContext @ 0x1C018CDA4 (InetCreateSendContext.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK v5; // r14
  __int64 v6; // r13
  KIRQL v7; // r15
  ADDRESS_FAMILY *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r12
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v15; // r8
  int v16; // r9d
  bool v17; // zf
  KSPIN_LOCK v18; // r9
  __int16 v19; // ax
  unsigned __int16 *v20; // rax
  KSPIN_LOCK v21; // rdx
  __int64 v22; // rdx
  int v23; // r11d
  _QWORD *v24; // r9
  __int64 v25; // r8
  _QWORD *v26; // r10
  unsigned __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // ecx
  void *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  KSPIN_LOCK v34; // rcx
  KSPIN_LOCK v35; // rax
  unsigned __int16 *v36; // rax
  __int64 v37; // r8
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // r9
  KSPIN_LOCK v41; // rcx
  KSPIN_LOCK v42; // r8
  __int64 v43; // rdx
  int v44; // r8d
  UCHAR v45; // al
  __int64 v46; // r9
  KSPIN_LOCK v47; // rcx
  KSPIN_LOCK v48; // r8
  __int64 v49; // rdx
  int v50; // r8d
  __int64 SendContext; // rcx
  UCHAR v52; // al
  __int64 v53; // r9
  KSPIN_LOCK v54; // rcx
  KSPIN_LOCK v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  KIRQL v58; // [rsp+80h] [rbp-80h]
  __int16 v59; // [rsp+82h] [rbp-7Eh]
  int v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+88h] [rbp-78h]
  KIRQL v64; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v65; // [rsp+98h] [rbp-68h]
  unsigned __int8 v66; // [rsp+A0h] [rbp-60h]
  void *v67; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v68; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v69; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY *v70; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v71; // [rsp+C0h] [rbp-40h]
  _DWORD *v72; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v74; // [rsp+F0h] [rbp-10h]
  __int128 v75; // [rsp+100h] [rbp+0h]
  __int128 v76; // [rsp+110h] [rbp+10h]
  __int128 v77; // [rsp+120h] [rbp+20h]
  __int128 v78; // [rsp+130h] [rbp+30h]
  __int128 v79; // [rsp+140h] [rbp+40h]
  __int128 v80; // [rsp+150h] [rbp+50h] BYREF
  __int128 v81; // [rsp+160h] [rbp+60h] BYREF
  __int128 v82; // [rsp+170h] [rbp+70h] BYREF
  __int128 v83; // [rsp+180h] [rbp+80h] BYREF
  __int128 v84; // [rsp+190h] [rbp+90h] BYREF
  __int128 v85; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v86[20]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+150h] BYREF
  __int64 v88[3]; // [rsp+268h] [rbp+168h] BYREF
  KSPIN_LOCK v89; // [rsp+280h] [rbp+180h]
  struct _KLOCK_QUEUE_HANDLE v90; // [rsp+298h] [rbp+198h] BYREF
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v92[120]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD *v93; // [rsp+348h] [rbp+248h]
  _QWORD v94[16]; // [rsp+370h] [rbp+270h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v60 = 0;
  v67 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v58 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_100;
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v70 = v8;
  if ( v8 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v15 = *v8;
    v10 = 0LL;
    v11 = 0LL;
    if ( (_WORD)v15 == 23 )
      LODWORD(v2) = *((_DWORD *)v8 + 6);
    v16 = *((_DWORD *)SpinLock + 5);
    v59 = v8[1];
    if ( (v16 & 0x80u) == 0 && (_WORD)v15 != 23 && *((_DWORD *)v8 + 1) == -1 )
    {
      v38 = -1073741790;
      v66 = 1;
      goto LABEL_116;
    }
    v17 = (v16 & 0x20) == 0;
    v66 = 1;
    v18 = *((_QWORD *)SpinLock + 13);
    v19 = *((_WORD *)SpinLock + 62);
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v38 = -1073741808;
LABEL_116:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        *(_QWORD *)&v74 = v8;
        v39 = SOCKADDR_SIZE(v15);
        v40 = *((unsigned __int16 *)SpinLock + 60);
        v41 = *((_QWORD *)SpinLock + 4);
        WORD4(v74) = v39;
        v42 = *((_QWORD *)SpinLock + 12);
        v80 = v74;
        *(_QWORD *)&v77 = InetFormatLocalSockAddrAtDispatchLevel(v41, v43, v42, v40);
        WORD4(v77) = SOCKADDR_SIZE(*(_WORD *)v77);
        v82 = v77;
        WPP_SF_q_SOCKADDR__SOCKADDR_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v44,
          (_DWORD)SpinLock,
          (__int64)&v82,
          (__int64)&v80,
          v38);
      }
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v58);
      v12 = v38;
      v2 = 0LL;
      goto LABEL_18;
    }
    if ( v19 && v17 )
    {
      if ( v19 != (_WORD)v15
        || v19 == 23 && (_WORD)v15 == 23 && !v8[4] && !v8[5] && !v8[6] && !v8[7] && !v8[8] && v8[9] == 0xFFFF )
      {
        goto LABEL_32;
      }
    }
    else
    {
      if ( (_WORD)v15 == 23 )
      {
        v36 = v8 + 4;
        v69 = v8 + 4;
        if ( !v8[4] && !v8[5] && !v8[6] && !v8[7] && !v8[8] && v8[9] == 0xFFFF )
        {
          if ( v17 )
          {
            v64 = KfRaiseIrql(2u);
            _InterlockedIncrement(dword_1C01C5978);
            if ( !KeTestSpinLock(&qword_1C01C5970) )
            {
              _InterlockedDecrement(dword_1C01C5978);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C5970, &v90);
              _InterlockedIncrement(dword_1C01C5978);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
            }
            v5 = qword_1C01C5A68;
            if ( qword_1C01C5A68 )
            {
              v37 = *(_QWORD *)(qword_1C01C5A68 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v37
                                                + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v37 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
            }
            _InterlockedDecrement(dword_1C01C5978);
            KeLowerIrql(v64);
            v8 = v70;
            v36 = v69;
          }
          else
          {
            v5 = *((_QWORD *)SpinLock + 13);
          }
          v15 = *v8;
          if ( (_WORD)v15 != 23 )
            v36 = v8 + 2;
          v20 = v36 + 6;
LABEL_34:
          v68 = v20;
          if ( v5 )
          {
            if ( *((_QWORD *)SpinLock + 4) == v5 )
            {
              v6 = *((_QWORD *)SpinLock + 23);
            }
            else if ( v5 == *((_QWORD *)SpinLock + 26) )
            {
              v6 = *((_QWORD *)SpinLock + 25);
            }
            v21 = *((_QWORD *)SpinLock + 12);
            if ( v21 )
            {
              if ( *(_DWORD *)(v21 + 24) == 1 )
              {
                v34 = *((_QWORD *)SpinLock + 13);
                v89 = *((_QWORD *)SpinLock + 12);
                v88[0] = *(_QWORD *)(v34 + 40);
                if ( (*(unsigned __int8 (__fastcall **)(__int64 *, KSPIN_LOCK, __int64, KSPIN_LOCK))(*(_QWORD *)(v34 + 48) + 192LL))(
                       v88,
                       v21,
                       v15,
                       v18) )
                {
                  v35 = v89;
                  v65 = v89;
                  if ( v89 )
                    goto LABEL_39;
                }
                else
                {
                  v35 = 0LL;
                }
                v2 = v35;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  *(_QWORD *)&v79 = v70;
                  v52 = SOCKADDR_SIZE(*v70);
                  v53 = *((unsigned __int16 *)SpinLock + 60);
                  v54 = *((_QWORD *)SpinLock + 4);
                  WORD4(v79) = v52;
                  v55 = *((_QWORD *)SpinLock + 12);
                  v85 = v79;
                  *(_QWORD *)&v78 = InetFormatLocalSockAddrAtDispatchLevel(v54, v56, v55, v53);
                  WORD4(v78) = SOCKADDR_SIZE(*(_WORD *)v78);
                  v57 = *((_QWORD *)WPP_GLOBAL_Control + 3);
                  v83 = v78;
                  WPP_SF_q_SOCKADDR__SOCKADDR_(
                    v57,
                    11,
                    (unsigned int)&WPP_5af4985920fae3af3a782c05d9b80995_Traceguids,
                    (_DWORD)SpinLock,
                    (__int64)&v83,
                    (__int64)&v85);
                }
                _InterlockedDecrement(SpinLock + 2);
                KeLowerIrql(v58);
                v12 = -1073741503;
                goto LABEL_18;
              }
              v65 = 0LL;
            }
            else
            {
              v65 = 0LL;
            }
LABEL_39:
            _InterlockedDecrement(SpinLock + 2);
            LODWORD(v22) = *(_DWORD *)(a2 + 56);
            if ( !(_DWORD)v22 )
              goto LABEL_49;
            v23 = 41;
            v24 = *(_QWORD **)(a2 + 48);
            if ( *(_WORD *)(v5 + 24) == 2 )
              v23 = 0;
            if ( (unsigned int)v22 >= 0x10 )
            {
              while ( 1 )
              {
                v25 = *v24;
                v26 = v24;
                if ( *v24 < 0x10uLL
                  || (v27 = (((v25 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL, v27 < 0x10)
                  || (unsigned int)v22 < v27
                  || (v24 = (_QWORD *)((char *)v24 + v27),
                      v22 = (unsigned int)v22 - (((((_DWORD)v25 - 9) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8),
                      *((_DWORD *)v26 + 2) != v23) )
                {
                  v12 = -1073741811;
                  goto LABEL_125;
                }
                if ( *((_DWORD *)v26 + 3) == 60 )
                  break;
                if ( (unsigned int)v22 < 0x10 )
                  goto LABEL_49;
              }
              v12 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v22);
              if ( v12 >= 0 )
                goto LABEL_49;
            }
            else
            {
LABEL_49:
              v28 = (_DWORD *)*((_QWORD *)SpinLock + 9);
              v29 = *v28;
              if ( v5 != *((_QWORD *)SpinLock + 4) )
                v28 = 0LL;
              v61 = v29;
              v72 = v28;
              v30 = (void *)FsbAllocate(UdpJoinPathContextPool);
              v67 = v30;
              if ( v30 )
              {
                memset(v30, 0, 0x50uLL);
                _InterlockedIncrement(SpinLock + 4);
                *((_QWORD *)v67 + 1) = SpinLock;
                *((_DWORD *)v67 + 4) = 259;
                v71 = *((_QWORD *)SpinLock + 8);
                memset(v86, 0, 152);
                LODWORD(v86[3]) = *(_DWORD *)(a2 + 56);
                v86[4] = *(_QWORD *)(a2 + 48);
                v86[8] = v68;
                v86[2] = v6;
                LODWORD(v86[7]) = v2;
                if ( v72 )
                  v86[0] = v72;
                else
                  LODWORD(v86[1]) = v61;
                v2 = v65;
                if ( v65 )
                {
                  v86[9] = v65;
                }
                else
                {
                  v86[11] = 0LL;
                  LODWORD(v86[10]) = 0;
                }
                v31 = *(_QWORD *)(v5 + 40);
                v86[16] = v71;
                v32 = *(_QWORD *)(v5 + 48);
                v86[17] = v67;
                v33 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v32 + 72))(v31, v86);
                v10 = v86[15];
                v12 = v33;
                v62 = v33;
                if ( v33 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
                {
                  if ( KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 40);
                  }
                  else
                  {
                    *((_QWORD *)SpinLock + 20) = 0LL;
                    UdpCleanupEndpointWorkQueueRoutine((_QWORD *)SpinLock + 20);
                  }
                  v12 = v62;
                }
                if ( v12 < 0 )
                {
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    *(_QWORD *)&v75 = v70;
                    v45 = SOCKADDR_SIZE(*v70);
                    v46 = *((unsigned __int16 *)SpinLock + 60);
                    v47 = *((_QWORD *)SpinLock + 4);
                    WORD4(v75) = v45;
                    v48 = *((_QWORD *)SpinLock + 12);
                    v81 = v75;
                    *(_QWORD *)&v76 = InetFormatLocalSockAddrAtDispatchLevel(v47, v49, v48, v46);
                    WORD4(v76) = SOCKADDR_SIZE(*(_WORD *)v76);
                    v84 = v76;
                    WPP_SF_q_SOCKADDR__SOCKADDR_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      12,
                      v50,
                      (_DWORD)SpinLock,
                      (__int64)&v84,
                      (__int64)&v81,
                      v62);
                    v12 = v62;
                  }
                  goto LABEL_18;
                }
                goto LABEL_17;
              }
              v12 = -1073741670;
            }
LABEL_125:
            v2 = v65;
            goto LABEL_18;
          }
LABEL_98:
          v38 = -1073741305;
          goto LABEL_116;
        }
      }
      if ( !v17 || *(_WORD *)(v18 + 24) != (_WORD)v15 )
        goto LABEL_98;
    }
    v5 = *((_QWORD *)SpinLock + 13);
LABEL_32:
    if ( (_WORD)v15 == 23 )
      v20 = v8 + 4;
    else
      v20 = v8 + 2;
    goto LABEL_34;
  }
  if ( !*((_QWORD *)SpinLock + 30) )
  {
LABEL_100:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  v5 = *((_QWORD *)SpinLock + 33);
  if ( *(_DWORD *)(a2 + 56) )
  {
    v60 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48));
    v13 = v60;
    if ( v60 < 0 )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      return v13;
    }
    v2 = 0LL;
  }
  v66 = 1;
  if ( v5 != *((_QWORD *)SpinLock + 13) )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
  v9 = *(_QWORD *)(v5 + 40);
  v93 = (_DWORD *)*((_QWORD *)SpinLock + 30);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v5 + 48) + 72LL))(v9, v92);
  v10 = (__int64)v93;
  if ( v93[7] == *((_DWORD *)SpinLock + 63) && v93[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v93 + 8LL) + 4LL) )
  {
    v11 = *((_QWORD *)SpinLock + 32);
    if ( v11 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(*((_QWORD *)SpinLock + 32));
  }
  else
  {
    memset(v94, 0, 120);
    v94[12] = *((_QWORD *)SpinLock + 32);
    _InterlockedDecrement(SpinLock + 2);
    RtlAcquireWriteLockAtDpcLevel(SpinLock, &v91);
    InetQueryPathInfoAf(v5, (_DWORD)v93, 0, *((_QWORD *)SpinLock + 8), (__int64)v94, 0LL);
    v11 = v94[12];
    if ( v94[12] )
      *((_DWORD *)SpinLock + 63) = HIDWORD(v94[13]);
    *((_QWORD *)SpinLock + 32) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 152LL))(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
    RtlAcquireReadLockAtDpcLevel(SpinLock);
  }
  v59 = *((_WORD *)SpinLock + 116);
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v6 = *((_QWORD *)SpinLock + 23);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 26) )
  {
    v6 = *((_QWORD *)SpinLock + 25);
  }
  _InterlockedIncrement(SpinLock + 4);
  _InterlockedDecrement(SpinLock + 2);
  v12 = v60;
LABEL_17:
  if ( v12 != 259 )
  {
LABEL_18:
    if ( *(_QWORD *)(a2 + 32) )
      v66 = 0;
    v13 = UdpSendMessagesOnPathCreation(
            v12,
            v66,
            (_DWORD)SpinLock,
            v5,
            v10,
            v2,
            v11,
            v59,
            *(_QWORD *)(a2 + 40),
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            v6,
            *(_QWORD *)(a2 + 48),
            *(_DWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 24));
    KeLowerIrql(v58);
    if ( v67 )
      FsbFree(v67);
    return v13;
  }
  RtlAcquireWriteLockAtDpcLevel(SpinLock, &v73);
  v63 = *((_DWORD *)v67 + 4);
  if ( v63 != 259 )
  {
    v10 = *(_QWORD *)v67;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    v12 = v63;
    goto LABEL_18;
  }
  *((_BYTE *)v67 + 64) |= 1u;
  if ( *((_DWORD *)SpinLock + 76) == 1 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    v67 = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_5af4985920fae3af3a782c05d9b80995_Traceguids, SpinLock);
    }
    v12 = -1073741670;
    goto LABEL_18;
  }
  SendContext = InetCreateSendContext(a2);
  if ( !SendContext )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    v12 = -1073741670;
    v67 = 0LL;
    goto LABEL_18;
  }
  *((_QWORD *)v67 + 5) = v5;
  *((_QWORD *)v67 + 7) = v2;
  *((_WORD *)v67 + 24) = v59;
  *(_QWORD *)(SendContext + 32) = v11;
  *((_QWORD *)v67 + 9) = SendContext;
  ++*((_DWORD *)SpinLock + 76);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  KeLowerIrql(v58);
  return 259LL;
}

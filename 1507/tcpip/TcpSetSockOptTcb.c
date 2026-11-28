/*
 * XREFs of TcpSetSockOptTcb @ 0x1C0031F7C
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0031EB0 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     TcpSetSoLevelOption @ 0x1C0033BF4 (TcpSetSoLevelOption.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 *     TcpStartTimerTcb @ 0x1C006BCBC (TcpStartTimerTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C006CBB4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRecomputeMss @ 0x1C00711B8 (TcpRecomputeMss.c)
 *     TcpSetTcpLevelOption @ 0x1C00712AC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0071500 (TcpSetSioLevelOption.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0072E18 (TcpTcbSignalNotificationChannelEvent.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0079BA8 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C009D680 (InetSetSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C00A1434 (InetQuerySessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A34B0 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_pqqqqqqqq @ 0x1C011BEC8 (Template_pqqqqqqqq.c)
 *     Template_pqqqxxii @ 0x1C011C11C (Template_pqqqxxii.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012058C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C01206E8 (TcpTcbSelectDelAckParameters.c)
 *     Template_ppqqqqq @ 0x1C0120C08 (Template_ppqqqqq.c)
 *     DoStateBasedProcessing @ 0x1C0122DFC (DoStateBasedProcessing.c)
 *     OlmNotifyUpdate @ 0x1C0123EF4 (OlmNotifyUpdate.c)
 *     OlmNotifyUploadIndicate @ 0x1C012401C (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C01251AC (TcpFindReceiveProcessorTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C012A870 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpUpdateOffload @ 0x1C012F0F4 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C0130A88 (TcpHasUrgentTcbInput.c)
 *     QimInspectAssociateQoS @ 0x1C014DEEC (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        KSPIN_LOCK *Source2,
        SIZE_T a7,
        _QWORD *a8,
        unsigned __int64 a9,
        __int64 a10)
{
  unsigned int v10; // r13d
  PKSPIN_LOCK v11; // rsi
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  KIRQL v15; // di
  unsigned __int16 v16; // r13
  int v17; // r8d
  int v18; // edx
  int v19; // r15d
  KSPIN_LOCK v20; // rdx
  int v21; // ecx
  int v22; // r8d
  unsigned __int64 v23; // rcx
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK *v25; // r10
  unsigned __int64 v26; // rbx
  int v27; // r11d
  KSPIN_LOCK v28; // rdx
  unsigned __int64 v29; // rbx
  int v30; // eax
  KIRQL v31; // dl
  KSPIN_LOCK *v32; // rcx
  LARGE_INTEGER v34; // rax
  LARGE_INTEGER v35; // r9
  LARGE_INTEGER v36; // r8
  unsigned __int16 v37; // dx
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // ax
  int v40; // r8d
  PKSPIN_LOCK v41; // rdx
  __int64 v42; // rbx
  unsigned __int16 v43; // r13
  char v44; // al
  KSPIN_LOCK v45; // r8
  int v46; // ecx
  KSPIN_LOCK v47; // rbx
  KSPIN_LOCK *v48; // rcx
  unsigned __int64 v49; // rcx
  unsigned int v50; // ebx
  int v51; // ecx
  char v52; // al
  int v53; // r13d
  KSPIN_LOCK v54; // rcx
  __int64 v55; // rdx
  int v56; // r10d
  unsigned int v57; // r9d
  char v58; // cl
  unsigned int v59; // eax
  __int64 v60; // rax
  int v61; // eax
  int v62; // eax
  _DWORD *v63; // r13
  __int64 v64; // rdx
  char HasUrgentTcbInput; // al
  int v66; // r9d
  int v67; // r8d
  int v68; // r8d
  int v69; // r13d
  bool v70; // zf
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v73; // r9d
  int v74; // r9d
  int v75; // r9d
  int v76; // ecx
  __int16 v77; // si
  __int16 v78; // di
  __int64 v79; // r8
  __int16 v80; // ax
  unsigned int v81; // r13d
  unsigned __int64 v82; // r12
  int v83; // ecx
  KSPIN_LOCK v84; // rcx
  KSPIN_LOCK v86; // rcx
  int v87; // eax
  char v88; // al
  unsigned int v89; // eax
  char ProcessId; // al
  int v91; // edx
  int v92; // edx
  __int64 v93; // r8
  __int16 v94; // ax
  _QWORD *v95; // r10
  __int64 *v96; // rcx
  KSPIN_LOCK v97; // r8
  int v98; // r12d
  __int64 v99; // rdx
  KSPIN_LOCK *v100; // rcx
  int v101; // eax
  int v102; // eax
  int SessionInformationAf; // eax
  char v104; // cl
  KSPIN_LOCK v105; // r9
  KSPIN_LOCK v106; // r8
  KSPIN_LOCK v107; // rdx
  int PathInfoAf; // eax
  char v109; // cl
  __int64 v110; // rcx
  int v111; // [rsp+30h] [rbp-110h]
  int v112; // [rsp+30h] [rbp-110h]
  __int16 v113; // [rsp+38h] [rbp-108h]
  __int16 v114; // [rsp+38h] [rbp-108h]
  char v115; // [rsp+40h] [rbp-100h]
  char v116; // [rsp+40h] [rbp-100h]
  char v117; // [rsp+48h] [rbp-F8h]
  char v118; // [rsp+48h] [rbp-F8h]
  __int16 v119; // [rsp+50h] [rbp-F0h]
  __int16 v120; // [rsp+50h] [rbp-F0h]
  char v121; // [rsp+58h] [rbp-E8h]
  char v122; // [rsp+58h] [rbp-E8h]
  char v123; // [rsp+C0h] [rbp-80h] BYREF
  char v124; // [rsp+C1h] [rbp-7Fh] BYREF
  KIRQL v125; // [rsp+C2h] [rbp-7Eh]
  char v126; // [rsp+C3h] [rbp-7Dh] BYREF
  _BYTE v127[4]; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v128; // [rsp+C8h] [rbp-78h]
  unsigned int v129; // [rsp+D0h] [rbp-70h]
  _QWORD *v130; // [rsp+D8h] [rbp-68h]
  unsigned int v131; // [rsp+E0h] [rbp-60h] BYREF
  PKSPIN_LOCK v132; // [rsp+E8h] [rbp-58h]
  _WORD v133[2]; // [rsp+F0h] [rbp-50h] BYREF
  __int16 v134; // [rsp+F4h] [rbp-4Ch]
  PKSPIN_LOCK v135; // [rsp+F8h] [rbp-48h]
  unsigned int v136; // [rsp+100h] [rbp-40h] BYREF
  unsigned int v137; // [rsp+104h] [rbp-3Ch] BYREF
  __int64 v138; // [rsp+108h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+110h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-28h] BYREF
  _BYTE v141[16]; // [rsp+130h] [rbp-10h] BYREF
  _QWORD v142[8]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v143[16]; // [rsp+180h] [rbp+40h] BYREF
  _QWORD v144[2]; // [rsp+200h] [rbp+C0h] BYREF
  _QWORD v145[2]; // [rsp+210h] [rbp+D0h] BYREF
  _QWORD v146[2]; // [rsp+220h] [rbp+E0h] BYREF
  _QWORD v147[2]; // [rsp+230h] [rbp+F0h] BYREF
  _QWORD v148[2]; // [rsp+240h] [rbp+100h] BYREF
  _QWORD v149[2]; // [rsp+250h] [rbp+110h] BYREF
  _QWORD v150[2]; // [rsp+260h] [rbp+120h] BYREF

  v10 = a4;
  v11 = SpinLock;
  v132 = Source2;
  v130 = a8;
  v128 = a10;
  v129 = a4;
  v135 = SpinLock;
  v125 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v15 = v125;
  if ( v10 == 6 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v148[1] = 0LL;
      v148[0] = v11;
      Template_pqq(v13, (unsigned int)&TCP_SET_TCP_OPTION, (unsigned int)v148, (_DWORD)v11, a5, 0);
    }
    if ( ((a5 - 2) & 0xFFFFFFFA) != 0
      || a5 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(v11, v12, v14, 4096LL),
          !HasUrgentTcbInput && (*((_DWORD *)v11 + 29) & v66) == 0) )
    {
      if ( ((a5 - 10) & 0xFFFFFFFD) == 0 )
        goto LABEL_171;
      v19 = TcpSetTcpLevelOption((int)v11 + 536, a5, (_DWORD)v132, a7, (__int64)&v123);
      v52 = v123;
    }
    else
    {
      v19 = -1073741436;
      v52 = 0;
    }
    if ( v19 < 0 )
      goto LABEL_30;
    if ( !v52 )
      goto LABEL_30;
    v53 = 2;
    if ( (v11[15] & 2) != 0 )
      goto LABEL_30;
    v54 = v11[84];
    if ( !v54 )
      goto LABEL_84;
    v55 = *(unsigned int *)(v54 + 80);
    if ( (v55 & 2) != 0 )
      goto LABEL_84;
    if ( a5 == 11 )
    {
      LOBYTE(v55) = v15;
      if ( (unsigned int)DoStateBasedProcessing(v54, v55) == 2 )
        KeAcquireSpinLockRaiseToDpc(v11);
      goto LABEL_84;
    }
    v67 = *(_DWORD *)(v54 + 16);
    if ( v67 )
    {
      switch ( a5 )
      {
        case 3:
          *(_WORD *)(v54 + 84) |= 1u;
          goto LABEL_152;
        case 5:
          *(_WORD *)(v54 + 84) |= 2u;
          goto LABEL_152;
        case 1:
LABEL_152:
          v68 = v67 - 1;
          if ( v68 )
          {
            if ( v68 != 1 )
            {
LABEL_157:
              KeReleaseSpinLock(v11, v15);
              goto LABEL_85;
            }
            if ( (v55 & 0x400) == 0 )
            {
              v53 = 1;
              *(_DWORD *)(v54 + 80) = v55 | 0x400;
              goto LABEL_85;
            }
          }
          *(_DWORD *)(v54 + 80) = v55 | 0x200;
          goto LABEL_157;
      }
    }
LABEL_84:
    v53 = 0;
LABEL_85:
    if ( v53 )
    {
      v69 = v53 - 1;
      if ( v69 )
      {
        v70 = v69 == 1;
        goto LABEL_160;
      }
LABEL_162:
      if ( (int)TcpUpdateOffload(v11) < 0 )
        OlmNotifyUploadIndicate(v11);
      return (unsigned int)v19;
    }
    if ( a5 != 3 )
    {
      if ( a5 == 5 || a5 == 14 )
        *((_DWORD *)v11 + 131) = 0;
      goto LABEL_30;
    }
    if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
    {
      *((_BYTE *)v11 + 530) = 0;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
      TcpStartTimerTcbAndTraceInternal(
        (_DWORD)v11,
        4,
        *((_DWORD *)v11 + 135),
        MicrosecondCount / 0x3E8,
        LockArray_high,
        4);
      goto LABEL_30;
    }
    goto LABEL_92;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 != 65532 )
    {
      if ( v10 == 41 && a5 == 27 )
        goto LABEL_287;
      goto LABEL_289;
    }
    v43 = 2;
    if ( a5 != -1744830460 && a5 != -1744830164 )
    {
      if ( a5 == -1744830448 )
        goto LABEL_233;
      if ( ((a5 + 1744830447) & 0xFFFFFFF8) != 0 || a5 == -1744830443 )
      {
        if ( a5 == -2013265909 || a5 == -2013265894 )
        {
          v31 = v125;
          v32 = v11;
          if ( v11[79] )
          {
            _InterlockedAdd((volatile signed __int32 *)v11 + 26, 1u);
            KeReleaseSpinLock(v11, v125);
            v86 = v11[79];
            if ( a5 == -2013265909 )
              v87 = QimInspectSetQoS(v86, v132, a7);
            else
              v87 = QimInspectAssociateQoS(v86, v132, a7);
            v19 = v87;
            TcpDereferenceTcb(v11);
            return (unsigned int)v19;
          }
          v19 = -1073741808;
          goto LABEL_31;
        }
        if ( (unsigned int)(a5 + 1744830264) <= 0x15 && (v83 = 3145757, _bittest(&v83, a5 + 1744830264))
          || a5 == -671088439 )
        {
          KeReleaseSpinLock(v11, v125);
          return (unsigned int)WfpAleProcessSocketOption(
                                 (PKSPIN_LOCK)v11[79],
                                 a5,
                                 Source2,
                                 a7,
                                 a8,
                                 a9,
                                 (unsigned __int64 *)v128);
        }
        switch ( a5 )
        {
          case 1476395213:
            KeReleaseSpinLock(v11, v125);
            v84 = v11[79];
            v19 = 0;
            if ( v84 && a9 >= 8 && v130 )
            {
              *v130 = WfpAleQueryEndpointHandle(v84);
              if ( v128 )
                *(_QWORD *)v128 = 8LL;
            }
            else
            {
              return (unsigned int)-1073741823;
            }
            return (unsigned int)v19;
          case 1207959589:
            LOBYTE(v12) = v125;
            return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)v11, v12, (_DWORD)a8, a9, v128);
          case -1744830234:
            v61 = TcpSetSioLevelOption((int)v11 + 536, -1744830234, (_DWORD)Source2, a7, 0LL);
            goto LABEL_115;
        }
        v10 = v129;
LABEL_289:
        v95 = v11 + 80;
        if ( v11[80] )
        {
          v19 = 0;
        }
        else
        {
          v19 = InetInitializeSessionInformationAf(v11[2], v11 + 80);
          v95 = v11 + 80;
        }
        if ( v19 < 0 )
          goto LABEL_30;
        v96 = (__int64 *)v11[3];
        v97 = v11[79];
        v131 = 0;
        v19 = InetSetSessionInformationAf(
                v11[2],
                *v95,
                v97,
                **(_QWORD **)(*v96 + 8),
                ***(_DWORD ***)(*v96 + 8),
                *v96,
                (__int64)v96,
                0LL,
                0LL,
                v10,
                a5,
                (__int64)Source2,
                a7,
                (__int64)v130,
                a9,
                v128,
                0LL,
                (__int64)v127,
                (__int64)&v126,
                (__int64)&v137,
                (__int64)&v136,
                (__int64)v133,
                (__int64)&v131);
        if ( v19 < 0 )
          goto LABEL_30;
        v98 = 1;
        if ( v126 == 1 )
        {
          v99 = v136;
          if ( (v11[15] & 0x800) == 0 )
            v99 = v137;
          TcpRecomputeMss(v11, v99, v131);
          v70 = v131 == 0;
          *((_WORD *)v11 + 292) = v133[0];
          *((_DWORD *)v11 + 145) ^= (*((_DWORD *)v11 + 145) ^ (!v70 << 21)) & 0x200000;
        }
        v100 = v11;
        if ( v127[0] )
        {
          v101 = OlmNotifyUpdate(v11);
          if ( v101 )
          {
            v102 = v101 - 1;
            if ( !v102 )
            {
              if ( (int)TcpUpdateOffload(v11) < 0 )
                OlmNotifyUploadIndicate(v11);
              goto LABEL_304;
            }
            if ( v102 == 1 )
            {
LABEL_304:
              if ( (!v10 || v10 == 41) && a5 == 14 )
              {
                v124 = 0;
                memset(v143, 0, 120);
                SessionInformationAf = InetQuerySessionInformationAf(
                                         v11[2],
                                         v11[80],
                                         **(_QWORD **)(*(_QWORD *)v11[3] + 8LL),
                                         v10,
                                         14,
                                         (__int64)&v124,
                                         1,
                                         (__int64)v141);
                v104 = v124;
                v105 = v11[79];
                v106 = v11[80];
                if ( SessionInformationAf < 0 )
                  v104 = 0;
                v107 = v11[3];
                v124 = v104;
                PathInfoAf = InetQueryPathInfoAf(v11[2], v107, v106, v105, (__int64)v143, 0LL);
                v109 = BYTE1(v143[13]);
                if ( PathInfoAf < 0 )
                  v109 = 1;
                BYTE1(v143[13]) = v109;
                if ( !v109 && v124 )
                  v98 = 0;
                v110 = v143[12];
                *((_DWORD *)v11 + 145) ^= (*((_DWORD *)v11 + 145) ^ (v98 << 20)) & 0x100000;
                if ( v110 )
                  (*(void (**)(void))(*(_QWORD *)(v11[2] + 48) + 160LL))();
              }
              return (unsigned int)v19;
            }
          }
          v100 = v11;
        }
        KeReleaseSpinLock(v100, v15);
        goto LABEL_304;
      }
    }
    if ( ((a5 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a5 != -1744830447 && a5 != -1744830440 || *((int *)v11 + 27) < 2 )
      {
        v19 = TcpSetSioLevelOption((int)v11 + 536, a5, (_DWORD)Source2, a7, (__int64)&v123);
        v44 = v123;
        goto LABEL_57;
      }
      v19 = -1073741436;
LABEL_234:
      v44 = 0;
LABEL_57:
      if ( a5 == -1744830460 )
      {
        if ( v19 < 0 || !v44 || (v11[15] & 2) != 0 )
          goto LABEL_30;
        v45 = v11[84];
        if ( !v45 || (v46 = *(_DWORD *)(v45 + 80), (v46 & 2) != 0) || (v91 = *(_DWORD *)(v45 + 16)) == 0 )
        {
          v23 = 0LL;
LABEL_64:
          if ( (_DWORD)v23 )
            goto LABEL_186;
          if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
          {
            *((_BYTE *)v11 + 530) = 0;
            LODWORD(v23) = HIDWORD(KeGetPcr()[1].LockArray);
            v129 = v23;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v47 = MEMORY[0xFFFFF78000000008];
              v48 = &TimerTable[48 * v23];
              v135 = v48;
              if ( MEMORY[0xFFFFF78000000008] != v48[3] )
              {
                v60 = TcpConvertPerformanceCounterToMicroseconds(v48, MEMORY[0xFFFFF78000000008]);
                v48 = v135;
                v135[2] = v60;
                v48[3] = v47;
              }
              v49 = v48[2];
            }
            else
            {
              v49 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v50 = *((_DWORD *)v11 + 135);
            TcpStartTimerTcb(v11, 4LL, v50, v49 / 0x3E8);
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v93 = 48LL * v129;
              v94 = TimerTable[v93 + 4];
              if ( v94 )
                v43 = v94 - 1;
              if ( dword_1C01C00E4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v51 = 4096, (*((_WORD *)v11 + 289) & 0x1000) != 0) )
                {
                  v145[0] = v11;
                  v145[1] = 0LL;
                  Template_pqqqxxii(
                    v51,
                    v43 + 48 * v129,
                    (unsigned int)v145,
                    (_DWORD)v11,
                    4,
                    v50,
                    v129,
                    TimerTable[v93 + 3],
                    TimerTable[v93 + 2],
                    TimerTable[48 * v129 + 5 + v43],
                    TimerTable[48 * v129 + 8 + v43]);
                }
              }
            }
            goto LABEL_30;
          }
LABEL_92:
          if ( (*((_DWORD *)v11 + 145) & 0x400) == 0 )
LABEL_93:
            TcpStopTimerTcbAndTraceInternal(v11, 4LL, 4LL);
LABEL_30:
          v31 = v15;
          v32 = v11;
LABEL_31:
          KeReleaseSpinLock(v32, v31);
          return (unsigned int)v19;
        }
        *(_WORD *)(v45 + 84) |= 1u;
        v92 = v91 - 1;
        if ( v92 )
        {
          if ( v92 != 1 )
          {
LABEL_277:
            KeReleaseSpinLock(v11, v15);
            v23 = 2LL;
            goto LABEL_64;
          }
          if ( (v46 & 0x400) == 0 )
          {
            *(_DWORD *)(v45 + 80) = v46 | 0x400;
            v23 = 1LL;
            goto LABEL_64;
          }
        }
        *(_DWORD *)(v45 + 80) = v46 | 0x200;
        goto LABEL_277;
      }
      if ( a5 == -1744830445 )
      {
        if ( !Source2 || a7 < 0x20 )
          goto LABEL_172;
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, Source2, 0x10uLL) == 16 )
        {
          if ( a7 < 0x24 )
            goto LABEL_172;
          if ( *((_BYTE *)Source2 + 32) )
          {
            v61 = TcpTcbProcessNotificationChannelUnmarkRequest(v11);
            goto LABEL_115;
          }
          goto LABEL_114;
        }
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
        {
LABEL_114:
          v61 = TcpTcbProcessNotificationChannelSetupRequest(v11);
LABEL_115:
          v19 = v61;
          goto LABEL_30;
        }
LABEL_262:
        v19 = -1073741811;
        goto LABEL_30;
      }
      if ( a5 != -1744830444 )
      {
        if ( a5 == -1744830442 )
        {
          if ( v19 >= 0 && v44 && (v11[15] & 2) == 0 )
          {
            v88 = *((_BYTE *)v11 + 562);
            if ( v88 )
            {
              if ( v88 == 1 )
              {
                v89 = *((_DWORD *)v11 + 42) * *((unsigned __int16 *)v11 + 279);
                if ( *((_DWORD *)v11 + 48) < v89 )
                  *((_DWORD *)v11 + 48) = v89;
              }
            }
            else if ( ((((int)(*((_DWORD *)v11 + 133) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              *((_WORD *)v11 + 279) = *((_WORD *)&TcpTemplates
                                      + 10 * ((__int64)(int)(*((_DWORD *)v11 + 133) << 8) >> 8)
                                      + 2);
            }
            if ( dword_1C01C00E4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              v122 = *((_BYTE *)v11 + 563);
              v120 = *((_WORD *)v11 + 280);
              v118 = *((_BYTE *)v11 + 564);
              v116 = *((_BYTE *)v11 + 567) & 7;
              v114 = *((_WORD *)v11 + 279);
              v112 = (*((unsigned __int8 *)v11 + 571) >> 1) & 1;
              v149[1] = 0LL;
              v149[0] = v11;
              Template_pqqqqqqqq(
                (int)(*((_DWORD *)v11 + 133) << 8) >> 8,
                (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                (unsigned int)v149,
                (_DWORD)v11,
                *((_BYTE *)v11 + 532),
                *((_WORD *)v11 + 277),
                v112,
                v114,
                v116,
                v118,
                v120,
                v122);
            }
          }
        }
        else if ( a5 == -1744830441 && v19 >= 0 && v44 && (v11[15] & 2) == 0 )
        {
          if ( (*((_DWORD *)v11 + 145) & 0x80u) == 0 )
            TcpTcbSelectDelAckParameters(v11);
          if ( dword_1C01C00E4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          {
            v121 = *((_BYTE *)v11 + 563);
            v119 = *((_WORD *)v11 + 280);
            v117 = *((_BYTE *)v11 + 564);
            v115 = *((_BYTE *)v11 + 567) & 7;
            v113 = *((_WORD *)v11 + 279);
            v111 = (*((unsigned __int8 *)v11 + 571) >> 1) & 1;
            v150[1] = 0LL;
            v150[0] = v11;
            Template_pqqqqqqqq(
              (int)(*((_DWORD *)v11 + 133) << 8) >> 8,
              (unsigned int)&TCP_TEMPLATE_PARAMETERS,
              (unsigned int)v150,
              (_DWORD)v11,
              *((_BYTE *)v11 + 532),
              *((_WORD *)v11 + 277),
              v111,
              v113,
              v115,
              v117,
              v119,
              v121);
          }
        }
        goto LABEL_30;
      }
      if ( !Source2 || !v130 || a7 < 0x10 || a9 < 4 )
        goto LABEL_172;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16
        && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, Source2, 0x10uLL) != 16 )
      {
        goto LABEL_262;
      }
      v135 = (PKSPIN_LOCK)v11[4];
      if ( v135 )
      {
        memset(&v142[1], 0, 0x38uLL);
        v142[0] = v135;
        NetioNcmTlObjectRequest(v142, 2LL);
        v62 = v142[5];
        v63 = v130;
        *(_DWORD *)v130 = v142[5];
        if ( (unsigned int)(v62 - 1) > 1 )
          goto LABEL_130;
        if ( *((_DWORD *)v11 + 27) == 4 )
        {
          if ( (*((_DWORD *)v11 + 145) & 0x70000000) != 0 )
            TcpTcbSignalNotificationChannelEvent(v11, 0LL, 0LL, 0LL);
          goto LABEL_130;
        }
      }
      else
      {
        v63 = v130;
        if ( *((_DWORD *)v11 + 27) == 4 )
        {
          v19 = -1073741637;
          goto LABEL_130;
        }
      }
      *v63 = 5;
LABEL_130:
      if ( v19 >= 0 && v128 )
        *(_QWORD *)v128 = 4LL;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x2000000) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v11[75]);
        v147[0] = v11;
        v147[1] = 0LL;
        Template_ppqqqqq(
          *v63,
          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
          (unsigned int)v147,
          (_DWORD)v11,
          v11[4],
          0,
          ProcessId,
          0,
          *v63,
          v19);
      }
      goto LABEL_30;
    }
LABEL_233:
    v19 = -1073741637;
    goto LABEL_234;
  }
  if ( a5 == 12293 )
  {
LABEL_287:
    KeReleaseSpinLock(v11, v125);
    return (unsigned int)-1073741256;
  }
  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v146[1] = 0LL;
    v146[0] = v11;
    Template_pqq(v13, (unsigned int)&TCP_SET_TCP_SO_OPTION, (unsigned int)v146, (_DWORD)v11, 0, a5);
  }
  v16 = 2;
  if ( a5 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(v11, v12, 512LL, 4096LL) && (v73 & *((_DWORD *)v11 + 29)) == 0 )
      goto LABEL_10;
LABEL_171:
    v19 = -1073741436;
    goto LABEL_30;
  }
  if ( a5 != 4098 )
  {
LABEL_10:
    v17 = (int)v132;
    v18 = a5;
    goto LABEL_11;
  }
  if ( a7 < 4 )
  {
LABEL_172:
    v19 = -1073741306;
    goto LABEL_30;
  }
  v56 = *((_DWORD *)v11 + 27);
  v57 = *(_DWORD *)v132;
  if ( v56 < 2 )
  {
LABEL_100:
    if ( (v11[69] & 0x200) != 0 )
      v59 = **(_DWORD **)(v11[83] + 72);
    else
      v59 = *((_DWORD *)v11 + 134);
    if ( v57 < v59 && *((char *)v11 + 570) >= 0 && v56 >= 4 )
    {
      v19 = 0;
      goto LABEL_30;
    }
    v17 = (int)v132;
    v18 = 4098;
LABEL_11:
    v19 = TcpSetSoLevelOption((int)v11 + 536, v18, v17, a7, (__int64)&v123);
    if ( v19 < 0 || !v123 || (v11[15] & 2) != 0 )
      goto LABEL_30;
    v20 = v11[84];
    if ( !v20 || (v21 = *(_DWORD *)(v20 + 80), (v21 & 2) != 0) )
    {
      v22 = a5;
LABEL_17:
      v23 = 0LL;
      goto LABEL_18;
    }
    v74 = *(_DWORD *)(v20 + 16);
    v22 = a5;
    if ( !v74 )
      goto LABEL_17;
    if ( a5 == 8 )
    {
      *(_WORD *)(v20 + 84) |= 1u;
    }
    else
    {
      if ( a5 != 4098 )
        goto LABEL_17;
      *(_WORD *)(v20 + 84) |= 4u;
    }
    v75 = v74 - 1;
    if ( v75 )
    {
      if ( v75 != 1 )
      {
LABEL_185:
        KeReleaseSpinLock(v11, v15);
        v22 = a5;
        v23 = 2LL;
LABEL_18:
        if ( !(_DWORD)v23 )
        {
          if ( v22 != 8 )
          {
            if ( v22 == 4098 )
            {
              *((_DWORD *)v11 + 29) |= 0x800u;
              v81 = HIDWORD(KeGetPcr()[1].LockArray);
              v82 = TcpQueryMicrosecondCount(v81, 0LL) / 0x3E8uLL;
              if ( *((int *)v11 + 27) >= 4 )
              {
                if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(v11, v81) )
                {
                  KeReleaseSpinLockFromDpcLevel(v11);
                  TcpFlushDelay(v81, (unsigned int)v82);
                  KeLowerIrql(v15);
                  return (unsigned int)v19;
                }
              }
            }
            goto LABEL_30;
          }
          if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
          {
            *((_BYTE *)v11 + 530) = 0;
            LODWORD(v23) = HIDWORD(KeGetPcr()[1].LockArray);
            v129 = v23;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v24 = MEMORY[0xFFFFF78000000008];
              v25 = &TimerTable[48 * v23];
              v128 = (__int64)v25;
              if ( MEMORY[0xFFFFF78000000008] != v25[3] )
              {
                v34 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v35 = PerformanceFrequency;
                v36 = v34;
                v23 = ((1000000 * HIDWORD(v34.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                    + (((1000000 * HIDWORD(v34.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                     + 1000000LL * v34.LowPart)
                    / PerformanceFrequency.QuadPart;
                v25 = (KSPIN_LOCK *)v128;
                v37 = *(_WORD *)(v128 + 32);
                if ( v37 )
                  v38 = v37 - 1;
                else
                  v38 = 2;
                v128 = *(_QWORD *)(v128 + 8LL * v38 + 40);
                if ( v128 - v36.QuadPart > 0 )
                  v25[v37 + 5] = v128;
                else
                  v25[v37 + 5] = v36.QuadPart;
                if ( (__int64)(v25[v38 + 11] - v23) > 0 )
                {
                  v25[v37 + 11] = v25[v38 + 11];
                  v23 = v25[v38 + 11];
                }
                else
                {
                  v25[v37 + 11] = v23;
                }
                v25[v37 + 8] = v35.QuadPart;
                v25[v37 + 14] = v24;
                v39 = *((_WORD *)v25 + 16) + 1;
                v25[2] = v23;
                v25[3] = v24;
                *((_WORD *)v25 + 16) = v39 % 3;
              }
              v26 = v25[2];
            }
            else
            {
              v26 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v27 = *((_DWORD *)v11 + 135);
            LODWORD(v130) = v27;
            v28 = v11[7];
            v29 = v26 / 0x3E8;
            v30 = v27 + v29;
            if ( v27 + (_DWORD)v29 != *((_DWORD *)v11 + 187) )
            {
              if ( !v30 )
                v30 = 1;
              *((_DWORD *)v11 + 187) = v30;
              LODWORD(v23) = *((_DWORD *)v11 + 182);
              if ( !(_DWORD)v23 || v30 - (int)v23 < 0 )
              {
                v134 = PartitionMask;
                v138 = (unsigned __int16)v28;
                v128 = (__int64)PartitionTable + 120 * (v28 & (unsigned __int16)PartitionMask);
                v132 = *(PKSPIN_LOCK *)v128;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v132, &LockHandle);
                v40 = 0;
                if ( *((int *)v132 + 2) >= 0 )
                {
                  v41 = v132 + 8;
                  do
                  {
                    while ( *(_DWORD *)v41 )
                      ;
                    ++v40;
                    v41 += 8;
                  }
                  while ( v40 <= *((_DWORD *)v132 + 2) );
                }
                if ( v134 != PartitionMask )
                {
                  v77 = v138;
                  do
                  {
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v78 = PartitionMask;
                    v128 = (__int64)PartitionTable + 120 * (unsigned __int16)(v77 & PartitionMask);
                    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v128, &LockHandle);
                  }
                  while ( v78 != PartitionMask );
                  v11 = v135;
                  v16 = 2;
                  v15 = v125;
                }
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v128 + 24)) )
                {
                  v64 = (unsigned int)v29;
                  v42 = v128;
                  RtlResumeTimerWheel(*(_QWORD *)(v128 + 24), v64);
                }
                else
                {
                  v42 = v128;
                }
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v42 + 24), v11 + 89) )
                  TcpPartitionUpdateNextExpirationTick(v42, *((unsigned int *)v11 + 182));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                LOBYTE(v27) = (_BYTE)v130;
              }
            }
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v79 = 48LL * v129;
              v80 = TimerTable[v79 + 4];
              if ( v80 )
                v16 = v80 - 1;
              if ( dword_1C01C00E4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (LODWORD(v23) = 4096, (*((_WORD *)v11 + 289) & 0x1000) != 0) )
                {
                  v144[0] = v11;
                  v144[1] = 0LL;
                  Template_pqqqxxii(
                    v23,
                    v16 + 48 * v129,
                    (unsigned int)v144,
                    (_DWORD)v11,
                    4,
                    v27,
                    v129,
                    TimerTable[v79 + 3],
                    TimerTable[v79 + 2],
                    TimerTable[48 * v129 + 5 + v16],
                    TimerTable[48 * v129 + 8 + v16]);
                }
              }
            }
            goto LABEL_30;
          }
          if ( (*((_DWORD *)v11 + 145) & 0x400) == 0 )
            goto LABEL_93;
          goto LABEL_30;
        }
LABEL_186:
        v76 = v23 - 1;
        if ( v76 )
        {
          v70 = v76 == 1;
LABEL_160:
          if ( v70 )
            return (unsigned int)v19;
          goto LABEL_30;
        }
        goto LABEL_162;
      }
      if ( (v21 & 0x400) == 0 )
      {
        *(_DWORD *)(v20 + 80) = v21 | 0x400;
        v23 = 1LL;
        goto LABEL_18;
      }
    }
    *(_DWORD *)(v20 + 80) = v21 | 0x200;
    goto LABEL_185;
  }
  v58 = *((_BYTE *)v11 + 577);
  if ( v57 <= 0xFFFF << v58 )
  {
    if ( v57 && v57 < 1 << v58 )
      v57 = 1 << v58;
    goto LABEL_100;
  }
  KeReleaseSpinLock(v11, v125);
  return 3221225860LL;
}

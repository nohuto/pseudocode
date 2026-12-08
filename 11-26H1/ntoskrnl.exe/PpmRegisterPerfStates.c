/*
 * XREFs of PpmRegisterPerfStates
 * Callers:
 *     PpmPerfRegisterHvPerfStateCounters
 *     PpmPerfRegisterNativePerfStates
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeFindFirstSetRightGroupAffinity
 *     KeGetPrcb
 *     KeQueryActiveProcessorAffinity2
 *     KeQueryPerformanceCounter
 *     KeSetTimer2
 *     memset_0
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PpmAcquireLock
 *     PpmAllocatePerfCheck
 *     PpmCheckReInit
 *     PpmCheckResetProcessors
 *     PpmConvertTimeFrom
 *     PpmInstallFeedbackCounters
 *     PpmParkApplyPolicy
 *     PpmPerfResizeHistory
 *     PpmPerfUpdateDomainPolicy
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 *     RtlOrAffinityEx
 */

__int64 __fastcall PpmRegisterPerfStates(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  char *v7; // rdi
  unsigned int v8; // r13d
  char *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r14d
  int v13; // r9d
  __int64 i; // rcx
  int v15; // eax
  unsigned int j; // edx
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // r14d
  unsigned int v20; // ecx
  char *Pool2; // rax
  int v22; // ecx
  char *v23; // r13
  int v24; // r15d
  unsigned int v25; // r10d
  int v26; // r14d
  __int64 v27; // r12
  __int64 v28; // rbx
  __int64 v29; // r15
  unsigned int v30; // r13d
  __int64 v31; // r13
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  char v34; // al
  unsigned int v35; // r10d
  __int64 v36; // r9
  int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // r11
  __int64 v40; // rdx
  char v41; // bl
  unsigned __int16 k; // cx
  unsigned __int16 m; // cx
  unsigned __int64 v44; // rdx
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 v46; // rax
  unsigned int n; // ecx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  char v51; // al
  unsigned int ii; // r14d
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 v55; // rax
  char *v56; // rcx
  __int64 jj; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // eax
  _QWORD *v61; // rax
  __int64 v62; // rdx
  char v63; // al
  unsigned __int16 Count; // r8
  unsigned __int16 v65; // r9
  $B38C3B1372D6E954799962D5DD404846 *v66; // r10
  unsigned __int16 kk; // dx
  __int64 v68; // rcx
  char v69; // dl
  unsigned __int16 v70; // r8
  unsigned __int16 v71; // r9
  unsigned __int16 mm; // dx
  unsigned int v73; // esi
  __int64 v74; // rbx
  __int64 v75; // rax
  void *v76; // rcx
  void *v77; // rcx
  void *v78; // rcx
  signed __int32 v80[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  int v83; // [rsp+30h] [rbp-D0h]
  int v84; // [rsp+34h] [rbp-CCh]
  unsigned int v85; // [rsp+38h] [rbp-C8h]
  char *v86; // [rsp+40h] [rbp-C0h]
  unsigned int v87; // [rsp+48h] [rbp-B8h]
  char *v88; // [rsp+50h] [rbp-B0h]
  _EXT_SET_PARAMETERS_V0 v89; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v90; // [rsp+68h] [rbp-98h] BYREF
  $B38C3B1372D6E954799962D5DD404846 *v91; // [rsp+78h] [rbp-88h]
  __int64 v92; // [rsp+80h] [rbp-80h]
  __int64 Prcb; // [rsp+88h] [rbp-78h]
  struct _KAFFINITY_EX v94; // [rsp+90h] [rbp-70h] BYREF
  struct _KAFFINITY_EX v95; // [rsp+1A0h] [rbp+A0h] BYREF

  memset_0(&v95.8, 0, sizeof(v95.8));
  v89 = 0LL;
  memset_0(&v94.8, 0, sizeof(v94.8));
  v4 = *(_DWORD *)(a1 + 20);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 36);
  v7 = 0LL;
  v88 = 0LL;
  v87 = v5;
  v90 = 0LL;
  v83 = v4;
  *(_QWORD *)&v94.Count = 2097153LL;
  memset_0(&v94.8, 0, sizeof(v94.8));
  *(_QWORD *)&v95.Count = 2097153LL;
  memset_0(&v95.8, 0, sizeof(v95.8));
  KeQueryActiveProcessorAffinity2(&v95);
  v8 = 0;
  v9 = 0LL;
  LODWORD(v81) = 0;
  if ( !a2 )
  {
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  }
  v10 = 0LL;
  v82 = -1LL;
  while ( 1 )
  {
    v91 = &PpmCheckRegistered.8;
    if ( (unsigned int)v10 >= v6 )
    {
      break;
    }
    v11 = *(unsigned int *)(*(_QWORD *)(a1 + 568) + 24 * v10 + 12);
    if ( (unsigned int)v11 >= 2 )
    {
      goto LABEL_9;
    }
    if ( *((_DWORD *)&v82 + v11) == -1 )
    {
      *((_DWORD *)&v82 + v11) = v10;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  if ( v82 == -1 )
  {
LABEL_9:
    v12 = -1073741811;
LABEL_55:
    v41 = 0;
    PpmReleaseLock(&PpmPerfPolicyLock);
    goto LABEL_162;
  }
  v13 = 0;
  for ( i = 0LL; i != 2; ++i )
  {
    v15 = v13 + 1;
    if ( *((_DWORD *)&v82 + i) == -1 )
    {
      v15 = v13;
    }
    v13 = v15;
  }
  v84 = v15;
  if ( v5 )
  {
    for ( j = 0; j < v5; ++j )
    {
      v17 = v8 + 1;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 576) + 32LL * j + 28) != 1 )
      {
        v17 = v8;
      }
      v8 = v17;
    }
    LODWORD(v81) = v17;
  }
  v18 = (1224 * v5 + 1455) & 0xFFFFFFF8;
  v19 = v18 + 48 * v15 * v5;
  if ( v8 )
  {
    v20 = v19 + 728 * v8;
  }
  else
  {
    v20 = v18 + 48 * v15 * v5;
  }
  if ( !v8 )
  {
    v19 = 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'pMPP');
  v88 = Pool2;
  v7 = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741670;
    goto LABEL_55;
  }
  v22 = 0;
  v23 = &Pool2[v18];
  *(_QWORD *)&v90 = v23;
  v86 = &Pool2[v19];
  HIDWORD(v81) = 0;
  if ( *(_BYTE *)(a1 + 11) )
  {
    PpmPerfQosTransitionHysteresis = *(_DWORD *)(a1 + 48);
  }
  v24 = v84;
  v25 = 0;
  v26 = v83;
  while ( 1 )
  {
    v85 = v25;
    if ( v25 >= v5 )
    {
      break;
    }
    v27 = *(_QWORD *)(a1 + 576);
    v28 = 1224LL * v25;
    v29 = 32LL * v25;
    *(_DWORD *)&v7[v28 + 1464] = *(_DWORD *)(v27 + v29 + 28);
    v30 = *(_DWORD *)(v27 + v29);
    if ( *(_DWORD *)(v27 + v29 + 28) )
    {
      *(_DWORD *)&v7[v28 + 1468] = v30;
      if ( *(_DWORD *)(v27 + v29 + 28) == 1 )
      {
        v31 = (__int64)&v86[728 * v22];
        *(_WORD *)(v31 + 62) = 100;
        v12 = PpmAllocatePerfCheck(v31);
        if ( v12 < 0 )
        {
          goto LABEL_54;
        }
        *(_QWORD *)&v7[v28 + 1448] = v31;
        ++HIDWORD(v81);
      }
      v30 = -1;
    }
    else
    {
      if ( v30 == -1 || (unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)PpmPerfStatesRegistered, v30) )
      {
        v12 = -1073741811;
LABEL_54:
        v9 = v86;
        v8 = v81;
        goto LABEL_55;
      }
      Prcb = KeGetPrcb(v30);
      v92 = Prcb + 35392;
      v12 = PpmAllocatePerfCheck(Prcb + 35392);
      if ( v12 < 0 )
      {
        goto LABEL_54;
      }
      KeAddProcessorAffinityEx(&v94.Count, v30);
      *(_QWORD *)&v7[v28 + 1448] = v92;
      v32 = (unsigned int)PpmPerfQosTransitionHysteresisOverride;
      if ( PpmPerfQosTransitionHysteresisOverride == -1 )
      {
        v32 = (unsigned int)PpmPerfQosTransitionHysteresis;
      }
      v33 = PpmConvertTimeFrom(v32, 0xF4240uLL);
      *(_QWORD *)(Prcb + 35536) = v33;
    }
    v26 = v83;
    *(_QWORD *)&v7[v28 + 2664] = 0LL;
    *(_DWORD *)&v7[v28 + 1496] = 100;
    *(_QWORD *)&v7[v28 + 1456] = *(_QWORD *)(v27 + v29 + 8);
    *(_DWORD *)&v7[v28 + 1472] = *(_DWORD *)(v27 + v29 + 16);
    *(_DWORD *)&v7[v28 + 1476] = *(_DWORD *)(v27 + v29 + 20);
    *(_DWORD *)&v7[v28 + 1480] = *(_DWORD *)(v27 + v29 + 24);
    *(_DWORD *)&v7[v28 + 1504] = 100;
    *(_DWORD *)&v7[v28 + 1528] = 100;
    *(_DWORD *)&v7[v28 + 1532] = v26;
    *(_DWORD *)&v7[v28 + 1536] = 1;
    *(_DWORD *)&v7[v28 + 1540] = 100;
    *(_DWORD *)&v7[v28 + 1544] = 100;
    *(_DWORD *)&v7[v28 + 1608] = 100;
    *(_DWORD *)&v7[v28 + 1612] = 100;
    *(_DWORD *)&v7[v28 + 1596] = 100;
    *(_QWORD *)&v7[v28 + 1624] = 0LL;
    if ( *(_BYTE *)(a1 + 7) || (v34 = 1, !*(_BYTE *)(a1 + 11)) )
    {
      v34 = 0;
    }
    v7[v28 + 1617] = v34;
    if ( *(_DWORD *)(v27 + v29 + 16) < 0x64u )
    {
      *(_QWORD *)&v7[v28 + 1488] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      PopDiagTraceProcessorThrottlePerfTrack(100 - *(_DWORD *)(v27 + v29 + 16), v30);
    }
    v35 = v85;
    v36 = 0LL;
    v24 = v84;
    v23 = (char *)v90;
    v37 = v84 * v85;
    v38 = v90 + 48LL * v84 * v85;
    do
    {
      v39 = *((unsigned int *)&v82 + v36);
      if ( (_DWORD)v39 != -1 )
      {
        v40 = *(_QWORD *)(a1 + 568);
        *(_QWORD *)(v38 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 584) + 8LL * (unsigned int)(v37 + v39));
        *(_BYTE *)(v38 + 33) = *(_BYTE *)(v40 + 24 * v39 + 17);
        *(_BYTE *)(v38 + 32) = *(_BYTE *)(v40 + 24 * v39 + 16);
        *(_BYTE *)(v38 + 34) = *(_BYTE *)(v40 + 24 * v39 + 18);
        *(_DWORD *)(v38 + 36) = *(_DWORD *)(v40 + 24 * v39 + 8);
        *(_QWORD *)v38 = *(_QWORD *)(v40 + 24 * v39);
        v38 += 48LL;
      }
      ++v36;
    }
    while ( v36 != 2 );
    v5 = v87;
    v25 = v35 + 1;
    v22 = HIDWORD(v81);
  }
  for ( k = 0; k < v94.Count; ++k )
  {
    if ( v94.Bitmap[k] )
    {
      for ( m = 0; m < v94.Count; ++m )
      {
        v44 = v94.Bitmap[m];
        if ( v44 )
        {
          v89.NoWakeTolerance = m;
          *(_QWORD *)&v89.Version = v44;
          break;
        }
      }
      FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v89.Version);
      v46 = KeGetPrcb(FirstSetRightGroupAffinity);
      *((_QWORD *)v7 + 2) = v46 + 35392;
      v7[300] = *(_BYTE *)(v46 + 35488);
      goto LABEL_73;
    }
  }
  for ( n = 0; n < v5; ++n )
  {
    v48 = 1224LL * n;
    if ( *(_DWORD *)&v7[v48 + 1464] == 1 )
    {
      *((_QWORD *)v7 + 2) = *(_QWORD *)&v7[v48 + 1448];
      *((_DWORD *)v7 + 76) = 1;
      goto LABEL_73;
    }
  }
  if ( n == v5 )
  {
    *((_DWORD *)v7 + 76) = 2;
  }
LABEL_73:
  *((_QWORD *)v7 + 3) = 2097153LL;
  memset_0(v7 + 32, 0, 0x100uLL);
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v7 + 24), *((_WORD *)v7 + 13), &v94);
  *((_QWORD *)v7 + 40) = *(_QWORD *)(a1 + 376);
  *((_QWORD *)v7 + 42) = *(_QWORD *)(a1 + 392);
  *((_QWORD *)v7 + 43) = *(_QWORD *)(a1 + 400);
  *((_QWORD *)v7 + 44) = *(_QWORD *)(a1 + 408);
  *((_QWORD *)v7 + 45) = *(_QWORD *)(a1 + 416);
  *((_QWORD *)v7 + 41) = *(_QWORD *)(a1 + 384);
  *((_QWORD *)v7 + 36) = *(_QWORD *)(a1 + 104);
  *((_QWORD *)v7 + 39) = v7 + 1448;
  *((_DWORD *)v7 + 217) = 1;
  *((LARGE_INTEGER *)v7 + 179) = KeQueryPerformanceCounter(0LL);
  *((_DWORD *)v7 + 74) = v5;
  v49 = 0LL;
  *((_DWORD *)v7 + 114) = v26;
  *((_DWORD *)v7 + 118) = *(_DWORD *)(a1 + 44);
  *((_DWORD *)v7 + 115) = *(_DWORD *)(a1 + 24);
  *((_DWORD *)v7 + 116) = *(_DWORD *)(a1 + 28);
  *((_DWORD *)v7 + 117) = *(_DWORD *)(a1 + 32);
  v7[504] = *(_BYTE *)(a1 + 15);
  v7[497] = *(_BYTE *)(a1 + 4);
  *((_QWORD *)v7 + 50) = *(_QWORD *)(a1 + 472);
  *((_QWORD *)v7 + 51) = *(_QWORD *)(a1 + 480);
  *((_QWORD *)v7 + 52) = *(_QWORD *)(a1 + 488);
  *((_QWORD *)v7 + 53) = *(_QWORD *)(a1 + 520);
  *((_QWORD *)v7 + 54) = *(_QWORD *)(a1 + 528);
  *((_QWORD *)v7 + 55) = *(_QWORD *)(a1 + 536);
  *((_QWORD *)v7 + 46) = *(_QWORD *)(a1 + 440);
  *((_QWORD *)v7 + 47) = *(_QWORD *)(a1 + 448);
  *((_QWORD *)v7 + 48) = *(_QWORD *)(a1 + 456);
  *((_QWORD *)v7 + 49) = *(_QWORD *)(a1 + 464);
  v7[529] = *(_BYTE *)(a1 + 52);
  v7[528] = *(_BYTE *)(a1 + 52) != 0;
  v7[531] = *(_BYTE *)(a1 + 9);
  do
  {
    v50 = 5 * v49++;
    v50 *= 2LL;
    *(_DWORD *)&v7[8 * v50 + 888] = 100;
    *(_DWORD *)&v7[8 * v50 + 892] = v26;
  }
  while ( v49 != 7 );
  v7[498] = *(_BYTE *)(a1 + 6);
  v7[499] = *(_BYTE *)(a1 + 7);
  v7[500] = *(_BYTE *)(a1 + 8);
  if ( *(_WORD *)(a1 + 4) == 253 || (v51 = 1, *(_QWORD *)(a1 + 488)) )
  {
    v51 = 0;
  }
  v7[502] = v51;
  v7[501] = *(_BYTE *)(a1 + 11);
  if ( PpmPerfQosManageIdleProcessors == -1 )
  {
    PpmPerfQosManageIdleProcessors = *(_BYTE *)(a1 + 12) != 0;
  }
  *((_QWORD *)v7 + 60) = *(_QWORD *)(a1 + 56);
  *((_QWORD *)v7 + 61) = *(_QWORD *)(a1 + 64);
  v7[496] = 100;
  if ( PpmCheckMinimumPeriod <= (unsigned __int64)*(unsigned int *)(a1 + 40) )
  {
    PpmCheckMinimumPeriod = *(unsigned int *)(a1 + 40);
  }
  if ( *((_QWORD *)v7 + 43) )
  {
    PpmAllowedActions |= 0x40u;
  }
  if ( *((_QWORD *)v7 + 42) )
  {
    PpmAllowedActions |= 0x20u;
  }
  if ( *((_QWORD *)v7 + 41) )
  {
    PpmAllowedActions |= 0x200u;
  }
  if ( *((_QWORD *)v7 + 45) )
  {
    PpmAllowedActions |= 0x80u;
  }
  if ( *((_QWORD *)v7 + 44) )
  {
    PpmAllowedActions |= 0x100u;
  }
  if ( *(_BYTE *)(a1 + 9) )
  {
    PpmPerfEppViaPerfControl = 1;
  }
  if ( *(_BYTE *)(a1 + 10) )
  {
    PpmPerfAutonomousActivityWindowViaPerfControl = 1;
  }
  v7[503] = *(_BYTE *)(a1 + 13);
  *((_DWORD *)v7 + 127) = *(_DWORD *)(a1 + 72);
  *((_DWORD *)v7 + 128) = *(_DWORD *)(a1 + 76);
  *((_DWORD *)v7 + 129) = *(_DWORD *)(a1 + 80);
  *((_DWORD *)v7 + 130) = *(_DWORD *)(a1 + 84);
  *((_DWORD *)v7 + 131) = *(_DWORD *)(a1 + 88);
  _InterlockedOr(v80, 0);
  for ( ii = 0; ii < v5; ++ii )
  {
    v53 = 1224LL * ii;
    if ( *(_DWORD *)&v7[v53 + 1464] != 2 )
    {
      v54 = *(_QWORD *)&v7[v53 + 1448];
      v90 = 0LL;
      *(_QWORD *)(v54 + 8) = &v7[v53 + 1448];
      *(_DWORD *)(v54 + 68) = 0x10000;
      *(_QWORD *)v54 = v7;
      v55 = 0LL;
      v56 = &v23[48 * v24 * ii];
      do
      {
        if ( *((_DWORD *)&v82 + v55) != -1 )
        {
          *((_QWORD *)&v90 + v55) = v56;
          v56 += 48;
        }
        ++v55;
      }
      while ( v55 != 2 );
      if ( *(_DWORD *)&v7[v53 + 1464] )
      {
        PpmPerfResizeHistory(v54);
        for ( jj = 0LL; jj != 2; ++jj )
        {
          v58 = *((_QWORD *)&v90 + jj);
          if ( v58 )
          {
            *(_QWORD *)(v54 + 8 * jj + 104) = v58;
          }
        }
      }
      else
      {
        PpmInstallFeedbackCounters(v54 - 35392, (__int64)&v90, *(_BYTE *)(a1 + 14));
      }
    }
  }
  if ( !PpmPerfGlobalContext )
  {
    PpmPerfGlobalContext = *(_QWORD *)(a1 + 96);
  }
  v59 = PpmPerfControlReadFeedback;
  if ( !PpmPerfControlReadFeedback )
  {
    v59 = *(_QWORD *)(a1 + 496);
    PpmPerfControlReadFeedback = v59;
  }
  if ( !PpmPerfControlAcquirePerformance )
  {
    PpmPerfControlAcquirePerformance = *(_QWORD *)(a1 + 504);
  }
  if ( !PpmPerfControlCommitPerformance )
  {
    PpmPerfControlCommitPerformance = *(_QWORD *)(a1 + 512);
  }
  if ( !PpmParkPreferenceHandler )
  {
    PpmParkPreferenceHandler = *(_QWORD *)(a1 + 544);
  }
  if ( !PpmParkMaskHandler )
  {
    PpmParkMaskHandler = *(_QWORD *)(a1 + 552);
  }
  if ( !PpmCheckCompleteHandler )
  {
    PpmCheckCompleteHandler = *(_QWORD *)(a1 + 560);
  }
  if ( !PpmPerfControlStartPolicyUpdate )
  {
    PpmPerfControlStartPolicyUpdate = *(_QWORD *)(a1 + 424);
  }
  if ( !PpmPerfControlCompletePolicyUpdate )
  {
    PpmPerfControlCompletePolicyUpdate = *(_QWORD *)(a1 + 432);
  }
  if ( v59 )
  {
    PpmCheckPollForFeedback = 1;
  }
  v60 = PpmPerfDomainCount + 1;
  *((_DWORD *)v7 + 112) = PpmPerfDomainCount + 1;
  PpmPerfDomainCount = v60;
  v61 = (_QWORD *)qword_140FC1CA0;
  if ( *(__int64 **)qword_140FC1CA0 != &PpmPerfDomainHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = &PpmPerfDomainHead;
  v41 = 1;
  *((_QWORD *)v7 + 1) = v61;
  *v61 = v7;
  v62 = PpmPerfDomainHead;
  qword_140FC1CA0 = (__int64)v7;
  while ( (__int64 *)v62 != &PpmPerfDomainHead )
  {
    v63 = *(_BYTE *)(v62 + 501);
    v62 = *(_QWORD *)v62;
    v41 = v63 != 0 ? v41 : 0;
  }
  RtlOrAffinityEx(
    &v94,
    (struct _KAFFINITY_EX *)PpmPerfStatesRegistered,
    (struct _KAFFINITY_EX *)PpmPerfStatesRegistered);
  Count = PpmCheckRegistered.Count;
  if ( LOWORD(PpmPerfStatesRegistered[0]) >= PpmCheckRegistered.Count )
  {
    v65 = PpmCheckRegistered.Count;
    v66 = ($B38C3B1372D6E954799962D5DD404846 *)qword_140E0B598;
    Count = PpmPerfStatesRegistered[0];
  }
  else
  {
    v65 = PpmPerfStatesRegistered[0];
    v66 = &PpmCheckRegistered.8;
  }
  for ( kk = 0; kk < v65; ++kk )
  {
    if ( PpmPerfStatesRegistered[kk + 1] != PpmCheckRegistered.Bitmap[kk] )
    {
      goto LABEL_159;
    }
  }
  while ( kk < Count )
  {
    if ( v66->Bitmap[kk] )
    {
      goto LABEL_159;
    }
    ++kk;
  }
  v68 = PpmPerfDomainHead;
  v69 = 1;
  while ( (__int64 *)v68 != &PpmPerfDomainHead )
  {
    if ( !*(_BYTE *)(v68 + 503)
      || *(_QWORD *)(v68 + 488) != *((_QWORD *)v7 + 61)
      || *(_DWORD *)(v68 + 468) != *((_DWORD *)v7 + 117)
      || *(_DWORD *)(v68 + 460) != *((_DWORD *)v7 + 115)
      || *(_DWORD *)(v68 + 508) != *((_DWORD *)v7 + 127)
      || *(_DWORD *)(v68 + 512) != *((_DWORD *)v7 + 128)
      || *(_DWORD *)(v68 + 516) != *((_DWORD *)v7 + 129)
      || *(_DWORD *)(v68 + 520) != *((_DWORD *)v7 + 130)
      || *(_DWORD *)(v68 + 524) != *((_DWORD *)v7 + 131) )
    {
      v69 = 0;
      break;
    }
    v68 = *(_QWORD *)v68;
  }
  PpmPerfVmPerfSelectionSupported = v69;
LABEL_159:
  *((_WORD *)v7 + 722) = 257;
  PpmUpdateProcessorPolicy(&PpmAllowedActions, (__int64)v7);
  PpmCheckResetProcessors((__int64)v7);
  if ( (unsigned int)KeCheckProcessorAffinityEx(&v94.Count, 0) )
  {
    PpmParkApplyPolicy();
  }
  PpmCheckReInit();
  v7 = 0LL;
  v88 = 0LL;
  v12 = 0;
  PpmPerfUpdateDomainPolicy(1);
  v9 = v86;
  v8 = v81;
LABEL_162:
  if ( (unsigned int)PpmPerfDomainCount > 1 || v41 )
  {
    v70 = PpmCheckRegistered.Count;
    if ( LOWORD(PpmPerfStatesRegistered[0]) >= PpmCheckRegistered.Count )
    {
      v71 = PpmCheckRegistered.Count;
      v91 = ($B38C3B1372D6E954799962D5DD404846 *)qword_140E0B598;
      v70 = PpmPerfStatesRegistered[0];
    }
    else
    {
      v71 = PpmPerfStatesRegistered[0];
    }
    for ( mm = 0; mm < v71; ++mm )
    {
      if ( PpmPerfStatesRegistered[mm + 1] != PpmCheckRegistered.Bitmap[mm] )
      {
        goto LABEL_175;
      }
    }
    while ( mm < v70 )
    {
      if ( v91->Bitmap[mm] )
      {
        goto LABEL_175;
      }
      ++mm;
    }
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    PpmPerfSchedulerDirectedPerfStatesSupported = v41;
    PpmReinitializeHeteroEngine(1, 0, 0);
  }
LABEL_175:
  if ( v7 )
  {
    v73 = 0;
    if ( v8 )
    {
      do
      {
        v74 = 728LL * v73;
        v75 = *(_QWORD *)&v9[v74 + 16];
        if ( v75 )
        {
          v76 = *(void **)(v75 + 88);
          if ( v76 )
          {
            ExFreePoolWithTag(v76, 'pMPP');
            *(_QWORD *)(*(_QWORD *)&v9[v74 + 16] + 88LL) = 0LL;
          }
          v77 = *(void **)(*(_QWORD *)&v9[v74 + 16] + 152LL);
          if ( v77 )
          {
            ExFreePoolWithTag(v77, 'pMPP');
            *(_QWORD *)(*(_QWORD *)&v9[v74 + 16] + 152LL) = 0LL;
          }
          v78 = *(void **)(*(_QWORD *)&v9[v74 + 16] + 216LL);
          if ( v78 )
          {
            ExFreePoolWithTag(v78, 'pMPP');
            *(_QWORD *)(*(_QWORD *)&v9[v74 + 16] + 216LL) = 0LL;
          }
          ExFreePoolWithTag(*(PVOID *)&v9[v74 + 16], 'pMPP');
          *(_QWORD *)&v9[v74 + 16] = 0LL;
        }
        ++v73;
      }
      while ( v73 < v8 );
      v7 = v88;
    }
    ExFreePoolWithTag(v7, 'pMPP');
  }
  *(_QWORD *)&v89.Version = 0LL;
  v89.NoWakeTolerance = -1LL;
  KeSetTimer2((__int64)&PpmPerfTelemetryTimer, -36000000000LL, 36000000000LL, &v89, v81);
  return (unsigned int)v12;
}

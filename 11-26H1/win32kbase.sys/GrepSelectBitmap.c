/*
 * XREFs of ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     GreSelectBitmap
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0CF@@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0CG@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$SEMOBJEXORSHARED@$01@@QEAA@XZ
 *     ??1MLOCKOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@PEAU_GRETHREAD@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 *     ?ReleaseLock@GrePushLock@@QEBAXXZ
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?TrackObjectReferenceIncrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vInc_cRef@SURFACE@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngAcquireSemaphoreShared
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     HmgPentryFromPobj
 *     IsThreadCrossSessionAttached
 *     IsvMirrorIncludeNotifySupported
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopThreadGuardedObject
 *     UMPDGetThreadClientPID
 *     vMirrorIncludeNotifyWrap
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GrepSelectBitmap(__int64 a1, __int64 *a2, __int64 a3, char a4)
{
  unsigned int v4; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _GRETHREAD *v13; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v15; // rbx
  char v16; // r12
  __int64 v17; // r8
  SURFACE *v18; // r14
  __int64 v19; // rbx
  unsigned int v20; // edi
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v22; // rbx
  int v23; // r13d
  _ERESOURCE *v24; // rax
  _ERESOURCE *v25; // rsi
  unsigned int v26; // r14d
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 *v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 *v39; // rbx
  int *v40; // r8
  SURFACE *v41; // r14
  int v42; // edi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rsi
  __int64 v46; // rax
  _QWORD *v47; // r13
  int *v48; // rax
  __int64 v49; // r13
  __int64 v50; // rbx
  __int64 SessionState; // rax
  __int64 v52; // rdx
  DC *v53; // r10
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rcx
  int *v57; // r13
  int *v58; // r13
  __int64 v59; // rax
  DC **v60; // r13
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rcx
  int (*v64)(void); // rax
  void (__fastcall *v65)(DC **, SURFACE *, __int64); // rax
  int v66; // eax
  BOOL v67; // r8d
  int v68; // eax
  int v69; // ecx
  unsigned int v70; // eax
  __int64 v71; // rcx
  int v72; // edx
  int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  SURFACE *v77; // rbx
  __int64 v78; // rdi
  unsigned int v79; // edx
  unsigned int *v80; // rsi
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v81; // r8
  unsigned int v82; // edx
  __int64 *v83; // rdi
  __int64 v84; // rbx
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r8
  DC *v90; // r13
  __int64 v91; // rbx
  __int64 v92; // r14
  __int64 v93; // rsi
  int v94; // edx
  int v95; // r8d
  _DWORD *v96; // r9
  unsigned __int64 v97; // xmm0_8
  int v98; // ecx
  struct _GRETHREAD *v99; // rax
  unsigned int v100; // esi
  __int64 *v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  unsigned int v104; // ebx
  int v105; // eax
  __int64 v106; // rsi
  unsigned int v107; // ebx
  __int64 *v108; // r14
  __int64 v109; // rsi
  int v110; // r13d
  __int64 v111; // rax
  unsigned int *v112; // r14
  unsigned int v113; // ecx
  __int64 v114; // rsi
  int *v115; // rax
  __int64 v116; // rcx
  __int64 *v117; // rsi
  __int64 v118; // rbx
  __int64 v119; // rax
  __int64 v120; // rbx
  int v121; // eax
  int *v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // r8
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // r8
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v131; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v133; // rax
  __int64 v134; // rdi
  __int64 v135; // rcx
  bool v136; // zf
  __int64 v137; // rax
  char v139; // al
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // r8
  int v143; // eax
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 v147; // rdx
  __int64 v148; // r8
  __int64 v149; // r8
  __int64 v150; // rax
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // r10
  __int64 v154; // r11
  ThreadRestrictNewHandlesRegion *v155; // rcx
  struct ThreadRestrictNewHandlesRegion *v156; // rax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v159; // edx
  int v160; // eax
  unsigned int v162; // [rsp+38h] [rbp-C8h]
  __int64 v163; // [rsp+38h] [rbp-C8h]
  HSEMAPHORE v164; // [rsp+40h] [rbp-C0h]
  int *v165; // [rsp+48h] [rbp-B8h] BYREF
  int *v166; // [rsp+50h] [rbp-B0h]
  unsigned int *v167; // [rsp+58h] [rbp-A8h] BYREF
  int v168; // [rsp+60h] [rbp-A0h]
  __int16 v169; // [rsp+64h] [rbp-9Ch]
  __int64 v170; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v171; // [rsp+70h] [rbp-90h] BYREF
  int v172; // [rsp+78h] [rbp-88h]
  __int16 v173; // [rsp+7Ch] [rbp-84h]
  __int64 v174; // [rsp+80h] [rbp-80h]
  unsigned int v175[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v176; // [rsp+90h] [rbp-70h]
  int *v177; // [rsp+98h] [rbp-68h] BYREF
  int **v178; // [rsp+A0h] [rbp-60h]
  int **v179; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v180)(); // [rsp+B0h] [rbp-50h]
  SURFACE *v181; // [rsp+B8h] [rbp-48h]
  __int64 v182; // [rsp+C0h] [rbp-40h]
  __int64 *v183; // [rsp+C8h] [rbp-38h]
  __int64 v184; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v185; // [rsp+D8h] [rbp-28h]
  __int64 *v186; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v187)(); // [rsp+E8h] [rbp-18h]
  int *v188; // [rsp+F0h] [rbp-10h]
  _BYTE v189[12]; // [rsp+F8h] [rbp-8h] BYREF

  v182 = 0LL;
  v4 = a3;
  v177 = 0LL;
  v178 = 0LL;
  *(_QWORD *)v189 = a3;
  v183 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 + 8;
  v10 = -v8;
  v11 = v9 & -(__int64)(v10 != 0);
  v179 = &v177;
  v180 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
  if ( v11 )
  {
    v12 = *(_QWORD *)((v9 & -(__int64)(v10 != 0)) + 0x58);
    if ( *(_QWORD *)(v12 + 8) != v11 + 88 )
    {
      goto LABEL_5;
    }
    v177 = *(int **)(v11 + 88);
    v178 = (int **)(v11 + 88);
    *(_QWORD *)(v12 + 8) = &v177;
    v10 = (__int64)&v177;
    *(_QWORD *)(v11 + 88) = &v177;
  }
  else
  {
    v178 = &v177;
    v177 = (int *)&v177;
  }
  v176 = a2[2];
  v181 = 0LL;
  v164 = (HSEMAPHORE)(**(_QWORD **)(W32GetSessionState(v10) + 88) + 624LL);
  EngAcquireSemaphoreShared(v164);
  v13 = GreGetCurrentThreadCrossSessionCheck();
  v15 = v13;
  v16 = 1;
  if ( v13 )
  {
    v17 = *(_QWORD *)v13;
    if ( (*(_QWORD *)v13 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*(_QWORD *)v13 & 2) == 0 )
    {
      v159 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v160 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v17) == 0 )
        {
          v160 = v159;
        }
        v159 = v160;
      }
      if ( v160 > 1 && v160 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v160);
      }
    }
    LOBYTE(i) = *((_BYTE *)v15 + 9);
    *((_BYTE *)v15 + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v15 |= 2uLL;
    }
  }
  v173 = 0;
  v18 = 0LL;
  *(_QWORD *)v175 = *(_QWORD *)(W32GetSessionState(i) + 88);
  v19 = 0LL;
  v174 = *(_QWORD *)v175;
  v20 = (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000;
  v165 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v165);
  if ( !IsThreadCrossSessionAttached() && CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v19 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
  }
  v22 = (v19 + 8) & -(__int64)(v19 != 0);
  if ( v22 )
  {
    v166 = *(int **)(v22 + 64);
  }
  else
  {
    v166 = 0LL;
  }
  v23 = 1;
  v172 = 1;
  v24 = (_ERESOURCE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)v175 + 8LL) + 40LL))(
                        *(_QWORD *)(*(_QWORD *)v175 + 8LL),
                        v20);
  v171 = v24;
  v25 = v24;
  if ( v24 )
  {
    _m_prefetchw(&v24->SystemResourcesList.Blink);
    v26 = (__int64)v24->SystemResourcesList.Blink & 0xFFFFFFFE;
    if ( v26 != ((unsigned int)v165 & 0xFFFFFFFC) && v26 && (!v166 || v26 != (unsigned int)UMPDGetThreadClientPID(v22)) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v171);
      v23 = v172;
      v25 = v171;
      goto LABEL_19;
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)v175 + 8LL) + 96LL))(
                       *(_QWORD *)(*(_QWORD *)v175 + 8LL),
                       LODWORD(v25->SystemResourcesList.Flink))
                   + 14) & 0x20) == 0 )
    {
LABEL_19:
      v18 = 0LL;
      goto LABEL_20;
    }
    v18 = 0LL;
    if ( !v22
      || (v155 = *(ThreadRestrictNewHandlesRegion **)(v22 + 328)) == 0LL
      || !*((_BYTE *)v155 + 80)
      || !ThreadRestrictNewHandlesRegion::InRegion(v155, v20) )
    {
      LOBYTE(v173) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v171);
      v23 = v172;
      v25 = v171;
    }
  }
  else
  {
    v23 = 0;
    KeLeaveCriticalRegion();
  }
LABEL_20:
  if ( v23 )
  {
    v28 = v174;
    if ( BYTE6(v25->SystemResourcesList.Blink) == 5 && WORD2(v25->SystemResourcesList.Blink) == *(_WORD *)&v189[2] )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v174 + 8) + 96LL))(
              *(_QWORD *)(v174 + 8),
              LODWORD(v25->SystemResourcesList.Flink));
      v30 = *(_QWORD *)v175;
      v18 = (SURFACE *)v29;
      ++*(_DWORD *)(v29 + 8);
      TrackObjectReferenceIncrement(
        v30,
        3u,
        *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v29 + 680));
    }
    v31 = *(__int64 **)(v28 + 8);
    v32 = *v31;
    v33 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v31 + 96))(v31, LODWORD(v25->SystemResourcesList.Flink));
    (*(void (__fastcall **)(__int64 *, __int64))(v32 + 48))(v31, v33);
    KeLeaveCriticalRegion();
  }
  v181 = v18;
  if ( v18 )
  {
    LOBYTE(v172) = (a4 & 2) != 0;
    v171 = (_ERESOURCE *)(*(_QWORD *)v176 + 1144LL);
    if ( (a4 & 2) != 0 )
    {
      EngAcquireSemaphoreShared((HSEMAPHORE)v171);
    }
    else
    {
      GreAcquireSemaphoreInternal(v171);
    }
    GrepAcquireLockValidate<2>();
    v36 = *(__int64 **)(W32GetSessionState(v34) + 88);
    v38 = *v36;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pqz_EtwWriteTransfer((__int64)v36, v35, v37, v38 + 1512, 0, L"Hmgr");
    }
    GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)v36, (_ERESOURCE *)(v38 + 1512));
    v39 = v183;
    v40 = 0LL;
    v41 = v181;
    v42 = 1;
    v175[0] = 1;
    v43 = *v183;
    v44 = v183[2];
    v45 = *(_QWORD *)(*v183 + 48);
    if ( *(_QWORD *)*v183 )
    {
      v46 = HmgPentryFromPobj(v44, v43);
      v40 = 0LL;
    }
    else
    {
      v170 = 0LL;
      v46 = v43 + 2152;
      *(_OWORD *)(v43 + 2152) = 0LL;
      *(_QWORD *)(v43 + 2168) = v170;
      *(_DWORD *)(v43 + 2160) = -2147483630;
      *(_QWORD *)(v43 + 2168) = 0LL;
    }
    v47 = (_QWORD *)*v39;
    v162 = *(_DWORD *)(v46 + 8) & 0xFFFFFFFE;
    if ( *(_DWORD *)(*v39 + 32) != 1 )
    {
      *(_BYTE *)(a1 + 8) = 6;
      goto LABEL_225;
    }
    if ( *((_DWORD *)v41 + 42) && !SURFACE::bStockSurface(v41) && *((_QWORD *)v41 + 20) != *v47 )
    {
      *(_BYTE *)(a1 + 8) = 7;
LABEL_225:
      *(_QWORD *)a1 = v40;
      goto LABEL_166;
    }
    v48 = (int *)*((_QWORD *)v41 + 16);
    v49 = v47[6];
    v165 = v48;
    if ( (*((_WORD *)v41 + 50) != (_WORD)v40 || *((int **)v41 + 3) != v40) && *((_QWORD *)v41 + 6) != v49 )
    {
LABEL_199:
      *(_BYTE *)(a1 + 8) = v16;
      goto LABEL_225;
    }
    if ( !v48 )
    {
      if ( *((_DWORD *)v41 + 24) != *(_DWORD *)(v49 + 2092) )
      {
        v16 = 2;
        goto LABEL_199;
      }
      if ( (*(_DWORD *)(v49 + 2156) & 0x100) != 0 )
      {
        v165 = v40;
      }
      else
      {
        v165 = *(int **)(v49 + 1792);
      }
    }
    v50 = *((_QWORD *)v41 + 6);
    if ( v41 != *(SURFACE **)(*(_QWORD *)(W32GetSessionState(v44) + 88) + 4376LL) && v49 && *((_QWORD *)v41 + 5) )
    {
      if ( (*(_DWORD *)(v49 + 40) & 1) != 0 && (*((_DWORD *)v41 + 28) & 0x40000) != 0 )
      {
        *(_DWORD *)v189 = 33279186;
        *(_QWORD *)&v189[4] = 1LL;
        RtlLogUnexpectedCodepath((__int64)v189);
        v139 = 3;
        goto LABEL_154;
      }
      if ( v50 && (*(_DWORD *)(v49 + 40) & 1) != (*(_DWORD *)(v50 + 40) & 1) )
      {
        *(_DWORD *)v189 = 33279186;
        *(_QWORD *)&v189[4] = 2LL;
        RtlLogUnexpectedCodepath((__int64)v189);
        v139 = 4;
LABEL_154:
        *(_BYTE *)(a1 + 8) = v139;
        *(_QWORD *)a1 = 0LL;
        MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)v175);
        SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v171, v140, v141);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v164,
          v142);
        SURFREF::~SURFREF(&v177);
        return a1;
      }
    }
    v44 = v162;
    if ( v162 && (*((_DWORD *)v41 + 28) & 0x800) != 0 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 9;
      goto LABEL_166;
    }
    if ( (a4 & 4) == 0 && !v162 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 10;
      goto LABEL_166;
    }
    SessionState = W32GetSessionState(v162);
    v52 = 0LL;
    v53 = (DC *)*v183;
    v54 = *(_QWORD *)(*v183 + 496);
    if ( v54 )
    {
      if ( v183[3] )
      {
        v54 = v183[3];
      }
    }
    else
    {
      v54 = *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4376LL);
    }
    v44 = 0x4000000LL;
    if ( ((*(_DWORD *)(v54 + 112) & 0x4000000) == 0
       || (*((_DWORD *)v41 + 28) & 0x4000000) == 0
       || _bittest((const signed __int32 *)(v54 + 116), 9u))
      && (a4 & 1) == 0 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 11;
LABEL_166:
      v144 = W32GetSessionState(v44);
      GreReleaseSemaphoreExclusive<20,>(*(__int64 **)(v144 + 88), v145, v146);
      SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v171, v147, v148);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v164,
        v149);
      v136 = v181 == 0LL;
      goto LABEL_139;
    }
    v55 = *((_QWORD *)v53 + 122);
    v56 = *(unsigned int *)(v55 + 108);
    v175[0] = v56;
    if ( (v56 & 7) != 0 )
    {
      *(_DWORD *)(v55 + 108) = 0;
      v151 = *((_QWORD *)v53 + 122);
      v163 = *(_QWORD *)(v151 + 316);
      v152 = *(_QWORD *)(v151 + 324);
      LODWORD(v163) = -(int)v163;
      HIDWORD(v166) = HIDWORD(v152);
      LODWORD(v166) = -(int)v152;
      *(_QWORD *)(v151 + 316) = v163;
      *(_QWORD *)(*((_QWORD *)v53 + 122) + 324LL) = v166;
      DC::MirrorWindowOrg(v53);
      v154 = *(_QWORD *)(v153 + 976);
      if ( (*(_BYTE *)(v154 + 272) & 6) != 6 )
      {
        *(_DWORD *)(v154 + 272) ^= 2u;
      }
      v56 = *(unsigned int *)(v153 + 248);
      v52 = (unsigned int)v56 & 0xFFFFFFFB;
      if ( (v56 & 4) == 0 )
      {
        v52 = *(_DWORD *)(v153 + 248) | 4u;
      }
      *(_DWORD *)(v153 + 248) = v52;
      *(_DWORD *)(*(_QWORD *)(v153 + 976) + 340LL) |= 0x4090u;
    }
    v57 = v165;
    if ( *((int **)v41 + 16) != v165 )
    {
      *((_DWORD *)v41 + 28) |= 0x8000000u;
      *((_QWORD *)v41 + 16) = v57;
      if ( v57 )
      {
        v150 = W32GetSessionState(v56);
        HmgIncrementShareReferenceCount(*(_QWORD *)(v150 + 88), v57);
      }
    }
    if ( (*(_DWORD *)(v54 + 112) & 0x1000000) != 0 )
    {
      v182 = *(_QWORD *)v54;
    }
    v58 = *(int **)(v54 + 32);
    v165 = v58;
    if ( *(int **)v189 == v58 )
    {
      goto LABEL_127;
    }
    v59 = W32GetSessionState(v56);
    v60 = (DC **)v183;
    v61 = *v183;
    if ( v41 == *(SURFACE **)(*(_QWORD *)(v59 + 88) + 4376LL) )
    {
      v62 = *(_DWORD *)(v61 + 520);
      *(_QWORD *)(v61 + 496) = 0LL;
      if ( (v62 & 1) != 0 )
      {
        *(_DWORD *)(v61 + 36) |= 0x10u;
        *(_QWORD *)(v61 + 524) = 0LL;
        *(_DWORD *)(v61 + 520) = v62 & 0xFFFFFFF8 | 4;
        *(_QWORD *)(v61 + 532) = 0LL;
        DC::vUpdateCachedDPIScaleValue((DC *)v61);
      }
    }
    else
    {
      *(_QWORD *)(v61 + 496) = v41;
      if ( (*((_DWORD *)v41 + 29) & 0x800) != 0 )
      {
        DC::vSetDpiScaling(
          v61,
          _mm_unpacklo_ps((__m128)*((unsigned int *)v41 + 165), (__m128)*((unsigned int *)v41 + 166)).m128_i64[0]);
      }
      else
      {
        v143 = *(_DWORD *)(v61 + 520);
        if ( (v143 & 1) != 0 )
        {
          *(_DWORD *)(v61 + 36) |= 0x10u;
          *(_QWORD *)(v61 + 524) = 0LL;
          *(_QWORD *)(v61 + 532) = 0LL;
          *(_DWORD *)(v61 + 520) = v143 & 0xFFFFFFF8 | 4;
          DC::vUpdateCachedDPIScaleValue((DC *)v61);
        }
      }
      if ( (*(_DWORD *)v41 & 0x800000) != 0 && _bittest16((const signed __int16 *)v41 + 51, 9u)
        || !*((_WORD *)v41 + 50) && *((_DWORD *)v41 + 54) )
      {
        *((_DWORD *)*v60 + 9) |= 0x10000u;
      }
      else
      {
        *((_DWORD *)*v60 + 9) &= ~0x10000u;
      }
    }
    *((_QWORD *)*v60 + 64) = *((_QWORD *)v41 + 7);
    v63 = *((_QWORD *)*v60 + 122);
    *(_DWORD *)(v63 + 152) |= 0xFu;
    if ( v54 != *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v63) + 88) + 4376LL) )
    {
      if ( (*(_DWORD *)(v54 + 112) & 0x10) != 0 && (int)IsvMirrorIncludeNotifySupported() >= 0 )
      {
        vMirrorIncludeNotifyWrap((__int64)v60, v54, 0);
      }
      SURFACE::vDec_cRef((SURFACE *)v54);
      if ( !*(_DWORD *)(v54 + 168) )
      {
        if ( v182 )
        {
          v182 = *(_QWORD *)v54;
        }
        if ( (*(_DWORD *)(v54 + 112) & 0x8000000) != 0 )
        {
          *(_QWORD *)v189 = *(_QWORD *)(v54 + 128);
          *(_QWORD *)(v54 + 128) = 0LL;
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)v189);
        }
        *(_DWORD *)(v54 + 112) &= ~0x8000000u;
      }
    }
    v64 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 608LL);
    if ( v64 )
    {
      if ( v64() >= 0 )
      {
        v65 = *(void (__fastcall **)(DC **, SURFACE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 616LL);
        if ( v65 )
        {
          v65(v60, v41, 1LL);
        }
      }
    }
    v66 = *((_DWORD *)v41 + 28);
    v67 = (v66 & 0x4000) != 0 || (v66 & 0x800010) != 0 && (*(_DWORD *)(v45 + 40) & 1) != 0;
    v68 = *((_DWORD *)*v60 + 9);
    v69 = v68 | 0x200;
    v70 = v68 & 0xFFFFFDFF;
    if ( !v67 )
    {
      v69 = v70;
    }
    *((_DWORD *)*v60 + 9) = v69;
    v71 = *((unsigned int *)*v60 + 9);
    if ( (v71 & 0x200) != 0 && (*((_DWORD *)v41 + 28) & 0x200) != 0 )
    {
      LODWORD(v71) = v71 | 0x8000;
    }
    else
    {
      LODWORD(v71) = v71 & 0xFFFF7FFF;
    }
    *((_DWORD *)*v60 + 9) = v71;
    if ( v41 != *(SURFACE **)(*(_QWORD *)(W32GetSessionState(v71) + 88) + 4376LL) )
    {
      SURFACE::vInc_cRef(v41);
      if ( (*(_DWORD *)v41 & 0x800000) == 0 || (*((_WORD *)v41 + 51) & 0x200) == 0 )
      {
        *((_QWORD *)v41 + 20) = *(_QWORD *)*v60;
        *((_QWORD *)v41 + 6) = *((_QWORD *)*v60 + 6);
      }
    }
    if ( *((_WORD *)v41 + 50) || (v72 = 1, !*((_QWORD *)v41 + 24)) )
    {
      v72 = 0;
    }
    **((_DWORD **)*v60 + 122) = v72 | **((_DWORD **)*v60 + 122) & 0xFFFFFFFE;
    if ( *((_WORD *)v41 + 50) || (v73 = 1, !*((_QWORD *)v41 + 24)) )
    {
      v73 = 0;
    }
    v74 = *((_QWORD *)*v60 + 122);
    if ( v73 )
    {
      v75 = *((_QWORD *)v41 + 25);
    }
    else
    {
      v75 = 0LL;
    }
    *(_QWORD *)(v74 + 24) = v75;
    v76 = W32GetSessionState(v74);
    v77 = v181;
    v167 = 0LL;
    v78 = *(_QWORD *)(v76 + 88);
    v79 = (unsigned __int16)*(_DWORD *)v181 | (*(_DWORD *)v181 >> 8) & 0xFF0000;
    v168 = 0;
    v169 = 0;
    v170 = v78;
    HANDLELOCK::vLockHandle((__int64 *)&v167, v79, 1);
    if ( !v168 )
    {
      HmgPentryFromPobj(v78, (__int64)v77);
      goto LABEL_94;
    }
    v80 = v167;
    switch ( *((_BYTE *)v167 + 14) )
    {
      case 4:
        v81 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v77 + 14);
        v82 = 2;
        break;
      case 5:
        v81 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v77 + 85);
        v82 = 3;
        break;
      case 0x10:
        v81 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v77 + 17);
        v82 = 0;
        break;
      default:
        goto LABEL_93;
    }
    TrackObjectReferenceDecrement(v78, v82, v81);
LABEL_93:
    --*((_DWORD *)v77 + 2);
    v83 = *(__int64 **)(v170 + 8);
    v84 = *v83;
    v85 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v83 + 96))(v83, *v80);
    (*(void (__fastcall **)(__int64 *, __int64))(v84 + 48))(v83, v85);
    KeLeaveCriticalRegion();
LABEL_94:
    v181 = 0LL;
    v87 = W32GetSessionState(v86);
    GreReleaseSemaphoreExclusive<20,>(*(__int64 **)(v87 + 88), v88, v89);
    v42 = 0;
    DC::bSetDefaultRegion(*v60);
    v90 = *v60;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v90 + 139, 0);
    GrepAcquireLockValidate<37>();
    GrepAcquireLockValidate<38>();
    v91 = *v183;
    v92 = *(_QWORD *)(*v183 + 1136);
    if ( *(_QWORD *)*v183 )
    {
      v93 = HmgPentryFromPobj(v176, *v183);
    }
    else
    {
      v93 = v91 + 2152;
      *(_OWORD *)(v91 + 2152) = 0LL;
      v170 = 0LL;
      *(_QWORD *)(v91 + 2168) = 0LL;
      *(_DWORD *)(v91 + 2160) = -2147483630;
      *(_QWORD *)(v91 + 2168) = 0LL;
    }
    if ( (*(_BYTE *)(v93 + 15) & 4) != 0 )
    {
      if ( !v92
        || (*(_QWORD *)v189 = v92,
            *(_DWORD *)(*(_QWORD *)(v91 + 976) + 116LL) = RGNOBJ::iComplexity((RGNOBJ *)v189),
            (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v189) == 1) )
      {
        *(_OWORD *)(*(_QWORD *)(v91 + 976) + 120LL) = xmmword_140267040;
      }
      else
      {
        v94 = *(_DWORD *)(v91 + 1032);
        v95 = *(_DWORD *)(v91 + 1036);
        v96 = *(_DWORD **)(v91 + 976);
        v97 = _mm_srli_si128(*(__m128i *)(v92 + 52), 8).m128i_u64[0];
        v98 = HIDWORD(*(_QWORD *)(v92 + 52)) - v95;
        v96[30] = *(_OWORD *)(v92 + 52) - v94;
        v96[31] = v98;
        v96[32] = v97 - v94;
        v96[33] = HIDWORD(v97) - v95;
      }
      *(_BYTE *)(v93 + 15) &= ~4u;
    }
    v99 = GreGetCurrentThreadCrossSessionCheck();
    if ( v99 )
    {
      *(_QWORD *)v99 &= ~0x4000000000uLL;
    }
    GrePushLock::ReleaseLock((PULONG_PTR)v90 + 139);
    v100 = v182;
    if ( v182 )
    {
      v184 = 0LL;
      v185 = 0LL;
      v101 = (__int64 *)PsGetCurrentThreadWin32Thread();
      if ( v101 )
      {
        v102 = *v101;
      }
      else
      {
        v102 = 0LL;
      }
      v186 = &v184;
      v187 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
      if ( ((v102 + 8) & -(__int64)(v102 != 0)) != 0 )
      {
        v103 = *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58);
        if ( *(_QWORD *)(v103 + 8) != ((v102 + 8) & -(__int64)(v102 != 0)) + 88 )
        {
LABEL_5:
          __fastfail(3u);
        }
        v184 = *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58);
        v185 = (__int64 *)(((v102 + 8) & -(__int64)(v102 != 0)) + 88);
        *(_QWORD *)(v103 + 8) = &v184;
        *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58) = &v184;
      }
      else
      {
        v185 = &v184;
        v184 = (__int64)&v184;
      }
      v104 = v100;
      v170 = v176;
      v105 = (unsigned __int16)v100;
      v106 = 0LL;
      v166 = 0LL;
      v107 = v105 | (v104 >> 8) & 0xFF0000;
      v169 = 0;
      *(_QWORD *)v189 = 0LL;
      v108 = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)v189);
      if ( !IsThreadCrossSessionAttached() && v108 )
      {
        v106 = *v108;
      }
      v109 = (v106 + 8) & -(__int64)(v106 != 0);
      if ( v109 )
      {
        v165 = *(int **)(v109 + 64);
      }
      else
      {
        v165 = 0LL;
      }
      v110 = 1;
      v168 = 1;
      v111 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v176 + 8) + 40LL))(*(_QWORD *)(v176 + 8), v107);
      v167 = (unsigned int *)v111;
      v112 = (unsigned int *)v111;
      if ( v111 )
      {
        _m_prefetchw((const void *)(v111 + 8));
        v113 = *(_DWORD *)(v111 + 8) & 0xFFFFFFFE;
        if ( v113 == (*(_DWORD *)v189 & 0xFFFFFFFC)
          || !v113
          || v165 && v113 == (unsigned int)UMPDGetThreadClientPID(v109) )
        {
          if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v176 + 8) + 96LL))(
                             *(_QWORD *)(v176 + 8),
                             *v112)
                         + 14) & 0x20) == 0 )
          {
            goto LABEL_117;
          }
          v156 = ThreadRestrictNewHandlesRegion::Get((struct _GRETHREAD *)v109);
          if ( v156 )
          {
            if ( *((_BYTE *)v156 + 80) && ThreadRestrictNewHandlesRegion::InRegion(v156, v107) )
            {
              goto LABEL_117;
            }
          }
          LOBYTE(v169) = 1;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v167);
        v112 = v167;
        v110 = v168;
      }
      else
      {
        v110 = 0;
        KeLeaveCriticalRegion();
      }
LABEL_117:
      if ( v110 )
      {
        v114 = v170;
        if ( *((_BYTE *)v112 + 14) == 5 && *((_WORD *)v112 + 6) == WORD1(v182) )
        {
          v115 = (int *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v170 + 8) + 96LL))(
                          *(_QWORD *)(v170 + 8),
                          *v112);
          v116 = v176;
          v166 = v115;
          ++v115[2];
          TrackObjectReferenceIncrement(
            v116,
            3u,
            *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v115 + 85));
        }
        v117 = *(__int64 **)(v114 + 8);
        v118 = *v117;
        v119 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v117 + 96))(v117, *v112);
        (*(void (__fastcall **)(__int64 *, __int64))(v118 + 48))(v117, v119);
        KeLeaveCriticalRegion();
      }
      v120 = v176;
      v188 = v166;
      v121 = SURFACE::bDeleteSurface((__int64)v166, v176, 0, 0);
      v122 = v188;
      v136 = v121 == 0;
      v123 = *(_QWORD *)(v120 + 3088);
      if ( !v136 )
      {
        v122 = 0LL;
      }
      v188 = v122;
      v58 = *(int **)(v123 + 168);
      if ( v122 )
      {
        v124 = W32GetSessionState(v122);
        HmgDecrementShareReferenceCount(*(_QWORD *)(v124 + 88), v188);
      }
      PopThreadGuardedObject(&v184);
      goto LABEL_127;
    }
    v58 = v165;
LABEL_127:
    v125 = v175[0];
    if ( (v175[0] & 7) != 0 )
    {
      DC::dwSetLayout((DC *)*v183, -1, v175[0]);
    }
    *(_QWORD *)a1 = v58;
    *(_BYTE *)(a1 + 8) = 0;
    if ( v42 )
    {
      v126 = W32GetSessionState(v56);
      GreReleaseSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(
        *(_QWORD *)(v126 + 88),
        (_ERESOURCE *)(**(_QWORD **)(v126 + 88) + 1512LL),
        v127);
    }
    SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v171, v52, v125);
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v128, &LockRelease, v129, v164, L"DynamicModeChange");
    }
    CurrentThread = KeGetCurrentThread();
    v131 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v131 = *ThreadWin32Thread;
      }
    }
    v133 = v131 + 8;
    v134 = -v131;
    if ( (v133 & -(__int64)(v134 != 0)) != 0 )
    {
      v136 = (*(_BYTE *)((v133 & -(__int64)(v134 != 0)) + 9))-- == 1;
      if ( v136 )
      {
        *(_QWORD *)(v133 & -(__int64)(v134 != 0)) &= ~2uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v164);
    v136 = v181 == 0LL;
    goto LABEL_139;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 5;
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    (__int64)v164,
    v27);
  v136 = v181 == 0LL;
LABEL_139:
  if ( !v136 )
  {
    v137 = W32GetSessionState(v135);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v137 + 88), (int *)v181);
  }
  PopThreadGuardedObject(&v177);
  return a1;
}

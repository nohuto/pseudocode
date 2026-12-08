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
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v132; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v134; // rax
  __int64 v135; // rdi
  __int64 v136; // rcx
  bool v137; // zf
  __int64 v138; // rax
  char v140; // al
  __int64 v141; // rdx
  __int64 v142; // r8
  __int64 v143; // r8
  int v144; // eax
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  __int64 v148; // rdx
  __int64 v149; // r8
  __int64 v150; // r8
  __int64 v151; // rax
  __int64 v152; // rcx
  __int64 v153; // rax
  __int64 v154; // r10
  __int64 v155; // r11
  ThreadRestrictNewHandlesRegion *v156; // rcx
  struct ThreadRestrictNewHandlesRegion *v157; // rax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v160; // edx
  int v161; // eax
  unsigned int v163; // [rsp+38h] [rbp-C8h]
  __int64 v164; // [rsp+38h] [rbp-C8h]
  HSEMAPHORE v165; // [rsp+40h] [rbp-C0h]
  int *v166; // [rsp+48h] [rbp-B8h] BYREF
  int *v167; // [rsp+50h] [rbp-B0h]
  unsigned int *v168; // [rsp+58h] [rbp-A8h] BYREF
  int v169; // [rsp+60h] [rbp-A0h]
  __int16 v170; // [rsp+64h] [rbp-9Ch]
  __int64 v171; // [rsp+68h] [rbp-98h]
  _ERESOURCE *v172; // [rsp+70h] [rbp-90h] BYREF
  int v173; // [rsp+78h] [rbp-88h]
  __int16 v174; // [rsp+7Ch] [rbp-84h]
  __int64 v175; // [rsp+80h] [rbp-80h]
  unsigned int v176[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v177; // [rsp+90h] [rbp-70h]
  int *v178; // [rsp+98h] [rbp-68h] BYREF
  int **v179; // [rsp+A0h] [rbp-60h]
  int **v180; // [rsp+A8h] [rbp-58h]
  void (__fastcall *v181)(__int64); // [rsp+B0h] [rbp-50h]
  SURFACE *v182; // [rsp+B8h] [rbp-48h]
  __int64 v183; // [rsp+C0h] [rbp-40h]
  __int64 *v184; // [rsp+C8h] [rbp-38h]
  __int64 v185; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v186; // [rsp+D8h] [rbp-28h]
  __int64 *v187; // [rsp+E0h] [rbp-20h]
  void (__fastcall *v188)(__int64); // [rsp+E8h] [rbp-18h]
  int *v189; // [rsp+F0h] [rbp-10h]
  _BYTE v190[12]; // [rsp+F8h] [rbp-8h] BYREF

  v183 = 0LL;
  v4 = a3;
  v178 = 0LL;
  v179 = 0LL;
  *(_QWORD *)v190 = a3;
  v184 = a2;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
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
  v180 = &v178;
  v181 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
  if ( v11 )
  {
    v12 = *(_QWORD *)((v9 & -(__int64)(v10 != 0)) + 0x58);
    if ( *(_QWORD *)(v12 + 8) != v11 + 88 )
    {
      goto LABEL_5;
    }
    v178 = *(int **)(v11 + 88);
    v179 = (int **)(v11 + 88);
    *(_QWORD *)(v12 + 8) = &v178;
    v10 = (__int64)&v178;
    *(_QWORD *)(v11 + 88) = &v178;
  }
  else
  {
    v179 = &v178;
    v178 = (int *)&v178;
  }
  v177 = a2[2];
  v182 = 0LL;
  v165 = (HSEMAPHORE)(**(_QWORD **)(W32GetSessionState(v10) + 88) + 624LL);
  EngAcquireSemaphoreShared(v165);
  v13 = GreGetCurrentThreadCrossSessionCheck();
  v15 = v13;
  v16 = 1;
  if ( v13 )
  {
    v17 = *(_QWORD *)v13;
    if ( (*(_QWORD *)v13 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (*(_QWORD *)v13 & 2) == 0 )
    {
      v160 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v161 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v17) == 0 )
        {
          v161 = v160;
        }
        v160 = v161;
      }
      if ( v161 > 1 && v161 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v161);
      }
    }
    LOBYTE(i) = *((_BYTE *)v15 + 9);
    *((_BYTE *)v15 + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v15 |= 2uLL;
    }
  }
  v174 = 0;
  v18 = 0LL;
  *(_QWORD *)v176 = *(_QWORD *)(W32GetSessionState(i) + 88);
  v19 = 0LL;
  v175 = *(_QWORD *)v176;
  v20 = (unsigned __int16)v4 | (v4 >> 8) & 0xFF0000;
  v166 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v166);
  if ( !IsThreadCrossSessionAttached() && CurrentThreadWin32ThreadAndEnterCriticalRegion )
  {
    v19 = *CurrentThreadWin32ThreadAndEnterCriticalRegion;
  }
  v22 = (v19 + 8) & -(__int64)(v19 != 0);
  if ( v22 )
  {
    v167 = *(int **)(v22 + 64);
  }
  else
  {
    v167 = 0LL;
  }
  v23 = 1;
  v173 = 1;
  v24 = (_ERESOURCE *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)v176 + 8LL) + 40LL))(
                        *(_QWORD *)(*(_QWORD *)v176 + 8LL),
                        v20);
  v172 = v24;
  v25 = v24;
  if ( v24 )
  {
    _m_prefetchw(&v24->SystemResourcesList.Blink);
    v26 = (__int64)v24->SystemResourcesList.Blink & 0xFFFFFFFE;
    if ( v26 != ((unsigned int)v166 & 0xFFFFFFFC) && v26 && (!v167 || v26 != (unsigned int)UMPDGetThreadClientPID(v22)) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v172);
      v23 = v173;
      v25 = v172;
      goto LABEL_19;
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)v176 + 8LL) + 96LL))(
                       *(_QWORD *)(*(_QWORD *)v176 + 8LL),
                       LODWORD(v25->SystemResourcesList.Flink))
                   + 14) & 0x20) == 0 )
    {
LABEL_19:
      v18 = 0LL;
      goto LABEL_20;
    }
    v18 = 0LL;
    if ( !v22
      || (v156 = *(ThreadRestrictNewHandlesRegion **)(v22 + 328)) == 0LL
      || !*((_BYTE *)v156 + 80)
      || !ThreadRestrictNewHandlesRegion::InRegion(v156, v20) )
    {
      LOBYTE(v174) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v172);
      v23 = v173;
      v25 = v172;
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
    v28 = v175;
    if ( BYTE6(v25->SystemResourcesList.Blink) == 5 && WORD2(v25->SystemResourcesList.Blink) == *(_WORD *)&v190[2] )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v175 + 8) + 96LL))(
              *(_QWORD *)(v175 + 8),
              LODWORD(v25->SystemResourcesList.Flink));
      v30 = *(_QWORD *)v176;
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
  v182 = v18;
  if ( v18 )
  {
    LOBYTE(v173) = (a4 & 2) != 0;
    v172 = (_ERESOURCE *)(*(_QWORD *)v177 + 1144LL);
    if ( (a4 & 2) != 0 )
    {
      EngAcquireSemaphoreShared((HSEMAPHORE)v172);
    }
    else
    {
      GreAcquireSemaphoreInternal(v172);
    }
    GrepAcquireLockValidate<2>();
    v36 = *(__int64 **)(W32GetSessionState(v34) + 88);
    v38 = *v36;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pqz_EtwWriteTransfer((__int64)v36, v35, v37, v38 + 1512, 0, L"Hmgr");
    }
    GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)v36, (_ERESOURCE *)(v38 + 1512));
    v39 = v184;
    v40 = 0LL;
    v41 = v182;
    v42 = 1;
    v176[0] = 1;
    v43 = *v184;
    v44 = v184[2];
    v45 = *(_QWORD *)(*v184 + 48);
    if ( *(_QWORD *)*v184 )
    {
      v46 = HmgPentryFromPobj(v44, v43);
      v40 = 0LL;
    }
    else
    {
      v171 = 0LL;
      v46 = v43 + 2152;
      *(_OWORD *)(v43 + 2152) = 0LL;
      *(_QWORD *)(v43 + 2168) = v171;
      *(_DWORD *)(v43 + 2160) = -2147483630;
      *(_QWORD *)(v43 + 2168) = 0LL;
    }
    v47 = (_QWORD *)*v39;
    v163 = *(_DWORD *)(v46 + 8) & 0xFFFFFFFE;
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
    v166 = v48;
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
        v166 = v40;
      }
      else
      {
        v166 = *(int **)(v49 + 1792);
      }
    }
    v50 = *((_QWORD *)v41 + 6);
    if ( v41 != *(SURFACE **)(*(_QWORD *)(W32GetSessionState(v44) + 88) + 4376LL) && v49 && *((_QWORD *)v41 + 5) )
    {
      if ( (*(_DWORD *)(v49 + 40) & 1) != 0 && (*((_DWORD *)v41 + 28) & 0x40000) != 0 )
      {
        *(_DWORD *)v190 = 33279186;
        *(_QWORD *)&v190[4] = 1LL;
        RtlLogUnexpectedCodepath((__int64)v190);
        v140 = 3;
        goto LABEL_154;
      }
      if ( v50 && (*(_DWORD *)(v49 + 40) & 1) != (*(_DWORD *)(v50 + 40) & 1) )
      {
        *(_DWORD *)v190 = 33279186;
        *(_QWORD *)&v190[4] = 2LL;
        RtlLogUnexpectedCodepath((__int64)v190);
        v140 = 4;
LABEL_154:
        *(_BYTE *)(a1 + 8) = v140;
        *(_QWORD *)a1 = 0LL;
        MLOCKOBJ::~MLOCKOBJ((MLOCKOBJ *)v176);
        SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v172, v141, v142);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)v165,
          v143);
        SURFREF::~SURFREF(&v178);
        return a1;
      }
    }
    v44 = v163;
    if ( v163 && (*((_DWORD *)v41 + 28) & 0x800) != 0 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 9;
      goto LABEL_166;
    }
    if ( (a4 & 4) == 0 && !v163 )
    {
      *(_QWORD *)a1 = 0LL;
      *(_BYTE *)(a1 + 8) = 10;
      goto LABEL_166;
    }
    SessionState = W32GetSessionState(v163);
    v52 = 0LL;
    v53 = (DC *)*v184;
    v54 = *(_QWORD *)(*v184 + 496);
    if ( v54 )
    {
      if ( v184[3] )
      {
        v54 = v184[3];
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
      v145 = W32GetSessionState(v44);
      GreReleaseSemaphoreExclusive<20,>(*(__int64 **)(v145 + 88), v146, v147);
      SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v172, v148, v149);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v165,
        v150);
      v137 = v182 == 0LL;
      goto LABEL_139;
    }
    v55 = *((_QWORD *)v53 + 122);
    v56 = *(unsigned int *)(v55 + 108);
    v176[0] = v56;
    if ( (v56 & 7) != 0 )
    {
      *(_DWORD *)(v55 + 108) = 0;
      v152 = *((_QWORD *)v53 + 122);
      v164 = *(_QWORD *)(v152 + 316);
      v153 = *(_QWORD *)(v152 + 324);
      LODWORD(v164) = -(int)v164;
      HIDWORD(v167) = HIDWORD(v153);
      LODWORD(v167) = -(int)v153;
      *(_QWORD *)(v152 + 316) = v164;
      *(_QWORD *)(*((_QWORD *)v53 + 122) + 324LL) = v167;
      DC::MirrorWindowOrg(v53);
      v155 = *(_QWORD *)(v154 + 976);
      if ( (*(_BYTE *)(v155 + 272) & 6) != 6 )
      {
        *(_DWORD *)(v155 + 272) ^= 2u;
      }
      v56 = *(unsigned int *)(v154 + 248);
      v52 = (unsigned int)v56 & 0xFFFFFFFB;
      if ( (v56 & 4) == 0 )
      {
        v52 = *(_DWORD *)(v154 + 248) | 4u;
      }
      *(_DWORD *)(v154 + 248) = v52;
      *(_DWORD *)(*(_QWORD *)(v154 + 976) + 340LL) |= 0x4090u;
    }
    v57 = v166;
    if ( *((int **)v41 + 16) != v166 )
    {
      *((_DWORD *)v41 + 28) |= 0x8000000u;
      *((_QWORD *)v41 + 16) = v57;
      if ( v57 )
      {
        v151 = W32GetSessionState(v56);
        HmgIncrementShareReferenceCount(*(_QWORD *)(v151 + 88), v57);
      }
    }
    if ( (*(_DWORD *)(v54 + 112) & 0x1000000) != 0 )
    {
      v183 = *(_QWORD *)v54;
    }
    v58 = *(int **)(v54 + 32);
    v166 = v58;
    if ( *(int **)v190 == v58 )
    {
      goto LABEL_127;
    }
    v59 = W32GetSessionState(v56);
    v60 = (DC **)v184;
    v61 = *v184;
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
        v144 = *(_DWORD *)(v61 + 520);
        if ( (v144 & 1) != 0 )
        {
          *(_DWORD *)(v61 + 36) |= 0x10u;
          *(_QWORD *)(v61 + 524) = 0LL;
          *(_QWORD *)(v61 + 532) = 0LL;
          *(_DWORD *)(v61 + 520) = v144 & 0xFFFFFFF8 | 4;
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
        if ( v183 )
        {
          v183 = *(_QWORD *)v54;
        }
        if ( (*(_DWORD *)(v54 + 112) & 0x8000000) != 0 )
        {
          *(_QWORD *)v190 = *(_QWORD *)(v54 + 128);
          *(_QWORD *)(v54 + 128) = 0LL;
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)v190);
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
    v77 = v182;
    v168 = 0LL;
    v78 = *(_QWORD *)(v76 + 88);
    v79 = (unsigned __int16)*(_DWORD *)v182 | (*(_DWORD *)v182 >> 8) & 0xFF0000;
    v169 = 0;
    v170 = 0;
    v171 = v78;
    HANDLELOCK::vLockHandle((__int64 *)&v168, v79, 1);
    if ( !v169 )
    {
      HmgPentryFromPobj(v78, (__int64)v77);
      goto LABEL_94;
    }
    v80 = v168;
    switch ( *((_BYTE *)v168 + 14) )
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
    v83 = *(__int64 **)(v171 + 8);
    v84 = *v83;
    v85 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v83 + 96))(v83, *v80);
    (*(void (__fastcall **)(__int64 *, __int64))(v84 + 48))(v83, v85);
    KeLeaveCriticalRegion();
LABEL_94:
    v182 = 0LL;
    v87 = W32GetSessionState(v86);
    GreReleaseSemaphoreExclusive<20,>(*(__int64 **)(v87 + 88), v88, v89);
    v42 = 0;
    DC::bSetDefaultRegion(*v60);
    v90 = *v60;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v90 + 139, 0);
    GrepAcquireLockValidate<37>();
    GrepAcquireLockValidate<38>();
    v91 = *v184;
    v92 = *(_QWORD *)(*v184 + 1136);
    if ( *(_QWORD *)*v184 )
    {
      v93 = HmgPentryFromPobj(v177, *v184);
    }
    else
    {
      v93 = v91 + 2152;
      *(_OWORD *)(v91 + 2152) = 0LL;
      v171 = 0LL;
      *(_QWORD *)(v91 + 2168) = 0LL;
      *(_DWORD *)(v91 + 2160) = -2147483630;
      *(_QWORD *)(v91 + 2168) = 0LL;
    }
    if ( (*(_BYTE *)(v93 + 15) & 4) != 0 )
    {
      if ( !v92
        || (*(_QWORD *)v190 = v92,
            *(_DWORD *)(*(_QWORD *)(v91 + 976) + 116LL) = RGNOBJ::iComplexity((RGNOBJ *)v190),
            (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v190) == 1) )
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
    v100 = v183;
    if ( v183 )
    {
      v185 = 0LL;
      v186 = 0LL;
      v101 = (__int64 *)PsGetCurrentThreadWin32Thread(v56, v52);
      if ( v101 )
      {
        v102 = *v101;
      }
      else
      {
        v102 = 0LL;
      }
      v187 = &v185;
      v188 = UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic;
      if ( ((v102 + 8) & -(__int64)(v102 != 0)) != 0 )
      {
        v103 = *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58);
        if ( *(_QWORD *)(v103 + 8) != ((v102 + 8) & -(__int64)(v102 != 0)) + 88 )
        {
LABEL_5:
          __fastfail(3u);
        }
        v185 = *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58);
        v186 = (__int64 *)(((v102 + 8) & -(__int64)(v102 != 0)) + 88);
        *(_QWORD *)(v103 + 8) = &v185;
        *(_QWORD *)(((v102 + 8) & -(__int64)(v102 != 0)) + 0x58) = &v185;
      }
      else
      {
        v186 = &v185;
        v185 = (__int64)&v185;
      }
      v104 = v100;
      v171 = v177;
      v105 = (unsigned __int16)v100;
      v106 = 0LL;
      v167 = 0LL;
      v107 = v105 | (v104 >> 8) & 0xFF0000;
      v170 = 0;
      *(_QWORD *)v190 = 0LL;
      v108 = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)v190);
      if ( !IsThreadCrossSessionAttached() && v108 )
      {
        v106 = *v108;
      }
      v109 = (v106 + 8) & -(__int64)(v106 != 0);
      if ( v109 )
      {
        v166 = *(int **)(v109 + 64);
      }
      else
      {
        v166 = 0LL;
      }
      v110 = 1;
      v169 = 1;
      v111 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v177 + 8) + 40LL))(*(_QWORD *)(v177 + 8), v107);
      v168 = (unsigned int *)v111;
      v112 = (unsigned int *)v111;
      if ( v111 )
      {
        _m_prefetchw((const void *)(v111 + 8));
        v113 = *(_DWORD *)(v111 + 8) & 0xFFFFFFFE;
        if ( v113 == (*(_DWORD *)v190 & 0xFFFFFFFC)
          || !v113
          || v166 && v113 == (unsigned int)UMPDGetThreadClientPID(v109) )
        {
          if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v177 + 8) + 96LL))(
                             *(_QWORD *)(v177 + 8),
                             *v112)
                         + 14) & 0x20) == 0 )
          {
            goto LABEL_117;
          }
          v157 = ThreadRestrictNewHandlesRegion::Get((struct _GRETHREAD *)v109);
          if ( v157 )
          {
            if ( *((_BYTE *)v157 + 80) && ThreadRestrictNewHandlesRegion::InRegion(v157, v107) )
            {
              goto LABEL_117;
            }
          }
          LOBYTE(v170) = 1;
        }
        HANDLELOCK::vUnlock((HANDLELOCK *)&v168);
        v112 = v168;
        v110 = v169;
      }
      else
      {
        v110 = 0;
        KeLeaveCriticalRegion();
      }
LABEL_117:
      if ( v110 )
      {
        v114 = v171;
        if ( *((_BYTE *)v112 + 14) == 5 && *((_WORD *)v112 + 6) == WORD1(v183) )
        {
          v115 = (int *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v171 + 8) + 96LL))(
                          *(_QWORD *)(v171 + 8),
                          *v112);
          v116 = v177;
          v167 = v115;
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
      v120 = v177;
      v189 = v167;
      v121 = SURFACE::bDeleteSurface((__int64)v167, v177, 0, 0);
      v122 = v189;
      v137 = v121 == 0;
      v123 = *(_QWORD *)(v120 + 3088);
      if ( !v137 )
      {
        v122 = 0LL;
      }
      v189 = v122;
      v58 = *(int **)(v123 + 168);
      if ( v122 )
      {
        v124 = W32GetSessionState(v122);
        HmgDecrementShareReferenceCount(*(_QWORD *)(v124 + 88), v189);
      }
      PopThreadGuardedObject(&v185);
      goto LABEL_127;
    }
    v58 = v166;
LABEL_127:
    v125 = v176[0];
    if ( (v176[0] & 7) != 0 )
    {
      DC::dwSetLayout((DC *)*v184, -1, v176[0]);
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
    SEMOBJEXORSHARED<2>::~SEMOBJEXORSHARED<2>(&v172, v52, v125);
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v129, &LockRelease, v130, v165, L"DynamicModeChange");
    }
    CurrentThread = KeGetCurrentThread();
    v132 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess(v129, v128, v130)
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v132 = *ThreadWin32Thread;
      }
    }
    v134 = v132 + 8;
    v135 = -v132;
    if ( (v134 & -(__int64)(v135 != 0)) != 0 )
    {
      v137 = (*(_BYTE *)((v134 & -(__int64)(v135 != 0)) + 9))-- == 1;
      if ( v137 )
      {
        *(_QWORD *)(v134 & -(__int64)(v135 != 0)) &= ~2uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v165);
    v137 = v182 == 0LL;
    goto LABEL_139;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 5;
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    (__int64)v165,
    v27);
  v137 = v182 == 0LL;
LABEL_139:
  if ( !v137 )
  {
    v138 = W32GetSessionState(v136);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v138 + 88), (int *)v182);
  }
  PopThreadGuardedObject(&v178);
  return a1;
}

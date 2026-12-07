/*
 * XREFs of ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callers:
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?bSpDwmUpdateDragRectShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagPOINT@@PEAUtagSIZE@@PEAKPEAPEAV3@@Z
 *     ?bSpDwmUpdateSpriteShape@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAU_SURFOBJ@@PEAU_RECTL@@PEAVPALETTE@@PEAK4PEAPEAV3@@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GdiUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@@Z
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?StartSfmStateTracking@SFMLOGICALSURFACE@@QEAAXPEAUHDEV__@@PEAUSfmState@@H@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     __security_check_cookie
 *     GreAddLogicalSurfaceToDirtyQueue
 *     memset_0
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GrepUpdateSpriteImpl(
        HDEV a1,
        HWND a2,
        void *a3,
        struct OPTAPIDCOBJ *a4,
        struct tagPOINT *a5,
        struct tagSIZE *a6,
        struct OPTAPIDCOBJ *a7,
        struct tagPOINT *a8,
        unsigned int a9,
        struct _BLENDFUNCTION *a10,
        unsigned int a11,
        struct tagRECT *a12,
        struct tagMINIWINDOWINFO *a13,
        int a14,
        int a15,
        unsigned int a16)
{
  struct _BLENDFUNCTION *v16; // rbx
  unsigned int v17; // r15d
  struct _BLENDFUNCTION *v18; // r13
  struct tagRECT *v19; // rsi
  Gre::Base *v20; // rcx
  unsigned int v21; // r14d
  Gre::Base *v22; // rcx
  unsigned int v23; // r12d
  __int64 v24; // rdx
  unsigned int v25; // edi
  unsigned int v26; // eax
  Gre::Base *v27; // rcx
  __int64 v28; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v31; // rcx
  Gre::Base *v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rcx
  Gre::Base *v35; // rcx
  Gre::Base *v36; // rcx
  void *v37; // rdi
  struct Gre::Base::SESSION_GLOBALS *v38; // rsi
  __int64 v39; // rbx
  _QWORD *v40; // rax
  struct Gre::Base::SESSION_GLOBALS *v41; // rax
  __int64 v42; // r8
  __int64 v43; // rax
  Gre::Base *v44; // rcx
  __int64 v45; // rbx
  __int64 v46; // r15
  __int64 FirstLSurf; // r14
  Gre::Base *v48; // rcx
  __int64 v49; // r8
  struct tagPOINT *y; // r9
  __int64 v51; // rdi
  struct Gre::Base::SESSION_GLOBALS *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdi
  unsigned int v55; // r10d
  unsigned int v56; // eax
  int v57; // r15d
  struct tagPOINT *v58; // rdx
  LONG v59; // eax
  LONG x; // edx
  int v61; // ecx
  __int64 v62; // r8
  LONG v63; // edx
  LONG v64; // ecx
  int v65; // eax
  int v66; // ecx
  __int64 v67; // rdx
  __int64 v68; // rcx
  struct tagMINIWINDOWINFO *v69; // rax
  __int64 v70; // rax
  __int64 v71; // r12
  unsigned int v72; // edi
  void *v73; // r13
  void *v74; // r15
  struct Gre::Base::SESSION_GLOBALS *v75; // rax
  int v76; // eax
  struct _BLENDFUNCTION v77; // eax
  _DWORD *v78; // rcx
  int v79; // r12d
  int v80; // edx
  int v81; // ecx
  int v82; // r15d
  int v83; // r15d
  int v84; // eax
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  __int64 v93; // rax
  __int64 SessionState; // rax
  unsigned __int8 v95; // dl
  struct tagSIZE *v96; // r12
  OPTAPIDCOBJ *v97; // r13
  __int64 v98; // rax
  DC *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // r13
  int v102; // eax
  __int64 v103; // rdx
  int updated; // eax
  __int64 v105; // r8
  __int64 v106; // rax
  _OWORD *v107; // rdx
  unsigned int v108; // eax
  struct tagRECT v109; // xmm0
  __int64 v110; // rax
  char v111; // [rsp+60h] [rbp-A0h]
  int v112; // [rsp+64h] [rbp-9Ch]
  int v113; // [rsp+68h] [rbp-98h] BYREF
  int *v114; // [rsp+70h] [rbp-90h]
  struct SFMLOGICALSURFACE *v115; // [rsp+78h] [rbp-88h] BYREF
  int v116; // [rsp+80h] [rbp-80h]
  unsigned int v117; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v118; // [rsp+88h] [rbp-78h]
  struct tagRECT *v119; // [rsp+90h] [rbp-70h]
  HDEV v120; // [rsp+98h] [rbp-68h]
  int v121; // [rsp+A0h] [rbp-60h]
  int v122; // [rsp+A4h] [rbp-5Ch]
  void *v123; // [rsp+A8h] [rbp-58h]
  struct tagSIZE *v124; // [rsp+B0h] [rbp-50h]
  struct tagPOINT *v125; // [rsp+B8h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v126; // [rsp+C0h] [rbp-40h]
  struct _RECTL Buffer; // [rsp+C8h] [rbp-38h] BYREF
  struct tagMINIWINDOWINFO *v128; // [rsp+D8h] [rbp-28h]
  PVOID Object; // [rsp+E0h] [rbp-20h]
  struct tagPOINT *v130; // [rsp+E8h] [rbp-18h]
  OPTAPIDCOBJ *v131; // [rsp+F0h] [rbp-10h]
  HWND v132; // [rsp+F8h] [rbp-8h]
  HDEV v133; // [rsp+100h] [rbp+0h] BYREF
  int v134; // [rsp+108h] [rbp+8h]
  __int64 v135; // [rsp+110h] [rbp+10h] BYREF
  bool v136; // [rsp+118h] [rbp+18h]
  _OWORD v137[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v138; // [rsp+140h] [rbp+40h]
  int v139; // [rsp+148h] [rbp+48h]
  unsigned int v140; // [rsp+14Ch] [rbp+4Ch]
  void *v141; // [rsp+150h] [rbp+50h]
  __int64 v142; // [rsp+158h] [rbp+58h]
  Gre::Base *v143; // [rsp+160h] [rbp+60h]
  char v144[8]; // [rsp+168h] [rbp+68h] BYREF
  struct OPTAPIDCOBJ *v145; // [rsp+170h] [rbp+70h]
  DC *v146; // [rsp+180h] [rbp+80h] BYREF
  int v147; // [rsp+188h] [rbp+88h]
  __int64 v148; // [rsp+190h] [rbp+90h]
  __int64 v149; // [rsp+198h] [rbp+98h]
  __int128 v150; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v151; // [rsp+1C0h] [rbp+C0h] BYREF
  char v152; // [rsp+1E0h] [rbp+E0h]
  _OWORD v153[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v154; // [rsp+210h] [rbp+110h]
  __int64 v155; // [rsp+218h] [rbp+118h]
  __int64 v156; // [rsp+220h] [rbp+120h]
  int v157; // [rsp+280h] [rbp+180h] BYREF
  __int16 v158; // [rsp+284h] [rbp+184h]
  __int128 v159; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v160[160]; // [rsp+2B8h] [rbp+1B8h]
  _BYTE v161[20]; // [rsp+358h] [rbp+258h]
  struct tagRECT v162; // [rsp+370h] [rbp+270h] BYREF
  unsigned int v163; // [rsp+430h] [rbp+330h]

  v16 = a10;
  v17 = 0;
  v18 = a10;
  v19 = a12;
  v124 = a6;
  v130 = a8;
  v125 = a5;
  v131 = a7;
  v128 = a13;
  v123 = a3;
  v132 = a2;
  v120 = a1;
  v118 = a11 & 0x200000;
  v145 = a4;
  v114 = (int *)a10;
  v119 = a12;
  v122 = 1;
  memset_0(v153, 0, 0x88uLL);
  v113 = 0;
  v117 = 0;
  v116 = 0;
  v111 = 0;
  v21 = a11 & 0xFFDFFFFF;
  v126 = Gre::Base::Globals(v20);
  v23 = a11 & 0xFFDFFFFF;
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v22) + 28) )
  {
    v25 = a9;
LABEL_4:
    v26 = v21 | 0x200000;
    if ( !v118 )
    {
      v26 = v21;
    }
    return (unsigned int)GdiUpdateSprite(
                           (Gre::Base *)v120,
                           v132,
                           v123,
                           v145,
                           (struct _POINTL *)v125,
                           v124,
                           v131,
                           (struct _POINTL *)v130,
                           v25,
                           v16,
                           v26,
                           v19);
  }
  LOBYTE(v24) = v118 == 0;
  NEEDGRELOCK::vLock((__int64)v144, v24);
  v133 = v120;
  v134 = 0;
  if ( !v118 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread();
    v31 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v32 = (Gre::Base *)((v31 + 8) & -(__int64)(v31 != 0));
    if ( !v32 || !*((_DWORD *)v32 + 85) && !*((_DWORD *)v32 + 86) )
    {
      v33 = *(_QWORD *)Gre::Base::Globals(v32);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Sprite", v33 + 1040, 0LL);
      GreAcquireSemaphoreInternal(v33 + 1040);
      GrepAcquireLockValidate<6>();
      v134 = 1;
      v16 = a10;
    }
  }
  v34 = *(_QWORD *)v126 + 520LL;
  v135 = v34;
  v136 = v118 != 0;
  if ( v118 )
  {
    GreAcquireSemaphoreSharedInternal(v34);
  }
  else
  {
    GreAcquireSemaphoreInternal(v34);
  }
  GrepAcquireLockValidate<7>();
  if ( *((_QWORD *)Gre::Base::Globals(v35) + 28) )
  {
    v37 = v123;
    if ( v132 )
    {
      *(_QWORD *)&Buffer.right = 0LL;
      v37 = 0LL;
      *(_QWORD *)&Buffer.left = v132;
      v38 = Gre::Base::Globals(v36);
      v39 = *((_QWORD *)v38 + 28) + 72LL;
      if ( *((_QWORD *)v38 + 28) != -72LL )
      {
        GreAcquirePushLockExclusive(v39);
      }
      v40 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v38 + 28), &Buffer);
      if ( v40 )
      {
        v37 = (void *)v40[1];
      }
      if ( v39 )
      {
        GreReleasePushLockExclusive(v39);
      }
      v19 = v119;
    }
    if ( v37 )
    {
      v41 = Gre::Base::Globals(v36);
      LOBYTE(v42) = 15;
      v43 = HmgShareLock((__int64)v41, (__int64)v37, v42, 0LL);
      v45 = v43;
      if ( v43 )
      {
        if ( (*(_DWORD *)(v43 + 144) & 0x10) != 0 )
        {
LABEL_91:
          v75 = Gre::Base::Globals(v44);
          DEC_SHARE_REF_CNT((__int64)v75, v45);
          v16 = (struct _BLENDFUNCTION *)v114;
          v19 = v119;
          goto LABEL_7;
        }
        v122 = 0;
        v112 = 1;
        if ( v43 != -88 )
        {
          GreAcquirePushLockExclusive(v43 + 88);
        }
        v46 = *(_QWORD *)(v45 + 152);
        v123 = *(void **)v45;
        v115 = (struct SFMLOGICALSURFACE *)v46;
        FirstLSurf = v46;
        memset(v137, 0, sizeof(v137));
        PushThreadGuardedObject(
          (__int64)v137,
          (__int64)v137,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v138 = 0LL;
        v139 = 1;
        if ( v46 )
        {
          v51 = *(_QWORD *)v46;
          if ( *(_QWORD *)v46 )
          {
            v52 = Gre::Base::Globals(v48);
            LOBYTE(v53) = 18;
            v138 = HmgLock((__int64)v52, v51, v53, 0LL);
          }
        }
        v54 = v46 + 256;
        if ( v46 != -256 )
        {
          GreAcquirePushLockExclusive(v46 + 256);
        }
        if ( v119 )
        {
          v109 = *v119;
          v119 = &v162;
          v162 = v109;
        }
        if ( v23 == 0x2000000 )
        {
          v114 = &v113;
          v113 = 33488896;
          v95 = v124 || v125;
          vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v45, v95);
          v55 = 570425346;
        }
        else
        {
          v114 = (int *)a10;
          v55 = a11 & 0xFFDFFFFF;
          if ( (a11 & 0x20000000) == 0 )
          {
            if ( (a11 & 0x40000000) == 0 )
            {
              v114 = (int *)a10;
              v163 = a11 & 0xFFDFFFFF;
              if ( v23 )
              {
LABEL_46:
                if ( (v55 & 2) != 0 && (!v18 || (v18->AlphaFormat & 1) != 0 && (*(_DWORD *)(v46 + 252) & 1) != 0) )
                {
                  v57 = 0;
                  v112 = 0;
                  goto LABEL_65;
                }
                *(_DWORD *)(v45 + 72) = v55;
                if ( (v55 & 2) != 0 )
                {
                  if ( *(_BYTE *)(v45 + 79) != v18->AlphaFormat )
                  {
                    v76 = bSpDwmCreateLogicalSurface(
                            v120,
                            (struct DWMSPRITE *)v45,
                            (struct SFMLOGICALSURFACE *)v46,
                            0LL,
                            &v115);
                    v55 = v163;
                    FirstLSurf = (__int64)v115;
                    v112 = v76;
                  }
                  *(struct _BLENDFUNCTION *)(v45 + 76) = *v18;
                  v77 = *v18;
                  *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                  *(struct _BLENDFUNCTION *)(FirstLSurf + 240) = v77;
                }
                if ( (v55 & 1) != 0 )
                {
                  *(_DWORD *)(v45 + 80) = a9;
                  v100 = *(_QWORD *)(v46 + 184);
                  if ( v100 )
                  {
                    if ( (*(_DWORD *)(v100 + 92) & 1) != 0 )
                    {
                      if ( !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v133) )
                      {
                        v101 = *(_QWORD *)(v46 + 184);
                        if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v133) )
                        {
                          v102 = *(_DWORD *)(v101 + 92);
                          if ( (v102 & 0x20) == 0 )
                          {
                            v103 = *(_QWORD *)(v101 + 8);
                            *(_DWORD *)(v101 + 92) = v102 | 0x20;
                            GrepQueueApc((__int64)pConvertDfbSurfaceToDibNKAPC, v103, 0LL);
                            v111 = 1;
                          }
                        }
                        else
                        {
                          v110 = pProcessDfbSurfaces(v101 - 24, 1LL, 0LL);
                          if ( v110 )
                          {
                            FirstLSurf = SURFACE::GetFirstLSurf(v110);
                            v115 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                          }
                        }
                      }
                      v55 = v163;
                    }
                  }
                }
                v57 = v112;
                if ( !v112 )
                {
                  goto LABEL_65;
                }
                v58 = v125;
                if ( v125 )
                {
                  y = (struct tagPOINT *)(unsigned int)v125->y;
                  v59 = v125->y;
                  x = v125->x;
                  v61 = *(_DWORD *)(v45 + 56);
                  *(_DWORD *)(v45 + 56) = v125->x;
                  *(_DWORD *)(v45 + 64) += x - v61;
                  *(_DWORD *)(v45 + 68) += v59 - *(_DWORD *)(v45 + 60);
                  v58 = v125;
                  *(_DWORD *)(v45 + 60) = (_DWORD)y;
                }
                if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
                {
                  if ( v119 && *(_QWORD *)(FirstLSurf + 184) )
                  {
                    vSpUpdateDirtyRgn(
                      (struct DWMSPRITE *)v45,
                      (struct SFMLOGICALSURFACE *)FirstLSurf,
                      *((_QWORD *)v131 + 12),
                      v119,
                      &v117,
                      a15);
                  }
                }
                else
                {
                  if ( (v55 & 0x2000000) != 0 )
                  {
                    if ( v58 && v124 )
                    {
                      updated = bSpDwmUpdateDragRectShape(
                                  v120,
                                  (struct DWMSPRITE *)v45,
                                  (struct SFMLOGICALSURFACE *)FirstLSurf,
                                  y,
                                  v124,
                                  &v117,
                                  &v115);
                      FirstLSurf = (__int64)v115;
                      v57 = updated;
                    }
                  }
                  else if ( v130 )
                  {
                    v96 = v124;
                    if ( v124 )
                    {
                      v97 = v131;
                      v57 = 0;
                      v112 = 0;
                      if ( !OPTAPIDCOBJ::bValid(v131, (__int64)v58, v49) )
                      {
                        goto LABEL_65;
                      }
                      v98 = *((_QWORD *)v97 + 2);
                      v149 = 0LL;
                      v146 = 0LL;
                      v147 = 0;
                      v148 = v98;
                      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v150);
                      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v151);
                      v99 = *(DC **)v97;
                      v152 = 0;
                      v146 = v99;
                      if ( *((_QWORD *)v99 + 62) && !DC::bInFullScreen(v99) )
                      {
                        v63 = v130->y;
                        Buffer.left = v130->x;
                        Buffer.right = v96->cx + Buffer.left;
                        v64 = v63 + v96->cy;
                        Buffer.top = v63;
                        Buffer.bottom = v64;
                        v65 = bSpDwmUpdateSpriteShape(
                                (Gre::Base *)v120,
                                (struct DWMSPRITE *)v45,
                                (struct SFMLOGICALSURFACE *)FirstLSurf,
                                (struct _SURFOBJ *)(v62 + 24),
                                &Buffer,
                                *(struct PALETTE **)(v62 + 128),
                                &v117,
                                (struct _RECTL *)((unsigned __int64)&v162 & -(__int64)(v119 != 0LL)),
                                &v115);
                        FirstLSurf = (__int64)v115;
                        v57 = v65;
                      }
                      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v146);
                    }
                  }
                  v112 = v57;
                  if ( !v57 )
                  {
LABEL_65:
                    if ( *(_QWORD *)(v45 + 40) )
                    {
                      v69 = v128;
                    }
                    else
                    {
                      if ( v45 != -56 )
                      {
                        v153[0] = *(_OWORD *)(v45 + 56);
                        v153[1] = v153[0];
                      }
                      v154 = 0LL;
                      v155 = 0LL;
                      v68 = *(_QWORD *)(W32GetUserSessionState() + 19848);
                      v69 = (struct tagMINIWINDOWINFO *)v153;
                      v128 = (struct tagMINIWINDOWINFO *)v153;
                      v156 = v68;
                    }
                    if ( v57 && !v111 && (v69 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                    {
                      if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                      {
                        SFMLOGICALSURFACE::StartSfmStateTracking(
                          (SFMLOGICALSURFACE *)FirstLSurf,
                          v120,
                          *((struct SfmState **)v126 + 543));
                      }
                      v78 = *(_DWORD **)(FirstLSurf + 184);
                      if ( v78 )
                      {
                        v79 = v78[8];
                        v121 = v78[9];
                        if ( (v78[23] & 1) != 0 )
                        {
                          v116 = 2;
                        }
                        else if ( (v78[22] & 0x800) != 0 )
                        {
                          v116 = 1;
                        }
                      }
                      else
                      {
                        v79 = 0;
                        v116 = 0;
                        v121 = 0;
                      }
                      v80 = *(_DWORD *)(v45 + 144);
                      *(_QWORD *)&Buffer.left = *(_QWORD *)(v45 + 104);
                      LODWORD(v115) = *(_DWORD *)(v45 + 124);
                      *(_QWORD *)(v45 + 104) = 0LL;
                      v81 = *(_DWORD *)(FirstLSurf + 252) & 0xC;
                      v82 = v80 & 0x40 | *(_DWORD *)(FirstLSurf + 252) & 1 | (4 * (v80 & 0xE));
                      v143 = *(Gre::Base **)FirstLSurf;
                      v83 = v80 & 1 | v81 | (2 * v82);
                      v126 = *(struct Gre::Base::SESSION_GLOBALS **)v45;
                      Object = (PVOID)UserReferenceDwmApiPort();
                      IncrementDWMWindowUniqueness();
                      if ( Object )
                      {
                        memset_0(&v157, 0, 0xECuLL);
                        v157 = 15466692;
                        v158 = 0x8000;
                        *(_QWORD *)((char *)&v159 + 4) = v126;
                        *(_QWORD *)&v160[152] = v143;
                        LODWORD(v159) = 1073741830;
                        HIDWORD(v159) = v83;
                        if ( v45 != -72 )
                        {
                          v84 = *(_DWORD *)(v45 + 80);
                          *(_QWORD *)&v160[140] = *(_QWORD *)(v45 + 72);
                          *(_DWORD *)&v160[148] = v84;
                        }
                        if ( v128 )
                        {
                          v85 = *(_OWORD *)v128;
                          *(_DWORD *)v160 = 1;
                          v86 = *((_OWORD *)v128 + 1);
                          *(_OWORD *)&v160[4] = v85;
                          v87 = *((_OWORD *)v128 + 2);
                          *(_OWORD *)&v160[20] = v86;
                          v88 = *((_OWORD *)v128 + 3);
                          *(_OWORD *)&v160[36] = v87;
                          v89 = *((_OWORD *)v128 + 4);
                          *(_OWORD *)&v160[52] = v88;
                          v90 = *((_OWORD *)v128 + 5);
                          *(_OWORD *)&v160[68] = v89;
                          v91 = *((_OWORD *)v128 + 6);
                          *(_OWORD *)&v160[84] = v90;
                          v92 = *((_OWORD *)v128 + 7);
                          v93 = *((_QWORD *)v128 + 16);
                          *(_OWORD *)&v160[100] = v91;
                          *(_OWORD *)&v160[116] = v92;
                          *(_QWORD *)&v160[132] = v93;
                        }
                        *(_DWORD *)v161 = v116;
                        *(_DWORD *)&v161[8] = v121;
                        *(_QWORD *)&v161[12] = *(_QWORD *)&Buffer.left;
                        *(_DWORD *)&v161[4] = v79;
                        SessionState = W32GetSessionState();
                        if ( (int)v115 < 1
                          || (v105 = *(_QWORD *)(SessionState + 96),
                              v106 = *(unsigned int *)(v105 + 716),
                              (unsigned int)v106 >= 0x14) )
                        {
                          EtwUpdateEvent((__int64)v126, 1073741830LL);
                          LpcRequestPort((__int64)Object, (__int64)&v157);
                        }
                        else
                        {
                          v107 = (_OWORD *)(v105 + 196 * v106 + 720);
                          *v107 = v159;
                          v107[1] = *(_OWORD *)v160;
                          v107[2] = *(_OWORD *)&v160[16];
                          v107[3] = *(_OWORD *)&v160[32];
                          v107[4] = *(_OWORD *)&v160[48];
                          v107[5] = *(_OWORD *)&v160[64];
                          v107[6] = *(_OWORD *)&v160[80];
                          v107 += 8;
                          *(v107 - 1) = *(_OWORD *)&v160[96];
                          *v107 = *(_OWORD *)&v160[112];
                          v107[1] = *(_OWORD *)&v160[128];
                          v107[2] = *(_OWORD *)&v160[144];
                          v107[3] = *(_OWORD *)v161;
                          *((_DWORD *)v107 + 16) = *(_DWORD *)&v161[16];
                          v108 = *(_DWORD *)(v105 + 716) + 1;
                          *(_DWORD *)(v105 + 716) = v108;
                          if ( v108 > *(_DWORD *)(v105 + 4640) )
                          {
                            *(_DWORD *)(v105 + 4640) = v108;
                          }
                        }
                        ObfDereferenceObject(Object);
                      }
                    }
                    if ( v54 )
                    {
                      GreReleasePushLockExclusive(v54);
                    }
                    SFMLOGICALSURFACEREF_vDestructor((__int64)v137);
                    PopThreadGuardedObject((__int64)v137);
                    v70 = *(_QWORD *)(FirstLSurf + 184);
                    if ( v70 )
                    {
                      v71 = *(_QWORD *)(v70 + 8);
                    }
                    else
                    {
                      v71 = 0LL;
                    }
                    v72 = v117;
                    v73 = *(void **)v45;
                    if ( v70 && (*(_DWORD *)(v70 + 92) & 1) != 0 )
                    {
                      v72 = v117 & 0xFFFFFFFE;
                    }
                    if ( (v72 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(FirstLSurf + 252)) )
                    {
                      GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)FirstLSurf, 1u, v71);
                      v72 &= ~1u;
                    }
                    if ( v72 )
                    {
                      v74 = (void *)UserReferenceDwmApiPort();
                      IncrementDWMWindowUniqueness();
                      if ( v74 )
                      {
                        memset_0(v137, 0, 0x40uLL);
                        LODWORD(v137[0]) = 4194328;
                        WORD2(v137[0]) = 0x8000;
                        v139 = 1073741828;
                        v141 = v73;
                        v140 = v72;
                        v142 = v71;
                        EtwUpdateEvent((__int64)v73, 1073741828LL);
                        LpcRequestPort((__int64)v74, (__int64)v137);
                        ObfDereferenceObject(v74);
                      }
                    }
                    if ( FirstLSurf != -256 )
                    {
                      GreAcquirePushLockExclusive(FirstLSurf + 256);
                    }
                    *(_DWORD *)(FirstLSurf + 252) &= ~8u;
                    if ( FirstLSurf != -256 )
                    {
                      GreReleasePushLockExclusive(FirstLSurf + 256);
                    }
                    if ( v45 != -88 )
                    {
                      GreReleasePushLockExclusive(v45 + 88);
                    }
                    v17 = v112;
                    v21 = v163;
                    goto LABEL_91;
                  }
                }
                if ( a16
                  && ((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64)) != 0
                  && *(_DWORD *)(((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64))
                               + 0x290) != a16 )
                {
                  *(_DWORD *)(((*(_QWORD *)(FirstLSurf + 184) - 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(FirstLSurf + 184) >> 64))
                            + 0x290) = a16;
                }
                v66 = *(_DWORD *)(FirstLSurf + 252);
                if ( (v66 & 0x41) == 1 )
                {
                  v66 |= 0x40u;
                  *(_DWORD *)(FirstLSurf + 252) = v66;
                }
                v67 = *(_QWORD *)(FirstLSurf + 184);
                if ( v67 && (*(_DWORD *)(v67 + 92) & 1) == 0 && !*(_QWORD *)(v67 + 224) )
                {
                  *(_DWORD *)(FirstLSurf + 252) = v66 | 8;
                }
                goto LABEL_65;
              }
            }
            v56 = *(_DWORD *)(v45 + 80);
            v18 = (struct _BLENDFUNCTION *)(v45 + 76);
            v55 = *(_DWORD *)(v45 + 72);
            v114 = (int *)(v45 + 76);
            a9 = v56;
LABEL_45:
            v163 = v55;
            goto LABEL_46;
          }
        }
        v18 = (struct _BLENDFUNCTION *)v114;
        v55 &= ~0x20000000u;
        goto LABEL_45;
      }
    }
    v16 = a10;
  }
LABEL_7:
  v25 = a9;
  v114 = (int *)v16;
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v135);
  if ( v134 )
  {
    v28 = *(_QWORD *)Gre::Base::Globals(v27);
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v28 + 1040);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreExclusiveInternal(v28 + 1040);
    v16 = (struct _BLENDFUNCTION *)v114;
  }
  NEEDGRELOCK::vUnlock((__int64)v144);
  if ( v122 )
  {
    goto LABEL_4;
  }
  return v17;
}

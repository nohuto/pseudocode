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
  struct tagPOINT *v48; // rdx
  Gre::Base *v49; // rcx
  __int64 v50; // r8
  struct tagPOINT *y; // r9
  __int64 v52; // rdi
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  __int64 v54; // r8
  __int64 v55; // rdi
  unsigned int v56; // r10d
  unsigned int v57; // eax
  __int64 v58; // rcx
  int v59; // r15d
  LONG v60; // eax
  LONG x; // edx
  __int64 v62; // r8
  LONG v63; // edx
  LONG v64; // ecx
  int v65; // eax
  __int64 v66; // rcx
  struct tagMINIWINDOWINFO *v67; // rax
  __int64 v68; // rax
  __int64 v69; // r12
  unsigned int v70; // edi
  void *v71; // r13
  void *v72; // r15
  struct Gre::Base::SESSION_GLOBALS *v73; // rax
  int v74; // eax
  struct _BLENDFUNCTION v75; // eax
  _DWORD *v76; // rcx
  int v77; // r12d
  int v78; // edx
  int v79; // ecx
  int v80; // r15d
  int v81; // r15d
  int v82; // eax
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  __int64 v91; // rax
  __int64 SessionState; // rax
  unsigned __int8 v93; // dl
  struct tagSIZE *v94; // r12
  OPTAPIDCOBJ *v95; // r13
  char v96; // al
  __int64 v97; // rax
  DC *v98; // rcx
  __int64 v99; // rax
  __int64 v100; // r13
  int v101; // eax
  __int64 v102; // rdx
  int updated; // eax
  __int64 v104; // r8
  __int64 v105; // rax
  _OWORD *v106; // rdx
  unsigned int v107; // eax
  struct tagRECT v108; // xmm0
  __int64 v109; // rax
  char v110; // [rsp+60h] [rbp-A0h]
  int v111; // [rsp+64h] [rbp-9Ch]
  int v112; // [rsp+68h] [rbp-98h] BYREF
  int *v113; // [rsp+70h] [rbp-90h]
  struct SFMLOGICALSURFACE *v114; // [rsp+78h] [rbp-88h] BYREF
  int v115; // [rsp+80h] [rbp-80h]
  unsigned int v116; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v117; // [rsp+88h] [rbp-78h]
  struct tagRECT *v118; // [rsp+90h] [rbp-70h]
  HDEV v119; // [rsp+98h] [rbp-68h]
  int v120; // [rsp+A0h] [rbp-60h]
  int v121; // [rsp+A4h] [rbp-5Ch]
  void *v122; // [rsp+A8h] [rbp-58h]
  struct tagSIZE *v123; // [rsp+B0h] [rbp-50h]
  struct tagPOINT *v124; // [rsp+B8h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v125; // [rsp+C0h] [rbp-40h]
  struct _RECTL Buffer; // [rsp+C8h] [rbp-38h] BYREF
  struct tagMINIWINDOWINFO *v127; // [rsp+D8h] [rbp-28h]
  PVOID Object; // [rsp+E0h] [rbp-20h]
  struct tagPOINT *v129; // [rsp+E8h] [rbp-18h]
  OPTAPIDCOBJ *v130; // [rsp+F0h] [rbp-10h]
  HWND v131; // [rsp+F8h] [rbp-8h]
  HDEV v132; // [rsp+100h] [rbp+0h] BYREF
  int v133; // [rsp+108h] [rbp+8h]
  __int64 v134; // [rsp+110h] [rbp+10h] BYREF
  bool v135; // [rsp+118h] [rbp+18h]
  _OWORD v136[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v137; // [rsp+140h] [rbp+40h]
  int v138; // [rsp+148h] [rbp+48h]
  unsigned int v139; // [rsp+14Ch] [rbp+4Ch]
  void *v140; // [rsp+150h] [rbp+50h]
  __int64 v141; // [rsp+158h] [rbp+58h]
  Gre::Base *v142; // [rsp+160h] [rbp+60h]
  char v143[8]; // [rsp+168h] [rbp+68h] BYREF
  struct OPTAPIDCOBJ *v144; // [rsp+170h] [rbp+70h]
  DC *v145; // [rsp+180h] [rbp+80h] BYREF
  int v146; // [rsp+188h] [rbp+88h]
  __int64 v147; // [rsp+190h] [rbp+90h]
  __int64 v148; // [rsp+198h] [rbp+98h]
  __int128 v149; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v150; // [rsp+1C0h] [rbp+C0h] BYREF
  char v151; // [rsp+1E0h] [rbp+E0h]
  _OWORD v152[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v153; // [rsp+210h] [rbp+110h]
  __int64 v154; // [rsp+218h] [rbp+118h]
  __int64 v155; // [rsp+220h] [rbp+120h]
  int v156; // [rsp+280h] [rbp+180h] BYREF
  __int16 v157; // [rsp+284h] [rbp+184h]
  __int128 v158; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v159[160]; // [rsp+2B8h] [rbp+1B8h]
  _BYTE v160[20]; // [rsp+358h] [rbp+258h]
  struct tagRECT v161; // [rsp+370h] [rbp+270h] BYREF
  unsigned int v162; // [rsp+430h] [rbp+330h]

  v16 = a10;
  v17 = 0;
  v18 = a10;
  v19 = a12;
  v123 = a6;
  v129 = a8;
  v124 = a5;
  v130 = a7;
  v127 = a13;
  v122 = a3;
  v131 = a2;
  v119 = a1;
  v117 = a11 & 0x200000;
  v144 = a4;
  v113 = (int *)a10;
  v118 = a12;
  v121 = 1;
  memset_0(v152, 0, 0x88uLL);
  v112 = 0;
  v116 = 0;
  v115 = 0;
  v110 = 0;
  v21 = a11 & 0xFFDFFFFF;
  v125 = Gre::Base::Globals(v20);
  v23 = a11 & 0xFFDFFFFF;
  if ( !a14 || !*((_QWORD *)Gre::Base::Globals(v22) + 28) )
  {
    v25 = a9;
LABEL_4:
    v26 = v21 | 0x200000;
    if ( !v117 )
    {
      v26 = v21;
    }
    return (unsigned int)GdiUpdateSprite(
                           (Gre::Base *)v119,
                           v131,
                           v122,
                           v144,
                           (struct _POINTL *)v124,
                           v123,
                           v130,
                           (struct _POINTL *)v129,
                           v25,
                           v16,
                           v26,
                           v19);
  }
  LOBYTE(v24) = v117 == 0;
  NEEDGRELOCK::vLock((__int64)v143, v24);
  v132 = v119;
  v133 = 0;
  if ( !v117 )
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
      v133 = 1;
      v16 = a10;
    }
  }
  v34 = *(_QWORD *)v125 + 520LL;
  v134 = v34;
  v135 = v117 != 0;
  if ( v117 )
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
    v37 = v122;
    if ( v131 )
    {
      *(_QWORD *)&Buffer.right = 0LL;
      v37 = 0LL;
      *(_QWORD *)&Buffer.left = v131;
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
      v19 = v118;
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
          v73 = Gre::Base::Globals(v44);
          DEC_SHARE_REF_CNT((__int64)v73, v45);
          v16 = (struct _BLENDFUNCTION *)v113;
          v19 = v118;
          goto LABEL_7;
        }
        v121 = 0;
        v111 = 1;
        if ( v43 != -88 )
        {
          GreAcquirePushLockExclusive(v43 + 88);
        }
        v46 = *(_QWORD *)(v45 + 152);
        v122 = *(void **)v45;
        v114 = (struct SFMLOGICALSURFACE *)v46;
        FirstLSurf = v46;
        memset(v136, 0, sizeof(v136));
        PushThreadGuardedObject(
          (__int64)v136,
          (__int64)v136,
          (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
        v137 = 0LL;
        v138 = 1;
        if ( v46 )
        {
          v52 = *(_QWORD *)v46;
          if ( *(_QWORD *)v46 )
          {
            v53 = Gre::Base::Globals(v49);
            LOBYTE(v54) = 18;
            v137 = HmgLock((__int64)v53, v52, v54, 0LL);
          }
        }
        v55 = v46 + 256;
        if ( v46 != -256 )
        {
          GreAcquirePushLockExclusive(v46 + 256);
        }
        if ( v118 )
        {
          v108 = *v118;
          v118 = &v161;
          v161 = v108;
        }
        if ( v23 == 0x2000000 )
        {
          v113 = &v112;
          v112 = 33488896;
          v93 = v123 || v124;
          vSpDwmUpdateSpriteVisibility((struct DWMSPRITE *)v45, v93);
          v56 = 570425346;
        }
        else
        {
          v113 = (int *)a10;
          v56 = a11 & 0xFFDFFFFF;
          if ( (a11 & 0x20000000) == 0 )
          {
            if ( (a11 & 0x40000000) == 0 )
            {
              v113 = (int *)a10;
              v162 = a11 & 0xFFDFFFFF;
              if ( v23 )
              {
LABEL_46:
                v58 = v56 & 2;
                if ( (v56 & 2) != 0 && (!v18 || (v18->AlphaFormat & 1) != 0 && (*(_DWORD *)(v46 + 252) & 1) != 0) )
                {
                  v59 = 0;
                  v111 = 0;
                  goto LABEL_65;
                }
                *(_DWORD *)(v45 + 72) = v56;
                if ( (v56 & 2) != 0 )
                {
                  if ( *(_BYTE *)(v45 + 79) != v18->AlphaFormat )
                  {
                    v74 = bSpDwmCreateLogicalSurface(
                            v119,
                            (struct DWMSPRITE *)v45,
                            (struct SFMLOGICALSURFACE *)v46,
                            0LL,
                            &v114);
                    v56 = v162;
                    FirstLSurf = (__int64)v114;
                    v111 = v74;
                  }
                  *(struct _BLENDFUNCTION *)(v45 + 76) = *v18;
                  v75 = *v18;
                  *(_DWORD *)(FirstLSurf + 244) |= 0x40u;
                  *(struct _BLENDFUNCTION *)(FirstLSurf + 240) = v75;
                }
                if ( (v56 & 1) != 0 )
                {
                  *(_DWORD *)(v45 + 80) = a9;
                  v99 = *(_QWORD *)(v46 + 184);
                  if ( v99 )
                  {
                    if ( (*(_DWORD *)(v99 + 92) & 1) != 0 )
                    {
                      if ( !(unsigned int)bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v132) )
                      {
                        v100 = *(_QWORD *)(v46 + 184);
                        if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v132) )
                        {
                          v101 = *(_DWORD *)(v100 + 92);
                          if ( (v101 & 0x20) == 0 )
                          {
                            v102 = *(_QWORD *)(v100 + 8);
                            *(_DWORD *)(v100 + 92) = v101 | 0x20;
                            GrepQueueApc((__int64)pConvertDfbSurfaceToDibNKAPC, v102, 0LL);
                            v110 = 1;
                          }
                        }
                        else
                        {
                          v109 = pProcessDfbSurfaces(v100 - 24, 1LL, 0LL);
                          if ( v109 )
                          {
                            FirstLSurf = SURFACE::GetFirstLSurf(v109);
                            v114 = (struct SFMLOGICALSURFACE *)FirstLSurf;
                          }
                        }
                      }
                      v56 = v162;
                    }
                  }
                }
                v59 = v111;
                if ( !v111 )
                {
                  goto LABEL_65;
                }
                v48 = v124;
                if ( v124 )
                {
                  y = (struct tagPOINT *)(unsigned int)v124->y;
                  v60 = v124->y;
                  x = v124->x;
                  v58 = *(unsigned int *)(v45 + 56);
                  *(_DWORD *)(v45 + 56) = v124->x;
                  *(_DWORD *)(v45 + 64) += x - v58;
                  *(_DWORD *)(v45 + 68) += v60 - *(_DWORD *)(v45 + 60);
                  v48 = v124;
                  *(_DWORD *)(v45 + 60) = (_DWORD)y;
                }
                if ( (*(_DWORD *)(FirstLSurf + 252) & 1) != 0 )
                {
                  if ( v118 && *(_QWORD *)(FirstLSurf + 184) )
                  {
                    vSpUpdateDirtyRgn(
                      (struct DWMSPRITE *)v45,
                      (struct SFMLOGICALSURFACE *)FirstLSurf,
                      *((_QWORD *)v130 + 12),
                      v118,
                      &v116,
                      a15);
                  }
                }
                else
                {
                  if ( (v56 & 0x2000000) != 0 )
                  {
                    if ( v48 && v123 )
                    {
                      updated = bSpDwmUpdateDragRectShape(
                                  v119,
                                  (struct DWMSPRITE *)v45,
                                  (struct SFMLOGICALSURFACE *)FirstLSurf,
                                  y,
                                  v123,
                                  &v116,
                                  &v114);
                      FirstLSurf = (__int64)v114;
                      v59 = updated;
                    }
                  }
                  else if ( v129 )
                  {
                    v94 = v123;
                    if ( v123 )
                    {
                      v95 = v130;
                      v59 = 0;
                      v111 = 0;
                      v96 = OPTAPIDCOBJ::bValid(v130, (__int64)v48, v50);
                      v58 = 0LL;
                      if ( !v96 )
                      {
                        goto LABEL_65;
                      }
                      v97 = *((_QWORD *)v95 + 2);
                      v148 = 0LL;
                      v145 = 0LL;
                      v146 = 0;
                      v147 = v97;
                      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v149);
                      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v150);
                      v98 = *(DC **)v95;
                      v151 = 0;
                      v145 = v98;
                      if ( *((_QWORD *)v98 + 62) && !DC::bInFullScreen(v98) )
                      {
                        v63 = v129->y;
                        Buffer.left = v129->x;
                        Buffer.right = v94->cx + Buffer.left;
                        v64 = v63 + v94->cy;
                        Buffer.top = v63;
                        Buffer.bottom = v64;
                        v65 = bSpDwmUpdateSpriteShape(
                                (Gre::Base *)v119,
                                (struct DWMSPRITE *)v45,
                                (struct SFMLOGICALSURFACE *)FirstLSurf,
                                (struct _SURFOBJ *)(v62 + 24),
                                &Buffer,
                                *(struct PALETTE **)(v62 + 128),
                                &v116,
                                (struct _RECTL *)((unsigned __int64)&v161 & -(__int64)(v118 != 0LL)),
                                &v114);
                        FirstLSurf = (__int64)v114;
                        v59 = v65;
                      }
                      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v145);
                    }
                  }
                  v111 = v59;
                  if ( !v59 )
                  {
LABEL_65:
                    if ( *(_QWORD *)(v45 + 40) )
                    {
                      v67 = v127;
                    }
                    else
                    {
                      if ( v45 != -56 )
                      {
                        v152[0] = *(_OWORD *)(v45 + 56);
                        v152[1] = v152[0];
                      }
                      v153 = 0LL;
                      v154 = 0LL;
                      v66 = *(_QWORD *)(W32GetUserSessionState(v58, v48) + 19848);
                      v67 = (struct tagMINIWINDOWINFO *)v152;
                      v127 = (struct tagMINIWINDOWINFO *)v152;
                      v155 = v66;
                    }
                    if ( v59 && !v110 && (v67 || (*(_DWORD *)(FirstLSurf + 252) & 8) != 0) )
                    {
                      if ( (*(_DWORD *)(FirstLSurf + 252) & 8) != 0 )
                      {
                        SFMLOGICALSURFACE::StartSfmStateTracking(
                          (SFMLOGICALSURFACE *)FirstLSurf,
                          v119,
                          *((struct SfmState **)v125 + 543));
                      }
                      v76 = *(_DWORD **)(FirstLSurf + 184);
                      if ( v76 )
                      {
                        v77 = v76[8];
                        v120 = v76[9];
                        if ( (v76[23] & 1) != 0 )
                        {
                          v115 = 2;
                        }
                        else if ( (v76[22] & 0x800) != 0 )
                        {
                          v115 = 1;
                        }
                      }
                      else
                      {
                        v77 = 0;
                        v115 = 0;
                        v120 = 0;
                      }
                      v78 = *(_DWORD *)(v45 + 144);
                      *(_QWORD *)&Buffer.left = *(_QWORD *)(v45 + 104);
                      LODWORD(v114) = *(_DWORD *)(v45 + 124);
                      *(_QWORD *)(v45 + 104) = 0LL;
                      v79 = *(_DWORD *)(FirstLSurf + 252) & 0xC;
                      v80 = v78 & 0x40 | *(_DWORD *)(FirstLSurf + 252) & 1 | (4 * (v78 & 0xE));
                      v142 = *(Gre::Base **)FirstLSurf;
                      v81 = v78 & 1 | v79 | (2 * v80);
                      v125 = *(struct Gre::Base::SESSION_GLOBALS **)v45;
                      Object = (PVOID)UserReferenceDwmApiPort();
                      IncrementDWMWindowUniqueness();
                      if ( Object )
                      {
                        memset_0(&v156, 0, 0xECuLL);
                        v156 = 15466692;
                        v157 = 0x8000;
                        *(_QWORD *)((char *)&v158 + 4) = v125;
                        *(_QWORD *)&v159[152] = v142;
                        LODWORD(v158) = 1073741830;
                        HIDWORD(v158) = v81;
                        if ( v45 != -72 )
                        {
                          v82 = *(_DWORD *)(v45 + 80);
                          *(_QWORD *)&v159[140] = *(_QWORD *)(v45 + 72);
                          *(_DWORD *)&v159[148] = v82;
                        }
                        if ( v127 )
                        {
                          v83 = *(_OWORD *)v127;
                          *(_DWORD *)v159 = 1;
                          v84 = *((_OWORD *)v127 + 1);
                          *(_OWORD *)&v159[4] = v83;
                          v85 = *((_OWORD *)v127 + 2);
                          *(_OWORD *)&v159[20] = v84;
                          v86 = *((_OWORD *)v127 + 3);
                          *(_OWORD *)&v159[36] = v85;
                          v87 = *((_OWORD *)v127 + 4);
                          *(_OWORD *)&v159[52] = v86;
                          v88 = *((_OWORD *)v127 + 5);
                          *(_OWORD *)&v159[68] = v87;
                          v89 = *((_OWORD *)v127 + 6);
                          *(_OWORD *)&v159[84] = v88;
                          v90 = *((_OWORD *)v127 + 7);
                          v91 = *((_QWORD *)v127 + 16);
                          *(_OWORD *)&v159[100] = v89;
                          *(_OWORD *)&v159[116] = v90;
                          *(_QWORD *)&v159[132] = v91;
                        }
                        *(_DWORD *)v160 = v115;
                        *(_DWORD *)&v160[8] = v120;
                        *(_QWORD *)&v160[12] = *(_QWORD *)&Buffer.left;
                        *(_DWORD *)&v160[4] = v77;
                        SessionState = W32GetSessionState();
                        if ( (int)v114 < 1
                          || (v104 = *(_QWORD *)(SessionState + 96),
                              v105 = *(unsigned int *)(v104 + 716),
                              (unsigned int)v105 >= 0x14) )
                        {
                          EtwUpdateEvent((__int64)v125, 1073741830LL);
                          LpcRequestPort((__int64)Object, (__int64)&v156);
                        }
                        else
                        {
                          v106 = (_OWORD *)(v104 + 196 * v105 + 720);
                          *v106 = v158;
                          v106[1] = *(_OWORD *)v159;
                          v106[2] = *(_OWORD *)&v159[16];
                          v106[3] = *(_OWORD *)&v159[32];
                          v106[4] = *(_OWORD *)&v159[48];
                          v106[5] = *(_OWORD *)&v159[64];
                          v106[6] = *(_OWORD *)&v159[80];
                          v106 += 8;
                          *(v106 - 1) = *(_OWORD *)&v159[96];
                          *v106 = *(_OWORD *)&v159[112];
                          v106[1] = *(_OWORD *)&v159[128];
                          v106[2] = *(_OWORD *)&v159[144];
                          v106[3] = *(_OWORD *)v160;
                          *((_DWORD *)v106 + 16) = *(_DWORD *)&v160[16];
                          v107 = *(_DWORD *)(v104 + 716) + 1;
                          *(_DWORD *)(v104 + 716) = v107;
                          if ( v107 > *(_DWORD *)(v104 + 4640) )
                          {
                            *(_DWORD *)(v104 + 4640) = v107;
                          }
                        }
                        ObfDereferenceObject(Object);
                      }
                    }
                    if ( v55 )
                    {
                      GreReleasePushLockExclusive(v55);
                    }
                    SFMLOGICALSURFACEREF_vDestructor((__int64)v136);
                    PopThreadGuardedObject((__int64)v136);
                    v68 = *(_QWORD *)(FirstLSurf + 184);
                    if ( v68 )
                    {
                      v69 = *(_QWORD *)(v68 + 8);
                    }
                    else
                    {
                      v69 = 0LL;
                    }
                    v70 = v116;
                    v71 = *(void **)v45;
                    if ( v68 && (*(_DWORD *)(v68 + 92) & 1) != 0 )
                    {
                      v70 = v116 & 0xFFFFFFFE;
                    }
                    if ( (v70 & 1) != 0 && bShouldUseSfmTokenArray(*(_DWORD *)(FirstLSurf + 252)) )
                    {
                      GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)FirstLSurf, 1u, v69);
                      v70 &= ~1u;
                    }
                    if ( v70 )
                    {
                      v72 = (void *)UserReferenceDwmApiPort();
                      IncrementDWMWindowUniqueness();
                      if ( v72 )
                      {
                        memset_0(v136, 0, 0x40uLL);
                        LODWORD(v136[0]) = 4194328;
                        WORD2(v136[0]) = 0x8000;
                        v138 = 1073741828;
                        v140 = v71;
                        v139 = v70;
                        v141 = v69;
                        EtwUpdateEvent((__int64)v71, 1073741828LL);
                        LpcRequestPort((__int64)v72, (__int64)v136);
                        ObfDereferenceObject(v72);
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
                    v17 = v111;
                    v21 = v162;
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
                v58 = *(unsigned int *)(FirstLSurf + 252);
                if ( (*(_DWORD *)(FirstLSurf + 252) & 0x41) == 1 )
                {
                  v58 = (unsigned int)v58 | 0x40;
                  *(_DWORD *)(FirstLSurf + 252) = v58;
                }
                v48 = *(struct tagPOINT **)(FirstLSurf + 184);
                if ( v48 && (v48[11].y & 1) == 0 && !*(_QWORD *)&v48[28] )
                {
                  v58 = (unsigned int)v58 | 8;
                  *(_DWORD *)(FirstLSurf + 252) = v58;
                }
                goto LABEL_65;
              }
            }
            v57 = *(_DWORD *)(v45 + 80);
            v18 = (struct _BLENDFUNCTION *)(v45 + 76);
            v56 = *(_DWORD *)(v45 + 72);
            v113 = (int *)(v45 + 76);
            a9 = v57;
LABEL_45:
            v162 = v56;
            goto LABEL_46;
          }
        }
        v18 = (struct _BLENDFUNCTION *)v113;
        v56 &= ~0x20000000u;
        goto LABEL_45;
      }
    }
    v16 = a10;
  }
LABEL_7:
  v25 = a9;
  v113 = (int *)v16;
  SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v134);
  if ( v133 )
  {
    v28 = *(_QWORD *)Gre::Base::Globals(v27);
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v28 + 1040);
    GrepReleaseLockValidate<6>();
    GreReleaseSemaphoreExclusiveInternal(v28 + 1040);
    v16 = (struct _BLENDFUNCTION *)v113;
  }
  NEEDGRELOCK::vUnlock((__int64)v143);
  if ( v121 )
  {
    goto LABEL_4;
  }
  return v17;
}

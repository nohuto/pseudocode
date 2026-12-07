/*
 * XREFs of GreAlphaBlend
 * Callers:
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BltIcon
 *     NtGdiAlphaBlend
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0N@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0EPOINTFIX@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     ?vStrMirror01@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror04@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror08@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror16@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror24@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vStrMirror32@stretch@@YAXPEAVSURFACE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     EngCopyBits
 *     EngPlgBlt
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAlphaBlend(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11)
{
  unsigned int v12; // ebx
  unsigned __int8 v16; // ah
  struct Gre::Base::SESSION_GLOBALS *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *v23; // rsi
  float v24; // xmm4_4
  LONG left; // edi
  LONG top; // r9d
  LONG bottom; // r8d
  LONG right; // edx
  int v29; // eax
  BOOL v30; // edi
  int v31; // edx
  DC *v32; // rsi
  int v33; // edi
  int v34; // r8d
  int v35; // eax
  __int32 v36; // eax
  int v37; // eax
  DC *v38; // rcx
  int v39; // eax
  DC *v40; // rcx
  __int64 v41; // rdx
  Gre::Base *v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdi
  __int64 v46; // rsi
  Gre::Base *v47; // r14
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  Gre::Base *v52; // rcx
  int v53; // eax
  int v54; // eax
  int cEntries; // eax
  int v56; // eax
  int v57; // eax
  unsigned int v58; // edi
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  __int64 v60; // rcx
  __int64 *v61; // r12
  __int64 v62; // r13
  int v63; // eax
  int v64; // eax
  DC *v65; // r15
  int v66; // r9d
  __int64 v67; // rcx
  __int64 v68; // r11
  __int64 v69; // r10
  __int64 v70; // rcx
  __int64 v71; // r9
  __int64 v72; // rdi
  int v73; // edi
  _DWORD *v74; // rax
  bool v75; // cc
  int v76; // edi
  int v77; // eax
  __int64 v78; // rdi
  unsigned int *v79; // rax
  __int64 v80; // r15
  Gre::Base *v81; // rcx
  __int64 v82; // rcx
  int v83; // edx
  bool v84; // zf
  unsigned int v85; // r8d
  unsigned int v86; // eax
  __int64 v87; // rdx
  ULONG v88; // ecx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  struct Gre::Base::SESSION_GLOBALS *v92; // r12
  struct Gre::Base::SESSION_GLOBALS *XlateObject; // rax
  Gre::Base *v94; // rcx
  XLATEOBJ *v95; // rcx
  unsigned int i; // edx
  ULONG iUniq; // r9d
  __int64 v98; // rax
  XLATEOBJ *v99; // r8
  __int64 v100; // rdx
  ULONG v101; // eax
  __int64 v102; // rdx
  __int64 v103; // rdx
  int v104; // eax
  Gre::Base *v105; // rdx
  Gre::Base *v106; // rcx
  __int64 v107; // rcx
  int v108; // edx
  unsigned int v109; // r8d
  unsigned int v110; // eax
  __int64 v111; // rdx
  XLATEOBJ *v112; // r13
  __int64 v113; // rax
  XLATEOBJ *v114; // rax
  Gre::Base *v115; // rcx
  int v116; // eax
  Gre::Base *v117; // rcx
  __int64 v118; // rcx
  int v119; // edx
  unsigned int v120; // r8d
  unsigned int v121; // eax
  struct Gre::Base::SESSION_GLOBALS *v122; // r9
  __int64 v123; // rdx
  _DWORD *v124; // r14
  int v125; // edi
  _DWORD *v126; // rax
  Gre::Base *v127; // rcx
  int v128; // eax
  Gre::Base *v129; // rcx
  __int64 v130; // rcx
  int v131; // edx
  unsigned int v132; // r9d
  unsigned int v133; // eax
  __int64 v134; // rdx
  Gre::Base *v135; // rdi
  struct Gre::Base::SESSION_GLOBALS *v136; // rsi
  struct Gre::Base::SESSION_GLOBALS *v137; // rax
  Gre::Base *v138; // rcx
  __int64 v139; // rdi
  unsigned int jj; // edx
  unsigned int v141; // r9d
  __int64 v142; // rax
  __int64 v143; // rdx
  int v144; // eax
  __int64 v145; // rdx
  __int64 v146; // rax
  Gre::Base *v147; // rdi
  int v148; // eax
  Gre::Base *v149; // rdx
  int v150; // eax
  Gre::Base *v151; // rdx
  int v152; // eax
  struct REGION *v153; // rax
  __int64 v154; // rdi
  Gre::Base *v155; // r15
  DC *v156; // r8
  int v157; // ecx
  __int64 v158; // rax
  __int32 v159; // r10d
  __int32 v160; // edx
  __int32 v161; // r9d
  __m128i *v162; // rcx
  __int32 v163; // r11d
  BOOL (__stdcall *v164)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *); // rdi
  char *v165; // rdx
  bool v166; // zf
  bool v167; // zf
  __int64 v168; // rax
  __int64 v169; // rax
  __int64 v170; // rax
  __int64 v171; // rax
  unsigned int v172; // r8d
  int v173; // edx
  char v174; // di
  XLATEOBJ *v175; // rcx
  unsigned int k; // edx
  ULONG v177; // r9d
  __int64 v178; // rax
  XLATEOBJ *v179; // r8
  __int64 v180; // r9
  __int64 v181; // rdx
  ULONG v182; // eax
  __int64 v183; // rdx
  FLONG v184; // eax
  __int64 v185; // rdx
  struct Gre::Base::SESSION_GLOBALS *v186; // rdi
  unsigned int n; // ecx
  unsigned int v188; // r8d
  __int64 v189; // rax
  struct Gre::Base::SESSION_GLOBALS *v190; // r8
  __int64 v191; // rdx
  int v192; // eax
  __int64 v193; // rdx
  Gre::Base *v194; // rax
  Gre::Base *v195; // rdi
  Gre::Base *v196; // rdx
  int v197; // eax
  __int64 *v198; // rax
  ULONG v199; // ecx
  __int64 v200; // rax
  __int64 v201; // r12
  Gre::Base *v202; // rcx
  int v203; // r10d
  __int64 v204; // rdx
  __int64 v205; // rax
  __int64 v206; // r9
  stretch *v207; // r10
  __int64 v208; // rax
  __int64 v209; // r11
  int v210; // r9d
  __int64 v211; // rax
  __int64 v212; // rax
  __int64 v213; // r10
  Gre::Base *v214; // rcx
  Gre::Base *v215; // rax
  int v216; // r9d
  Gre::Base *v217; // rdx
  __int64 v218; // rax
  __int64 v219; // r10
  Gre::Base *v220; // rax
  Gre::Base *v221; // rcx
  int v222; // r8d
  Gre::Base *v223; // rax
  int v224; // r10d
  int v225; // edi
  int v226; // r9d
  int v227; // r8d
  int v228; // r11d
  int v229; // r9d
  int v230; // edi
  __int64 v231; // rcx
  int v232; // eax
  int v234; // edx
  __int64 v235; // r9
  __int64 v236; // rax
  __int64 v237; // rax
  __int64 *v238; // r15
  int v239; // r9d
  _QWORD *v240; // rax
  LONG v241; // r10d
  LONG v242; // r9d
  int v243; // r8d
  int v244; // edx
  int *v245; // rcx
  LONG v246; // r10d
  XLATEOBJ *v247; // rdx
  XLATEOBJ *v248; // r11
  _DWORD *v249; // r8
  unsigned __int64 v250; // rdx
  POINTFIX *v251; // rdi
  __int64 v252; // r15
  SURFOBJ *v253; // rdx
  SURFOBJ *v254; // rcx
  __int64 v255; // r12
  int inited; // eax
  struct BLTINFO *v257; // r15
  XLATEOBJ *v258; // rcx
  LONG v259; // eax
  XLATEOBJ *v260; // r9
  int v261; // ecx
  int v262; // edi
  SURFOBJ *v263; // rcx
  ULONG v264; // ecx
  int v265; // eax
  XLATEOBJ *pxlo; // [rsp+20h] [rbp-E0h]
  XLATEOBJ *pxloa; // [rsp+20h] [rbp-E0h]
  POINTL *pptlBrushOrg; // [rsp+30h] [rbp-D0h]
  POINTFIX *pptfx; // [rsp+38h] [rbp-C8h]
  POINTFIX *pptfxa; // [rsp+38h] [rbp-C8h]
  RECTL *prcl; // [rsp+40h] [rbp-C0h]
  RECTL *prcla; // [rsp+40h] [rbp-C0h]
  POINTL *pptl; // [rsp+48h] [rbp-B8h]
  POINTL *pptla; // [rsp+48h] [rbp-B8h]
  stretch *v275; // [rsp+70h] [rbp-90h]
  int v276; // [rsp+78h] [rbp-88h]
  int v277; // [rsp+78h] [rbp-88h]
  int v278; // [rsp+7Ch] [rbp-84h]
  int v279; // [rsp+7Ch] [rbp-84h]
  int v280; // [rsp+7Ch] [rbp-84h]
  int v281; // [rsp+7Ch] [rbp-84h]
  int DIB; // [rsp+7Ch] [rbp-84h]
  int v283; // [rsp+80h] [rbp-80h]
  int v284; // [rsp+80h] [rbp-80h]
  int v285; // [rsp+80h] [rbp-80h]
  int v286; // [rsp+80h] [rbp-80h]
  int v288; // [rsp+88h] [rbp-78h]
  int v289; // [rsp+88h] [rbp-78h]
  int j; // [rsp+88h] [rbp-78h]
  int v291; // [rsp+88h] [rbp-78h]
  int m; // [rsp+88h] [rbp-78h]
  int ii; // [rsp+88h] [rbp-78h]
  int v294; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v295; // [rsp+88h] [rbp-78h]
  int v296[2]; // [rsp+88h] [rbp-78h]
  int v297[2]; // [rsp+90h] [rbp-70h] BYREF
  int v298[2]; // [rsp+98h] [rbp-68h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v299; // [rsp+A0h] [rbp-60h] BYREF
  int v300[2]; // [rsp+A8h] [rbp-58h] BYREF
  XLATEOBJ *v301; // [rsp+B0h] [rbp-50h] BYREF
  char v302; // [rsp+B8h] [rbp-48h]
  Gre::Base *v303; // [rsp+C0h] [rbp-40h]
  __int64 v304; // [rsp+C8h] [rbp-38h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v305; // [rsp+D0h] [rbp-30h] BYREF
  int v306[2]; // [rsp+D8h] [rbp-28h] BYREF
  int v307[2]; // [rsp+E0h] [rbp-20h] BYREF
  Gre::Base *v308; // [rsp+E8h] [rbp-18h] BYREF
  XLATEOBJ *v309; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v310; // [rsp+F8h] [rbp-8h] BYREF
  RECTL v311; // [rsp+100h] [rbp+0h] BYREF
  BOOL v312; // [rsp+110h] [rbp+10h]
  POINTL pptlSrc; // [rsp+118h] [rbp+18h] BYREF
  stretch *v314; // [rsp+120h] [rbp+20h] BYREF
  char v315; // [rsp+128h] [rbp+28h]
  int v316; // [rsp+12Ch] [rbp+2Ch]
  __int64 v317; // [rsp+130h] [rbp+30h]
  __int64 v318; // [rsp+138h] [rbp+38h] BYREF
  char v319; // [rsp+140h] [rbp+40h]
  int v320; // [rsp+144h] [rbp+44h]
  struct Gre::Base::SESSION_GLOBALS *v321; // [rsp+148h] [rbp+48h]
  __int64 v322; // [rsp+150h] [rbp+50h] BYREF
  int v323; // [rsp+158h] [rbp+58h] BYREF
  int v324; // [rsp+15Ch] [rbp+5Ch]
  XLATEOBJ *v325; // [rsp+160h] [rbp+60h]
  _DWORD *v326; // [rsp+168h] [rbp+68h]
  struct Gre::Base::SESSION_GLOBALS *v327; // [rsp+170h] [rbp+70h]
  __int64 v328; // [rsp+178h] [rbp+78h] BYREF
  DC *v329; // [rsp+180h] [rbp+80h] BYREF
  int v330; // [rsp+188h] [rbp+88h]
  struct Gre::Base::SESSION_GLOBALS *v331; // [rsp+190h] [rbp+90h]
  __int64 v332; // [rsp+198h] [rbp+98h]
  _OWORD v333[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _OWORD v334[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v335; // [rsp+1E0h] [rbp+E0h]
  __int64 *v336; // [rsp+1E8h] [rbp+E8h] BYREF
  int v337; // [rsp+1F0h] [rbp+F0h]
  __int64 v338; // [rsp+1F8h] [rbp+F8h]
  __int64 v339; // [rsp+200h] [rbp+100h]
  _OWORD v340[2]; // [rsp+208h] [rbp+108h] BYREF
  _OWORD v341[2]; // [rsp+228h] [rbp+128h] BYREF
  __int64 v342; // [rsp+248h] [rbp+148h]
  __int16 v343; // [rsp+250h] [rbp+150h]
  __int64 *v344; // [rsp+260h] [rbp+160h] BYREF
  int v345; // [rsp+268h] [rbp+168h]
  __int64 v346; // [rsp+270h] [rbp+170h]
  __int64 v347; // [rsp+278h] [rbp+178h]
  _OWORD v348[2]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v349[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v350; // [rsp+2C0h] [rbp+1C0h]
  __int64 v351; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD v352[4]; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v353; // [rsp+2E8h] [rbp+1E8h]
  __int64 v354; // [rsp+2F0h] [rbp+1F0h]
  _DWORD v355[4]; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 v356; // [rsp+308h] [rbp+208h]
  __int64 v357; // [rsp+310h] [rbp+210h]
  _BYTE v358[72]; // [rsp+320h] [rbp+220h] BYREF
  int v359; // [rsp+368h] [rbp+268h]
  RECTL prclDest; // [rsp+480h] [rbp+380h] BYREF
  __m128i v361; // [rsp+490h] [rbp+390h] BYREF
  __m128i v362; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v363; // [rsp+4B0h] [rbp+3B0h] BYREF
  int v364; // [rsp+4B8h] [rbp+3B8h]
  int v365; // [rsp+4BCh] [rbp+3BCh]
  _BYTE v366[4]; // [rsp+4C0h] [rbp+3C0h] BYREF
  int v367; // [rsp+4C4h] [rbp+3C4h]
  int v368; // [rsp+4C8h] [rbp+3C8h]
  int v369; // [rsp+4CCh] [rbp+3CCh]
  int v370; // [rsp+4D0h] [rbp+3D0h]
  __int64 v371; // [rsp+4F8h] [rbp+3F8h]
  __int64 v372; // [rsp+510h] [rbp+410h]
  int v373; // [rsp+518h] [rbp+418h]
  int v374; // [rsp+540h] [rbp+440h]
  __int64 v375; // [rsp+550h] [rbp+450h]
  int v376; // [rsp+560h] [rbp+460h] BYREF
  int v377; // [rsp+564h] [rbp+464h]
  int v378; // [rsp+568h] [rbp+468h]
  int v379; // [rsp+56Ch] [rbp+46Ch]
  int v380; // [rsp+570h] [rbp+470h]
  int v381; // [rsp+574h] [rbp+474h]
  int v382; // [rsp+578h] [rbp+478h]
  int v383; // [rsp+57Ch] [rbp+47Ch]
  __m128i v384; // [rsp+580h] [rbp+480h] BYREF
  int v385; // [rsp+590h] [rbp+490h]
  int v386; // [rsp+594h] [rbp+494h]
  POINTFIX v387; // [rsp+5A0h] [rbp+4A0h] BYREF
  POINTFIX v388; // [rsp+5A8h] [rbp+4A8h]
  POINTFIX v389; // [rsp+5B0h] [rbp+4B0h]
  __int64 v390; // [rsp+5B8h] [rbp+4B8h] BYREF

  v12 = 0;
  v297[0] = a2;
  v276 = 1;
  v298[0] = a3;
  v300[0] = a5;
  v307[0] = a9;
  v306[0] = a10;
  if ( (_BYTE)a11 )
  {
    goto LABEL_548;
  }
  v16 = BYTE1(a11);
  if ( (a11 & 0xFE000000) != 0 )
  {
    goto LABEL_548;
  }
  if ( !a9 || !a10 )
  {
    return 1LL;
  }
  if ( a4 < 0 || a5 < 0 || a9 < 0 || a10 < 0 )
  {
LABEL_548:
    EngSetLastError(0x57u);
    return 0LL;
  }
  LODWORD(v308) = BYTE1(a11);
  pptlSrc.x = BYTE1(a11) & 0x80;
  BYTE1(a11) &= ~0x80u;
  v17 = Gre::Base::Globals((Gre::Base *)(v16 & 0x80));
  v332 = 0LL;
  v331 = v17;
  v329 = 0LL;
  v330 = 0;
  memset(v333, 0, sizeof(v333));
  PushThreadGuardedObject(
    (__int64)v333,
    (__int64)&v329,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  v18 = HmgLock((__int64)v331, a1, 1LL, 0LL);
  v329 = (DC *)v18;
  if ( v18 )
  {
    if ( *(_DWORD *)(v18 + 2136) )
    {
      _InterlockedAdd16((volatile signed __int16 *)(v18 + 12), 0xFFFFu);
      v329 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(0xFFFFFFFFLL) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v329 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v329) )
    {
      if ( (*((_DWORD *)v329 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v329);
      }
    }
    else
    {
      _InterlockedAdd16((volatile signed __int16 *)v329 + 6, 0xFFFFu);
      v329 = 0LL;
    }
  }
  memset(v334, 0, sizeof(v334));
  PushThreadGuardedObject(
    (__int64)v334,
    (__int64)&v329,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v335 = 1;
  if ( v329 )
  {
    if ( *((_WORD *)v329 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v20, v19);
    }
    if ( *((_WORD *)v329 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v329);
    }
  }
  v338 = (__int64)v331;
  v339 = 0LL;
  v336 = 0LL;
  memset(v340, 0, sizeof(v340));
  v337 = 0;
  PushThreadGuardedObject(
    (__int64)v340,
    (__int64)&v336,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v341, 0, sizeof(v341));
  PushThreadGuardedObject(
    (__int64)v341,
    (__int64)&v336,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v342 = a6;
  v343 = 1;
  if ( !v329 )
  {
    goto LABEL_78;
  }
  if ( a6 == *(_QWORD *)v329 )
  {
    v343 = 256;
    v336 = (__int64 *)v329;
  }
  if ( (*((_DWORD *)v329 + 9) & 0x10000) != 0 )
  {
LABEL_78:
    EngSetLastError(6u);
LABEL_79:
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)&v329);
    return 0LL;
  }
  v310 = (__int64)v331;
  if ( !OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)&v336, v21, v22) )
  {
    v58 = 0;
    EngSetLastError(0x57u);
    goto LABEL_106;
  }
  v346 = v338;
  v347 = 0LL;
  v344 = 0LL;
  memset(v348, 0, sizeof(v348));
  v345 = 0;
  PushThreadGuardedObject(
    (__int64)v348,
    (__int64)&v344,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v349, 0, sizeof(v349));
  PushThreadGuardedObject(
    (__int64)v349,
    (__int64)&v344,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v344 = v336;
  v350 = 0;
  bSpDwmValidateSurface((struct XDCOBJ *)&v344, a7, a8, a9, a10);
  bSpDwmValidateSurface((struct XDCOBJ *)&v329, a2, a3, a4, v300[0]);
  DC::QuickInitXform((__int64)v329, (__int64)&v322, 516LL);
  DC::QuickInitXform((__int64)v344, (__int64)&v351, 516LL);
  if ( (*(_BYTE *)(v351 + 32) & 1) == 0
    || (v23 = v344, v24 = 0.0, (*(_DWORD *)(v344[122] + 108) & 1) == 0)
    && (*(float *)v351 < 0.0 || *(float *)(v351 + 12) < 0.0) )
  {
    v58 = 0;
    EngSetLastError(0x57u);
    goto LABEL_105;
  }
  left = a7;
  top = a8;
  prclDest.top = a8;
  bottom = a10 + a8;
  prclDest.left = a7;
  right = a9 + a7;
  prclDest.bottom = a10 + a8;
  prclDest.right = a9 + a7;
  if ( (*(_BYTE *)(v351 + 32) & 0x43) == 0x43
    || (v29 = bCvtPts1(v351, (__int64)&prclDest, 2LL, a8),
        bottom = prclDest.bottom,
        right = prclDest.right,
        top = prclDest.top,
        left = prclDest.left,
        v29) )
  {
    if ( (*(_DWORD *)(v23[122] + 108) & 1) != 0 )
    {
      ++left;
      ++right;
      prclDest.left = left;
      prclDest.right = right;
    }
  }
  if ( left > right )
  {
    prclDest.left = right;
    prclDest.right = left;
  }
  if ( top > bottom )
  {
    prclDest.top = bottom;
    prclDest.bottom = top;
  }
  v30 = (*(_BYTE *)(v322 + 32) & 1) == 0
     || (*(_DWORD *)(*((_QWORD *)v329 + 122) + 108LL) & 1) == 0 && (v24 > *(float *)v322 || v24 > *(float *)(v322 + 12));
  v31 = a2 + a4;
  v312 = v30;
  if ( v30 )
  {
    v384.m128i_i32[2] = a2 + a4;
    v384.m128i_i64[0] = __PAIR64__(a3, a2);
    v384.m128i_i32[3] = a3;
    v385 = a2;
    v386 = a3 + v300[0];
    EXFORMOBJ::bXform((__int64)&v322, (__int64)&v384, (__int64)&v376, 3LL);
    v224 = v376;
    v225 = v378;
    if ( (*(_BYTE *)(v322 + 32) & 1) != 0 )
    {
      if ( v376 > v378 )
      {
        v224 = v376 + 16;
        v225 = v378 + 16;
        v380 += 16;
        v376 += 16;
        v378 += 16;
      }
      v228 = v377;
      v226 = v381;
      v227 = v379;
      if ( v377 > v381 )
      {
        v228 = v377 + 16;
        v227 = v379 + 16;
        v226 = v381 + 16;
        v377 += 16;
        v381 += 16;
        v379 += 16;
      }
    }
    else
    {
      v226 = v381;
      v227 = v379;
      v228 = v377;
    }
    v382 = v225 + v380 - v224;
    v383 = v226 + v227 - v228;
    v229 = (v225 <= v382) ^ (v225 > v224);
    v230 = (v227 > v228) ^ (v227 <= v383);
    if ( *(&v376 + 2 * v229) > *(&v376 + 2 * (v229 ^ 3LL)) )
    {
      v229 ^= 3u;
    }
    if ( *(&v377 + 2 * v230) > *(&v377 + 2 * (v230 ^ 3LL)) )
    {
      v230 ^= 3u;
    }
    v231 = v230 ^ 3LL;
    v34 = (*(&v377 + 2 * v230) + 15) >> 4;
    v33 = (*(&v376 + 2 * v229) + 15) >> 4;
    v361.m128i_i64[0] = __PAIR64__(v34, v33);
    v31 = (*(&v376 + 2 * (v229 ^ 3LL)) + 15) >> 4;
    v232 = *(&v377 + 2 * v231) + 15;
    v361.m128i_i32[2] = v31;
    v37 = v232 >> 4;
    goto LABEL_52;
  }
  v32 = v329;
  v33 = a2;
  v361.m128i_i32[3] = a3 + v300[0];
  v34 = a3;
  v361.m128i_i64[0] = __PAIR64__(a3, a2);
  v361.m128i_i32[2] = a2 + a4;
  if ( (*(_BYTE *)(v322 + 32) & 0x43) == 0x43
    || (v35 = bCvtPts1(v322, (__int64)&v361, 2LL),
        v31 = v361.m128i_i32[2],
        v34 = v361.m128i_i32[1],
        v33 = v361.m128i_i32[0],
        v35) )
  {
    if ( (*(_DWORD *)(*((_QWORD *)v32 + 122) + 108LL) & 1) != 0 )
    {
      ++v33;
      ++v31;
      v361.m128i_i32[0] = v33;
      v361.m128i_i32[2] = v31;
    }
  }
  if ( v33 > v31 )
  {
    v36 = v33;
    v361.m128i_i32[0] = v31;
    v33 = v31;
    v361.m128i_i32[2] = v36;
    v31 = v36;
  }
  if ( v34 > v361.m128i_i32[3] )
  {
    v37 = v34;
    v361.m128i_i32[1] = v361.m128i_i32[3];
    v34 = v361.m128i_i32[3];
LABEL_52:
    v361.m128i_i32[3] = v37;
  }
  if ( v34 == v361.m128i_i32[3] || v33 == v31 )
  {
    v58 = 1;
    goto LABEL_105;
  }
  v38 = v329;
  v39 = *((_DWORD *)v329 + 9);
  if ( (v39 & 0xE0) != 0 )
  {
    if ( (v39 & 0x20) != 0 )
    {
      if ( v33 < *((_DWORD *)v329 + 266) )
      {
        *((_DWORD *)v329 + 266) = v33;
        v31 = v361.m128i_i32[2];
        v34 = v361.m128i_i32[1];
        v33 = v361.m128i_i32[0];
      }
      if ( v34 < *((_DWORD *)v38 + 267) )
      {
        *((_DWORD *)v38 + 267) = v34;
        v31 = v361.m128i_i32[2];
        v34 = v361.m128i_i32[1];
        v33 = v361.m128i_i32[0];
      }
      if ( v31 > *((_DWORD *)v38 + 268) )
      {
        *((_DWORD *)v38 + 268) = v31;
        v31 = v361.m128i_i32[2];
        v34 = v361.m128i_i32[1];
        v33 = v361.m128i_i32[0];
      }
      if ( v361.m128i_i32[3] > *((_DWORD *)v38 + 269) )
      {
        *((_DWORD *)v38 + 269) = v361.m128i_i32[3];
        v31 = v361.m128i_i32[2];
        v34 = v361.m128i_i32[1];
        v33 = v361.m128i_i32[0];
      }
    }
    v40 = v329;
    if ( (*((_DWORD *)v329 + 9) & 0x80u) != 0 )
    {
      if ( v33 < *((_DWORD *)v329 + 274) )
      {
        *((_DWORD *)v329 + 274) = v33;
        v31 = v361.m128i_i32[2];
        v34 = v361.m128i_i32[1];
      }
      if ( v34 < *((_DWORD *)v40 + 275) )
      {
        *((_DWORD *)v40 + 275) = v34;
        v31 = v361.m128i_i32[2];
      }
      if ( v31 > *((_DWORD *)v40 + 276) )
      {
        *((_DWORD *)v40 + 276) = v31;
      }
      if ( v361.m128i_i32[3] > *((_DWORD *)v40 + 277) )
      {
        *((_DWORD *)v40 + 277) = v361.m128i_i32[3];
      }
    }
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v358);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v358, (__int64 **)&v329, &v344) )
  {
    XDCOBJ::bFullScreen((XDCOBJ *)&v344);
    v265 = XDCOBJ::bFullScreen((XDCOBJ *)&v329);
    v276 = v41 | v265;
    goto LABEL_104;
  }
  v45 = *((_QWORD *)v329 + 62);
  v317 = v45;
  if ( v45 )
  {
    v46 = *(_QWORD *)(v45 + 128);
    v47 = (Gre::Base *)*((_QWORD *)v329 + 11);
    v304 = v46;
    v303 = v47;
    if ( v344[62] )
    {
      v59 = Gre::Base::Globals(v42);
      v61 = v344;
      v62 = v344[62];
      if ( v62 )
      {
        if ( v347 )
        {
          v62 = v347;
        }
      }
      else
      {
        v62 = *((_QWORD *)v59 + 547);
      }
      v275 = (stretch *)v62;
      if ( v62 )
      {
        if ( (v359 & 0x400000) == 0
          || ((*(_DWORD *)(v45 + 116) & 8) != 0 || *(_QWORD *)(v45 + 224))
          && _bittest16((const signed __int16 *)(v45 + 102), 9u) )
        {
          goto LABEL_155;
        }
        v63 = *(_DWORD *)(v45 + 112);
        if ( (v63 & 0x800) != 0 )
        {
          v64 = UserSurfaceAccessCheck(*(_QWORD *)(v45 + 648));
        }
        else
        {
          if ( (v63 & 0x10000000) == 0 )
          {
            goto LABEL_120;
          }
          v64 = UserScreenAccessCheck(v60, v41);
        }
        if ( !v64 )
        {
LABEL_155:
          v88 = 6;
LABEL_156:
          EngSetLastError(v88);
          v276 = 0;
          goto LABEL_104;
        }
        v61 = v344;
LABEL_120:
        v302 = HIBYTE(a11) & 1;
        if ( (a11 & 0x1000000) != 0 && !(unsigned int)bIsSourceBGRA((struct SURFACE *)v62) )
        {
          EngSetLastError(0x57u);
          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v358, v89, v90, v91);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v344);
          goto LABEL_79;
        }
        v65 = v329;
        v66 = _mm_cvtsi128_si32(v361);
        v384 = v361;
        v67 = *((_DWORD *)v329 + 10) & 1LL;
        v68 = *((int *)v329 + 2 * v67 + 254);
        if ( (unsigned __int64)(v68 + v66 + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_81;
        }
        if ( (unsigned __int64)(v68 + v361.m128i_i32[2] + 0x80000000LL) > 0xFFFFFFFF )
        {
          goto LABEL_81;
        }
        v69 = *((int *)v329 + 2 * v67 + 255);
        if ( (unsigned __int64)(v69 + v361.m128i_i32[1] + 0x80000000LL) > 0xFFFFFFFF
          || (unsigned __int64)(v69 + v361.m128i_i32[3] + 0x80000000LL) > 0xFFFFFFFF
          || (v361.m128i_i32[0] = v68 + v66,
              v361.m128i_i32[2] += *((_DWORD *)v329 + 2 * v67 + 254),
              v361.m128i_i32[1] += *((_DWORD *)v329 + 2 * v67 + 255),
              v361.m128i_i32[3] += *((_DWORD *)v329 + 2 * v67 + 255),
              v70 = v61[5] & 1,
              v71 = SLODWORD(v61[v70 + 127]),
              (unsigned __int64)(v71 + prclDest.left + 0x80000000LL) > 0xFFFFFFFF)
          || (unsigned __int64)(v71 + prclDest.right + 0x80000000LL) > 0xFFFFFFFF
          || (v72 = SHIDWORD(v61[v70 + 127]), (unsigned __int64)(v72 + prclDest.top + 0x80000000LL) > 0xFFFFFFFF)
          || (unsigned __int64)(v72 + prclDest.bottom + 0x80000000LL) > 0xFFFFFFFF )
        {
LABEL_81:
          EngSetLastError(0x216u);
LABEL_82:
          DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v358, v49, v50, v51);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v344);
          MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)&v329);
          return v12;
        }
        v73 = prclDest.left + v71;
        prclDest.left += v71;
        v44 = (unsigned int)(prclDest.right + LODWORD(v61[v70 + 127]));
        prclDest.right += LODWORD(v61[v70 + 127]);
        v43 = (unsigned int)(prclDest.top + HIDWORD(v61[v70 + 127]));
        prclDest.top += HIDWORD(v61[v70 + 127]);
        v41 = (unsigned int)(HIDWORD(v61[v70 + 127]) + prclDest.bottom);
        prclDest.bottom += HIDWORD(v61[v70 + 127]);
        v74 = *(_DWORD **)(v62 + 48);
        v362.m128i_i64[0] = (__int64)v74;
        if ( *(_WORD *)(v62 + 100) == 1 && v74 && (v74[10] & 0x20000) != 0 )
        {
          v261 = v74[644];
          if ( v73 >= v261 )
          {
            v262 = v74[645];
            if ( (int)v43 >= v262 && (int)v44 <= *(_DWORD *)(v62 + 56) + v261 )
            {
              v75 = (int)v41 <= v262 + *(_DWORD *)(v62 + 60);
LABEL_134:
              v76 = 0;
              if ( v75 )
              {
                goto LABEL_136;
              }
            }
          }
        }
        else if ( v73 >= 0 && (int)v43 >= 0 && (int)v44 <= *(_DWORD *)(v62 + 56) )
        {
          v75 = (int)v41 <= *(_DWORD *)(v62 + 60);
          goto LABEL_134;
        }
        v76 = 1;
LABEL_136:
        if ( v62 == v317
          && (v311 = prclDest, ERECTL::operator*=(&v311.left, v361.m128i_i32), !ERECTL::bEmpty((ERECTL *)&v311))
          || v76 )
        {
          v88 = 87;
          goto LABEL_156;
        }
        v77 = 1;
        if ( !v302 && BYTE2(a11) == 0xFF && ((unsigned __int8)v308 & 1) == 0 )
        {
          v171 = *((_QWORD *)v65 + 122);
          v172 = v298[0];
          v173 = v297[0];
          v174 = *(_BYTE *)(v171 + 215);
          *(_BYTE *)(v171 + 215) = 3;
          v276 = GrepStretchBlt(
                   &v329,
                   v173,
                   v172,
                   a4,
                   v300[0],
                   (struct OPTAPIDCOBJ *)&v336,
                   a7,
                   a8,
                   v307[0],
                   v306[0],
                   13369376,
                   0xFFFFFFFF,
                   0);
          v77 = 0;
          *(_BYTE *)(*((_QWORD *)v329 + 122) + 215LL) = v174;
          v61 = v344;
        }
        if ( (v77 & v276) == 0 )
        {
          goto LABEL_104;
        }
        v78 = *(_QWORD *)(v62 + 128);
        *(_QWORD *)v298 = v61[11];
        v79 = (unsigned int *)v61[122];
        v80 = *(_QWORD *)(v310 + 3880);
        v308 = 0LL;
        v277 = v79[45];
        v81 = (Gre::Base *)v79[44];
        v283 = v79[46];
        v300[0] = v79[44];
        if ( !v78 )
        {
          if ( v46 )
          {
            if ( (*(_DWORD *)(v46 + 24) & 0x800) == 0
              || (v237 = *((_QWORD *)v47 + 10)) != 0 && v237 != *((_QWORD *)v47 + 9) )
            {
              v275 = (stretch *)v62;
              goto LABEL_164;
            }
          }
          goto LABEL_296;
        }
        if ( v46 )
        {
          v82 = v78;
          if ( *(_QWORD *)(v78 + 120) != v78 )
          {
            v82 = *(_QWORD *)(v78 + 120);
          }
          v83 = *(_DWORD *)(v82 + 32);
          v81 = (Gre::Base *)v46;
          if ( *(_QWORD *)(v46 + 120) != v46 )
          {
            v81 = *(Gre::Base **)(v46 + 120);
          }
          v84 = v83 == *((_DWORD *)v81 + 8);
        }
        else
        {
          if ( (*(_DWORD *)(v78 + 24) & 0x800) == 0 )
          {
LABEL_148:
            if ( !v46 )
            {
              goto LABEL_164;
            }
            v297[0] = *(_DWORD *)(v78 + 56);
            v321 = Gre::Base::Globals(v81);
            v301 = (XLATEOBJ *)(*(_QWORD *)v321 + 312LL);
            GreAcquireSemaphoreInternal((__int64)v301);
            GrepAcquireLockValidate<13>();
            v85 = v297[0];
            v86 = 0;
            v288 = 0;
            v275 = (stretch *)v62;
            while ( 1 )
            {
              if ( v86 >= 8 )
              {
                v92 = 0LL;
                v305 = 0LL;
                *(_QWORD *)v306 = 0LL;
                v289 = 0;
                goto LABEL_163;
              }
              v87 = v78;
              v275 = (stretch *)v62;
              if ( *(_QWORD *)(v78 + 120) != v78 )
              {
                v87 = *(_QWORD *)(v78 + 120);
              }
              if ( *((_DWORD *)v321 + 8 * v85 + 1104) != *(_DWORD *)(v87 + 32) )
              {
                goto LABEL_154;
              }
              v200 = *(_QWORD *)(v46 + 120);
              v275 = (stretch *)v62;
              if ( v200 == v46 )
              {
                v200 = v46;
              }
              v201 = 32LL * v85;
              if ( *(_DWORD *)((char *)v321 + v201 + 4420) != *(_DWORD *)(v200 + 32) )
              {
                goto LABEL_154;
              }
              v202 = v47;
              v275 = (stretch *)v62;
              if ( *((Gre::Base **)v47 + 15) != v47 )
              {
                v202 = (Gre::Base *)*((_QWORD *)v47 + 15);
              }
              if ( *(_DWORD *)((char *)v321 + v201 + 4428) != *((_DWORD *)v202 + 8) )
              {
                goto LABEL_154;
              }
              v92 = *(struct Gre::Base::SESSION_GLOBALS **)((char *)v321 + v201 + 4408);
              v305 = v92;
              *(_QWORD *)v306 = v92;
              v275 = (stretch *)v62;
              if ( (*((_DWORD *)v92 + 19) & 0x6000) != 0 )
              {
                goto LABEL_154;
              }
              v203 = *((_DWORD *)v92 + 19) & 0x100;
              if ( (*((_DWORD *)v92 + 1) & 4) != 0 )
              {
                break;
              }
              if ( !v203 )
              {
                goto LABEL_376;
              }
LABEL_374:
              v275 = (stretch *)v62;
              if ( v283 == *((_DWORD *)v92 + 7) )
              {
                v275 = (stretch *)v62;
                if ( v300[0] == *((_DWORD *)v92 + 8) )
                {
                  goto LABEL_376;
                }
              }
LABEL_154:
              v85 = ((_BYTE)v85 + 1) & 7;
              v86 = ++v288;
            }
            if ( v277 != *((_DWORD *)v92 + 6) )
            {
              goto LABEL_373;
            }
            v204 = *(_QWORD *)v298;
            if ( *(_QWORD *)(*(_QWORD *)v298 + 120LL) != *(_QWORD *)v298 )
            {
              v204 = *(_QWORD *)(*(_QWORD *)v298 + 120LL);
            }
            if ( *((_DWORD *)v321 + 8 * v85 + 1106) != *(_DWORD *)(v204 + 32) )
            {
LABEL_373:
              v275 = (stretch *)v62;
              if ( !v203 )
              {
                goto LABEL_154;
              }
              goto LABEL_374;
            }
LABEL_376:
            _InterlockedAdd((volatile signed __int32 *)v321 + 8 * v85 + 1100, 1u);
            *(_DWORD *)(v78 + 56) = v85;
            v289 = 1;
            v275 = (stretch *)v62;
LABEL_163:
            SEMOBJ<13>::vUnlock((__int64 *)&v301);
            if ( v289 )
            {
LABEL_183:
              v278 = 1;
            }
            else
            {
LABEL_164:
              LODWORD(pptl) = 0;
              LODWORD(prcl) = v277;
              LODWORD(pptfx) = v300[0];
              LODWORD(pptlBrushOrg) = v283;
              XlateObject = (struct Gre::Base::SESSION_GLOBALS *)CreateXlateObject(
                                                                   0LL,
                                                                   0,
                                                                   v78,
                                                                   v46,
                                                                   *(_QWORD *)v298,
                                                                   v47,
                                                                   pptlBrushOrg,
                                                                   pptfx,
                                                                   prcl,
                                                                   pptl);
              v305 = XlateObject;
              v92 = XlateObject;
              *(_QWORD *)v306 = XlateObject;
              if ( XlateObject )
              {
                if ( v78 && v46 && (*((_DWORD *)XlateObject + 19) & 0x200) == 0 )
                {
                  v301 = (XLATEOBJ *)Gre::Base::Globals(v94);
                  v309 = (XLATEOBJ *)(*(_QWORD *)&v301->iUniq + 312LL);
                  GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
                    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
                    (__int64)v309);
                  v95 = v301;
                  for ( i = 0; i < 8; ++i )
                  {
                    iUniq = v95[194].iUniq;
                    v98 = 32LL * iUniq;
                    if ( !*(ULONG **)((char *)&v95[183].pulXlate + v98) )
                    {
                      goto LABEL_173;
                    }
                    if ( !*(_DWORD *)((char *)&v95[183].iSrcType + v98) )
                    {
                      FreeThreadBufferWithTag(*(__int64 *)((char *)&v95[183].pulXlate + v98));
LABEL_173:
                      PopThreadGuardedObject((__int64)v92 - 32);
                      v99 = v301;
                      v100 = v78;
                      *((_DWORD *)&v301[183].iSrcType + 8 * v301[194].iUniq) = 1;
                      *((_QWORD *)&v99[183].pulXlate + 4 * v99[194].iUniq) = v92;
                      if ( *(_QWORD *)(v78 + 120) != v78 )
                      {
                        v100 = *(_QWORD *)(v78 + 120);
                      }
                      v101 = *(_DWORD *)(v100 + 32);
                      v102 = v46;
                      *(&v99[184].iUniq + 8 * v99[194].iUniq) = v101;
                      if ( *(_QWORD *)(v46 + 120) != v46 )
                      {
                        v102 = *(_QWORD *)(v46 + 120);
                      }
                      *(&v99[184].flXlate + 8 * v99[194].iUniq) = *(_DWORD *)(v102 + 32);
                      v103 = *(_QWORD *)v298;
                      if ( *(_QWORD *)(*(_QWORD *)v298 + 120LL) != *(_QWORD *)v298 )
                      {
                        v103 = *(_QWORD *)(*(_QWORD *)v298 + 120LL);
                      }
                      v104 = *(_DWORD *)(v103 + 32);
                      v105 = v47;
                      *((_DWORD *)&v99[184].iSrcType + 8 * v99[194].iUniq) = v104;
                      if ( *((Gre::Base **)v47 + 15) != v47 )
                      {
                        v105 = (Gre::Base *)*((_QWORD *)v47 + 15);
                      }
                      *(&v99[184].cEntries + 8 * v99[194].iUniq) = *((_DWORD *)v105 + 8);
                      *((_DWORD *)v92 + 9) = v99[194].iUniq;
                      *(_DWORD *)(v78 + 56) = v99[194].iUniq;
                      v99[194].iUniq = ((unsigned __int8)v99[194].iUniq + 1) & 7;
                      break;
                    }
                    v95[194].iUniq = ((_BYTE)iUniq + 1) & 7;
                  }
                  SEMOBJ<13>::vUnlock((__int64 *)&v309);
                }
                goto LABEL_183;
              }
              v278 = 0;
            }
LABEL_184:
            v321 = v92;
            v106 = (Gre::Base *)v344[122];
            v300[0] = *((_DWORD *)v106 + 44);
            v284 = *((_DWORD *)v106 + 46);
            if ( v78 )
            {
              if ( v80 )
              {
                v107 = v78;
                if ( *(_QWORD *)(v78 + 120) != v78 )
                {
                  v107 = *(_QWORD *)(v78 + 120);
                }
                v108 = *(_DWORD *)(v107 + 32);
                v106 = (Gre::Base *)v80;
                if ( *(_QWORD *)(v80 + 120) != v80 )
                {
                  v106 = *(Gre::Base **)(v80 + 120);
                }
                if ( v108 != *((_DWORD *)v106 + 8) )
                {
                  v297[0] = *(_DWORD *)(v78 + 56);
                  v301 = (XLATEOBJ *)Gre::Base::Globals(v106);
                  v299 = (struct Gre::Base::SESSION_GLOBALS *)(*(_QWORD *)&v301->iUniq + 312LL);
                  GreAcquireSemaphoreInternal((__int64)v299);
                  GrepAcquireLockValidate<13>();
                  v109 = v297[0];
                  v110 = 0;
                  for ( j = 0; ; ++j )
                  {
                    if ( v110 >= 8 )
                    {
                      v112 = 0LL;
                      v309 = 0LL;
                      *(_QWORD *)v307 = 0LL;
                      v291 = 0;
                      goto LABEL_198;
                    }
                    v111 = v78;
                    v275 = (stretch *)v62;
                    if ( *(_QWORD *)(v78 + 120) != v78 )
                    {
                      v111 = *(_QWORD *)(v78 + 120);
                    }
                    if ( *(&v301[184].iUniq + 8 * v109) == *(_DWORD *)(v111 + 32) )
                    {
                      v205 = *(_QWORD *)(v80 + 120);
                      v275 = (stretch *)v62;
                      if ( v205 == v80 )
                      {
                        v205 = v80;
                      }
                      v206 = 32LL * v109;
                      if ( *(FLONG *)((char *)&v301[184].flXlate + v206) == *(_DWORD *)(v205 + 32) )
                      {
                        v207 = (stretch *)v62;
                        v208 = *(_QWORD *)v298;
                        v275 = (stretch *)v62;
                        v209 = *(_QWORD *)(*(_QWORD *)v298 + 120LL);
                        if ( v209 != *(_QWORD *)v298 )
                        {
                          v208 = *(_QWORD *)(*(_QWORD *)v298 + 120LL);
                        }
                        if ( *(ULONG *)((char *)&v301[184].cEntries + v206) == *(_DWORD *)(v208 + 32) )
                        {
                          break;
                        }
                      }
                    }
LABEL_196:
                    v109 = ((_BYTE)v109 + 1) & 7;
                    v110 = j + 1;
                  }
                  v112 = *(XLATEOBJ **)((char *)&v301[183].pulXlate + v206);
                  v309 = v112;
                  *(_QWORD *)v307 = v112;
                  v275 = v207;
                  if ( (v112[3].flXlate & 0x6000) == 0 )
                  {
                    v210 = v112[3].flXlate & 0x100;
                    if ( (v112->flXlate & 4) != 0 )
                    {
                      if ( v277 == v112[1].iUniq )
                      {
                        v211 = *(_QWORD *)v298;
                        if ( v209 != *(_QWORD *)v298 )
                        {
                          v211 = v209;
                        }
                        if ( *((_DWORD *)&v301[184].iSrcType + 8 * v109) == *(_DWORD *)(v211 + 32) )
                        {
LABEL_392:
                          _InterlockedAdd((volatile signed __int32 *)&v301[183].iSrcType + 8 * v109, 1u);
                          *(_DWORD *)(v78 + 56) = v109;
                          v291 = 1;
                          v275 = v207;
LABEL_198:
                          SEMOBJ<13>::vUnlock((__int64 *)&v299);
                          if ( !v291 )
                          {
                            v113 = *(_QWORD *)v298;
                            goto LABEL_200;
                          }
LABEL_202:
                          v116 = 1;
                          goto LABEL_203;
                        }
                      }
                      v275 = v207;
                      if ( !v210 )
                      {
                        goto LABEL_457;
                      }
                    }
                    else if ( !v210 )
                    {
                      goto LABEL_392;
                    }
                    v275 = v207;
                    if ( v284 == v112[1].flXlate )
                    {
                      v275 = v207;
                      if ( v300[0] == *(_DWORD *)&v112[1].iSrcType )
                      {
                        goto LABEL_392;
                      }
                    }
                  }
LABEL_457:
                  v62 = (__int64)v207;
                  goto LABEL_196;
                }
LABEL_289:
                v112 = (XLATEOBJ *)((char *)Gre::Base::Globals(v106) + 4664);
                v309 = v112;
                *(_QWORD *)v307 = v112;
                goto LABEL_202;
              }
              v166 = (*(_DWORD *)(v78 + 24) & 0x800) == 0;
            }
            else
            {
              if ( !v80 )
              {
                goto LABEL_289;
              }
              v166 = (*(_DWORD *)(v80 + 24) & 0x800) == 0;
            }
            v113 = *(_QWORD *)v298;
            if ( !v166 )
            {
              v106 = *(Gre::Base **)(*(_QWORD *)v298 + 80LL);
              if ( !v106 || v106 == *(Gre::Base **)(*(_QWORD *)v298 + 72LL) )
              {
                goto LABEL_289;
              }
            }
LABEL_200:
            LODWORD(pptl) = 0;
            LODWORD(prcl) = v277;
            LODWORD(pptfx) = v300[0];
            LODWORD(pptlBrushOrg) = v284;
            v114 = (XLATEOBJ *)CreateXlateObject(0LL, 0, v78, v80, v113, v113, pptlBrushOrg, pptfx, prcl, pptl);
            v309 = v114;
            v112 = v114;
            *(_QWORD *)v307 = v114;
            if ( v114 )
            {
              if ( v78 && v80 && (v114[3].flXlate & 0x200) == 0 )
              {
                v301 = (XLATEOBJ *)Gre::Base::Globals(v115);
                v299 = (struct Gre::Base::SESSION_GLOBALS *)(*(_QWORD *)&v301->iUniq + 312LL);
                GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
                  (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
                  (__int64)v299);
                v175 = v301;
                for ( k = 0; k < 8; ++k )
                {
                  v177 = v175[194].iUniq;
                  v178 = 32LL * v177;
                  if ( !*(ULONG **)((char *)&v175[183].pulXlate + v178) )
                  {
                    goto LABEL_324;
                  }
                  if ( !*(_DWORD *)((char *)&v175[183].iSrcType + v178) )
                  {
                    FreeThreadBufferWithTag(*(__int64 *)((char *)&v175[183].pulXlate + v178));
LABEL_324:
                    PopThreadGuardedObject((__int64)&v112[-2].pulXlate);
                    v179 = v301;
                    v180 = *(_QWORD *)v298;
                    v181 = v78;
                    *((_DWORD *)&v301[183].iSrcType + 8 * v301[194].iUniq) = 1;
                    *((_QWORD *)&v179[183].pulXlate + 4 * v179[194].iUniq) = v112;
                    if ( *(_QWORD *)(v78 + 120) != v78 )
                    {
                      v181 = *(_QWORD *)(v78 + 120);
                    }
                    v182 = *(_DWORD *)(v181 + 32);
                    v183 = v80;
                    *(&v179[184].iUniq + 8 * v179[194].iUniq) = v182;
                    if ( *(_QWORD *)(v80 + 120) != v80 )
                    {
                      v183 = *(_QWORD *)(v80 + 120);
                    }
                    v184 = *(_DWORD *)(v183 + 32);
                    v185 = v180;
                    *(&v179[184].flXlate + 8 * v179[194].iUniq) = v184;
                    if ( *(_QWORD *)(v180 + 120) != v180 )
                    {
                      v185 = *(_QWORD *)(v180 + 120);
                    }
                    *((_DWORD *)&v179[184].iSrcType + 8 * v179[194].iUniq) = *(_DWORD *)(v185 + 32);
                    if ( *(_QWORD *)(v180 + 120) != v180 )
                    {
                      v180 = *(_QWORD *)(v180 + 120);
                    }
                    *(&v179[184].cEntries + 8 * v179[194].iUniq) = *(_DWORD *)(v180 + 32);
                    v112[1].cEntries = v179[194].iUniq;
                    *(_DWORD *)(v78 + 56) = v179[194].iUniq;
                    v179[194].iUniq = ((unsigned __int8)v179[194].iUniq + 1) & 7;
                    break;
                  }
                  v175[194].iUniq = ((_BYTE)v177 + 1) & 7;
                }
                SEMOBJ<13>::vUnlock((__int64 *)&v299);
              }
              goto LABEL_202;
            }
            v116 = 0;
LABEL_203:
            v279 = v116 & v278;
            v301 = v112;
            v117 = (Gre::Base *)v344[122];
            v300[0] = *((_DWORD *)v117 + 44);
            v285 = *((_DWORD *)v117 + 46);
            if ( v46 )
            {
              if ( v80 )
              {
                v118 = v46;
                if ( *(_QWORD *)(v46 + 120) != v46 )
                {
                  v118 = *(_QWORD *)(v46 + 120);
                }
                v119 = *(_DWORD *)(v118 + 32);
                v117 = (Gre::Base *)v80;
                if ( *(_QWORD *)(v80 + 120) != v80 )
                {
                  v117 = *(Gre::Base **)(v80 + 120);
                }
                if ( v119 != *((_DWORD *)v117 + 8) )
                {
                  v297[0] = *(_DWORD *)(v46 + 56);
                  v299 = Gre::Base::Globals(v117);
                  v363 = (struct Gre::Base::SESSION_GLOBALS *)(*(_QWORD *)v299 + 312LL);
                  GreAcquireSemaphoreInternal((__int64)v363);
                  GrepAcquireLockValidate<13>();
                  v120 = v297[0];
                  v121 = 0;
                  v122 = v299;
                  for ( m = 0; ; ++m )
                  {
                    if ( v121 >= 8 )
                    {
                      v124 = 0LL;
                      *(_QWORD *)v298 = 0LL;
                      v125 = 0;
                      goto LABEL_217;
                    }
                    v123 = v46;
                    if ( *(_QWORD *)(v46 + 120) != v46 )
                    {
                      v123 = *(_QWORD *)(v46 + 120);
                    }
                    if ( *((_DWORD *)v122 + 8 * v120 + 1104) == *(_DWORD *)(v123 + 32) )
                    {
                      v212 = *(_QWORD *)(v80 + 120);
                      if ( v212 == v80 )
                      {
                        v212 = v80;
                      }
                      v213 = 32LL * v120;
                      if ( *(_DWORD *)((char *)v122 + v213 + 4420) == *(_DWORD *)(v212 + 32) )
                      {
                        break;
                      }
                    }
LABEL_215:
                    v120 = ((_BYTE)v120 + 1) & 7;
                    v121 = m + 1;
                  }
                  v214 = (Gre::Base *)*((_QWORD *)v47 + 15);
                  v215 = v47;
                  if ( v214 != v47 )
                  {
                    v215 = (Gre::Base *)*((_QWORD *)v47 + 15);
                  }
                  if ( *(_DWORD *)((char *)v299 + v213 + 4428) != *((_DWORD *)v215 + 8) )
                  {
LABEL_439:
                    v122 = v299;
                    goto LABEL_215;
                  }
                  v124 = *(_DWORD **)((char *)v299 + v213 + 4408);
                  *(_QWORD *)v298 = v124;
                  if ( (v124[19] & 0x6000) == 0 )
                  {
                    v216 = v124[19] & 0x100;
                    if ( (v124[1] & 4) != 0 )
                    {
                      if ( v277 == v124[6] )
                      {
                        v217 = v303;
                        if ( v214 != v303 )
                        {
                          v217 = v214;
                        }
                        if ( *((_DWORD *)v299 + 8 * v120 + 1106) == *((_DWORD *)v217 + 8) )
                        {
LABEL_408:
                          _InterlockedAdd((volatile signed __int32 *)v299 + 8 * v120 + 1100, 1u);
                          *(_DWORD *)(v46 + 56) = v120;
                          v125 = 1;
LABEL_217:
                          SEMOBJ<13>::vUnlock((__int64 *)&v363);
                          if ( !v125 )
                          {
                            v47 = v303;
                            goto LABEL_219;
                          }
LABEL_221:
                          v128 = 1;
                          goto LABEL_222;
                        }
                      }
                      if ( !v216 )
                      {
                        goto LABEL_438;
                      }
                    }
                    else if ( !v216 )
                    {
                      goto LABEL_408;
                    }
                    if ( v285 == v124[7] && v300[0] == v124[8] )
                    {
                      goto LABEL_408;
                    }
                  }
LABEL_438:
                  v47 = v303;
                  goto LABEL_439;
                }
LABEL_294:
                v124 = (_DWORD *)((char *)Gre::Base::Globals(v117) + 4664);
                *(_QWORD *)v298 = v124;
                goto LABEL_221;
              }
              v167 = (*(_DWORD *)(v46 + 24) & 0x800) == 0;
            }
            else
            {
              if ( !v80 )
              {
                goto LABEL_294;
              }
              v167 = (*(_DWORD *)(v80 + 24) & 0x800) == 0;
            }
            if ( !v167 )
            {
              v168 = *((_QWORD *)v47 + 10);
              if ( !v168 || v168 == *((_QWORD *)v47 + 9) )
              {
                goto LABEL_294;
              }
            }
LABEL_219:
            LODWORD(pptl) = 0;
            LODWORD(prcl) = v277;
            LODWORD(pptfx) = v300[0];
            LODWORD(pptlBrushOrg) = v285;
            v126 = CreateXlateObject(0LL, 0, v46, v80, v47, v47, pptlBrushOrg, pptfx, prcl, pptl);
            *(_QWORD *)v298 = v126;
            v124 = v126;
            if ( v126 )
            {
              if ( v46 && v80 && (v126[19] & 0x200) == 0 )
              {
                v186 = Gre::Base::Globals(v127);
                v299 = (struct Gre::Base::SESSION_GLOBALS *)(*(_QWORD *)v186 + 312LL);
                GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
                  (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
                  (__int64)v299);
                for ( n = 0; n < 8; ++n )
                {
                  v188 = *((_DWORD *)v186 + 1164);
                  v189 = 32LL * v188;
                  if ( !*(_QWORD *)((char *)v186 + v189 + 4408) )
                  {
                    goto LABEL_341;
                  }
                  if ( !*(_DWORD *)((char *)v186 + v189 + 4400) )
                  {
                    FreeThreadBufferWithTag(*(_QWORD *)((char *)v186 + v189 + 4408));
LABEL_341:
                    PopThreadGuardedObject((__int64)(v124 - 8));
                    v190 = v186;
                    v191 = v46;
                    *((_DWORD *)v186 + 8 * *((unsigned int *)v186 + 1164) + 1100) = 1;
                    *((_QWORD *)v186 + 4 * *((unsigned int *)v186 + 1164) + 551) = v124;
                    if ( *(_QWORD *)(v46 + 120) != v46 )
                    {
                      v191 = *(_QWORD *)(v46 + 120);
                    }
                    v192 = *(_DWORD *)(v191 + 32);
                    v193 = v80;
                    *((_DWORD *)v186 + 8 * *((unsigned int *)v186 + 1164) + 1104) = v192;
                    if ( *(_QWORD *)(v80 + 120) != v80 )
                    {
                      v193 = *(_QWORD *)(v80 + 120);
                    }
                    *((_DWORD *)v186 + 8 * *((unsigned int *)v186 + 1164) + 1105) = *(_DWORD *)(v193 + 32);
                    v194 = v303;
                    v195 = v303;
                    if ( *((Gre::Base **)v303 + 15) != v303 )
                    {
                      v195 = (Gre::Base *)*((_QWORD *)v303 + 15);
                    }
                    *((_DWORD *)v190 + 8 * *((unsigned int *)v190 + 1164) + 1106) = *((_DWORD *)v195 + 8);
                    v196 = v194;
                    if ( *((Gre::Base **)v194 + 15) != v194 )
                    {
                      v196 = (Gre::Base *)*((_QWORD *)v194 + 15);
                    }
                    *((_DWORD *)v190 + 8 * *((unsigned int *)v190 + 1164) + 1107) = *((_DWORD *)v196 + 8);
                    v124[9] = *((_DWORD *)v190 + 1164);
                    *(_DWORD *)(v46 + 56) = *((_DWORD *)v190 + 1164);
                    *((_DWORD *)v190 + 1164) = ((unsigned __int8)*((_DWORD *)v190 + 1164) + 1) & 7;
                    break;
                  }
                  *((_DWORD *)v186 + 1164) = ((_BYTE)v188 + 1) & 7;
                }
                SEMOBJ<13>::vUnlock((__int64 *)&v299);
              }
              goto LABEL_221;
            }
            v128 = 0;
LABEL_222:
            v280 = v128 & v279;
            v129 = (Gre::Base *)v344[122];
            v300[0] = *((_DWORD *)v129 + 44);
            v286 = *((_DWORD *)v129 + 46);
            if ( v80 )
            {
              if ( v46 )
              {
                v130 = v80;
                if ( *(_QWORD *)(v80 + 120) != v80 )
                {
                  v130 = *(_QWORD *)(v80 + 120);
                }
                v131 = *(_DWORD *)(v130 + 32);
                v129 = (Gre::Base *)v46;
                if ( *(_QWORD *)(v46 + 120) != v46 )
                {
                  v129 = *(Gre::Base **)(v46 + 120);
                }
                if ( v131 != *((_DWORD *)v129 + 8) )
                {
                  v297[0] = *(_DWORD *)(v80 + 56);
                  v363 = Gre::Base::Globals(v129);
                  v328 = *(_QWORD *)v363 + 312LL;
                  GreAcquireSemaphoreInternal(v328);
                  GrepAcquireLockValidate<13>();
                  v132 = v297[0];
                  v133 = 0;
                  for ( ii = 0; ; ++ii )
                  {
                    if ( v133 >= 8 )
                    {
                      v135 = v303;
                      v136 = 0LL;
                      v299 = 0LL;
                      *(_QWORD *)v297 = 0LL;
                      v294 = 0;
                      goto LABEL_236;
                    }
                    v134 = v80;
                    if ( *(_QWORD *)(v80 + 120) != v80 )
                    {
                      v134 = *(_QWORD *)(v80 + 120);
                    }
                    if ( *((_DWORD *)v363 + 8 * v132 + 1104) == *(_DWORD *)(v134 + 32) )
                    {
                      v218 = *(_QWORD *)(v46 + 120);
                      if ( v218 == v46 )
                      {
                        v218 = v46;
                      }
                      v219 = 32LL * v132;
                      if ( *(_DWORD *)((char *)v363 + v219 + 4420) == *(_DWORD *)(v218 + 32) )
                      {
                        v135 = v303;
                        v220 = v303;
                        v221 = (Gre::Base *)*((_QWORD *)v303 + 15);
                        if ( v221 != v303 )
                        {
                          v220 = (Gre::Base *)*((_QWORD *)v303 + 15);
                        }
                        if ( *(_DWORD *)((char *)v363 + v219 + 4428) == *((_DWORD *)v220 + 8) )
                        {
                          break;
                        }
                      }
                    }
LABEL_234:
                    v132 = ((_BYTE)v132 + 1) & 7;
                    v133 = ii + 1;
                  }
                  v136 = *(struct Gre::Base::SESSION_GLOBALS **)((char *)v363 + v219 + 4408);
                  v299 = v136;
                  *(_QWORD *)v297 = v136;
                  if ( (*((_DWORD *)v136 + 19) & 0x6000) == 0 )
                  {
                    v222 = *((_DWORD *)v136 + 19) & 0x100;
                    if ( (*((_DWORD *)v136 + 1) & 4) != 0 )
                    {
                      if ( v277 == *((_DWORD *)v136 + 6) )
                      {
                        v223 = v303;
                        if ( v221 != v303 )
                        {
                          v223 = v221;
                        }
                        if ( *((_DWORD *)v363 + 8 * v132 + 1106) == *((_DWORD *)v223 + 8) )
                        {
LABEL_424:
                          _InterlockedAdd((volatile signed __int32 *)v363 + 8 * v132 + 1100, 1u);
                          *(_DWORD *)(v80 + 56) = v132;
                          v294 = 1;
LABEL_236:
                          SEMOBJ<13>::vUnlock(&v328);
                          if ( !v294 )
                          {
                            v46 = v304;
                            goto LABEL_238;
                          }
LABEL_257:
                          v152 = 1;
                          goto LABEL_258;
                        }
                      }
                      if ( !v222 )
                      {
                        goto LABEL_458;
                      }
                    }
                    else if ( !v222 )
                    {
                      goto LABEL_424;
                    }
                    if ( v286 == *((_DWORD *)v136 + 7) && v300[0] == *((_DWORD *)v136 + 8) )
                    {
                      goto LABEL_424;
                    }
                  }
LABEL_458:
                  v46 = v304;
                  goto LABEL_234;
                }
LABEL_309:
                v136 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v129) + 4664);
                v299 = v136;
                *(_QWORD *)v297 = v136;
                goto LABEL_257;
              }
              v135 = v303;
              if ( (*(_DWORD *)(v80 + 24) & 0x800) != 0 )
              {
                v170 = *((_QWORD *)v303 + 10);
                if ( !v170 || v170 == *((_QWORD *)v303 + 9) )
                {
                  goto LABEL_309;
                }
              }
            }
            else
            {
              if ( !v46 )
              {
                goto LABEL_309;
              }
              v135 = v303;
              if ( (*(_DWORD *)(v46 + 24) & 0x800) != 0 )
              {
                v236 = *((_QWORD *)v303 + 10);
                if ( !v236 || v236 == *((_QWORD *)v303 + 9) )
                {
                  goto LABEL_309;
                }
              }
            }
LABEL_238:
            LODWORD(pptl) = 0;
            LODWORD(prcl) = v277;
            LODWORD(pptfx) = v300[0];
            LODWORD(pptlBrushOrg) = v286;
            v137 = (struct Gre::Base::SESSION_GLOBALS *)CreateXlateObject(
                                                          0LL,
                                                          0,
                                                          v80,
                                                          v46,
                                                          v135,
                                                          v135,
                                                          pptlBrushOrg,
                                                          pptfx,
                                                          prcl,
                                                          pptl);
            v299 = v137;
            v136 = v137;
            *(_QWORD *)v297 = v137;
            if ( v137 )
            {
              if ( v80 )
              {
                v139 = v304;
                if ( v304 )
                {
                  if ( (*((_DWORD *)v137 + 19) & 0x200) == 0 )
                  {
                    v295 = Gre::Base::Globals(v138);
                    *(_QWORD *)v300 = *(_QWORD *)v295 + 312LL;
                    GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
                      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
                      *(__int64 *)v300);
                    for ( jj = 0; jj < 8; ++jj )
                    {
                      v141 = *((_DWORD *)v295 + 1164);
                      v142 = 32LL * v141;
                      if ( !*(_QWORD *)((char *)v295 + v142 + 4408) )
                      {
                        goto LABEL_247;
                      }
                      if ( !*(_DWORD *)((char *)v295 + v142 + 4400) )
                      {
                        FreeThreadBufferWithTag(*(_QWORD *)((char *)v295 + v142 + 4408));
LABEL_247:
                        PopThreadGuardedObject((__int64)v136 - 32);
                        v143 = v80;
                        *((_DWORD *)v295 + 8 * *((unsigned int *)v295 + 1164) + 1100) = 1;
                        *((_QWORD *)v295 + 4 * *((unsigned int *)v295 + 1164) + 551) = v136;
                        if ( *(_QWORD *)(v80 + 120) != v80 )
                        {
                          v143 = *(_QWORD *)(v80 + 120);
                        }
                        v144 = *(_DWORD *)(v143 + 32);
                        v145 = v139;
                        *((_DWORD *)v295 + 8 * *((unsigned int *)v295 + 1164) + 1104) = v144;
                        v146 = *(_QWORD *)(v139 + 120);
                        v84 = v146 == v139;
                        v147 = v303;
                        if ( !v84 )
                        {
                          v145 = v146;
                        }
                        v148 = *(_DWORD *)(v145 + 32);
                        v149 = v303;
                        *((_DWORD *)v295 + 8 * *((unsigned int *)v295 + 1164) + 1105) = v148;
                        if ( *((Gre::Base **)v147 + 15) != v147 )
                        {
                          v149 = (Gre::Base *)*((_QWORD *)v147 + 15);
                        }
                        v150 = *((_DWORD *)v149 + 8);
                        v151 = v147;
                        *((_DWORD *)v295 + 8 * *((unsigned int *)v295 + 1164) + 1106) = v150;
                        if ( *((Gre::Base **)v147 + 15) != v147 )
                        {
                          v151 = (Gre::Base *)*((_QWORD *)v147 + 15);
                        }
                        *((_DWORD *)v295 + 8 * *((unsigned int *)v295 + 1164) + 1107) = *((_DWORD *)v151 + 8);
                        *((_DWORD *)v136 + 9) = *((_DWORD *)v295 + 1164);
                        *(_DWORD *)(v80 + 56) = *((_DWORD *)v295 + 1164);
                        *((_DWORD *)v295 + 1164) = ((unsigned __int8)*((_DWORD *)v295 + 1164) + 1) & 7;
                        break;
                      }
                      *((_DWORD *)v295 + 1164) = ((_BYTE)v141 + 1) & 7;
                    }
                    SEMOBJ<13>::vUnlock((__int64 *)v300);
                  }
                }
              }
              goto LABEL_257;
            }
            v152 = 0;
LABEL_258:
            v281 = v152 & v280;
            v153 = XDCOBJ::prgnEffRao(&v329);
            v371 = 0LL;
            v372 = 0LL;
            v373 = 0;
            v374 = 1;
            v375 = 0LL;
            XCLIPOBJ::vSetup((__int64)v366, (__int64)v153, (__int64)&v361, 0LL);
            if ( v367 == v369 || v368 == v370 )
            {
              EXLATEOBJ::vAltUnlock((Gre::Base **)v297);
              EXLATEOBJ::vAltUnlock((Gre::Base **)v298);
              EXLATEOBJ::vAltUnlock((Gre::Base **)v307);
              EXLATEOBJ::vAltUnlock(&v308);
              EXLATEOBJ::vAltUnlock((Gre::Base **)v306);
              v12 = 1;
              goto LABEL_82;
            }
            v314 = 0LL;
            v315 = 0;
            v316 = 0;
            v154 = *(_QWORD *)(v317 + 48);
            *(_QWORD *)v296 = v154;
            if ( pptlSrc.x )
            {
              v197 = *(_DWORD *)(*((_QWORD *)v329 + 122) + 108LL);
              if ( (v197 & 1) != 0 && (v197 & 9) != 9 )
              {
                LODWORD(pptl) = 0;
                LODWORD(prcl) = 1;
                LODWORD(pptfx) = 0;
                v352[1] = *((_DWORD *)v275 + 14);
                v352[2] = *((_DWORD *)v275 + 15);
                v352[0] = *((_DWORD *)v275 + 24);
                v198 = (__int64 *)*((_QWORD *)v275 + 16);
                v352[3] = 0;
                v354 = 0LL;
                v353 = *v198;
                LODWORD(pxlo) = 0;
                SURFMEM::bCreateDIB(
                  (__int64)&v314,
                  (__int64)v352,
                  0LL,
                  0LL,
                  (__int64)pxlo,
                  0LL,
                  0LL,
                  (__int64)pptfx,
                  (__int64)prcl,
                  (__int64)pptl);
                if ( !v314 )
                {
                  goto LABEL_354;
                }
                v84 = (*((_DWORD *)v275 + 28) & 0x400) == 0;
                v364 = *((_DWORD *)v275 + 14);
                v365 = *((_DWORD *)v275 + 15);
                v363 = 0LL;
                *(_QWORD *)v300 = 0LL;
                if ( !(v84
                     ? ((__int64 (__fastcall *)(char *, char *, _QWORD, _QWORD, struct Gre::Base::SESSION_GLOBALS **, int *))EngCopyBits)(
                         (char *)v314 + 24,
                         (char *)v275 + 24,
                         0LL,
                         0LL,
                         &v363,
                         v300)
                     : (*(unsigned int (__fastcall **)(char *, __int64, _QWORD, _QWORD, struct Gre::Base::SESSION_GLOBALS **, int *))(v362.m128i_i64[0] + 2832))(
                         (char *)v314 + 24,
                         (__int64)v275 + 24,
                         0LL,
                         0LL,
                         &v363,
                         v300)) )
                {
                  goto LABEL_354;
                }
                v234 = *((_DWORD *)v314 + 24);
                if ( (unsigned int)(v234 - 1) > 5 )
                {
                  goto LABEL_354;
                }
                ((void (*)(void))(&stretch::apfnMirror)[v234])();
                v275 = v314;
              }
            }
            *(_QWORD *)&v311.left = 0LL;
            LOBYTE(v311.right) = 0;
            v311.bottom = 0;
            v318 = 0LL;
            v319 = 0;
            v320 = 0;
            if ( !v312 )
            {
              goto LABEL_262;
            }
            v355[1] = v361.m128i_i32[2] - v361.m128i_i32[0];
            LODWORD(pptl) = 0;
            LODWORD(prcl) = 1;
            v355[2] = v361.m128i_i32[3] - v361.m128i_i32[1];
            LODWORD(pptfx) = 0;
            v355[3] = 0;
            v357 = 0LL;
            v238 = *(__int64 **)(v310 + 3880);
            v355[0] = 6;
            v356 = *v238;
            v362.m128i_i64[0] = (__int64)v238;
            LODWORD(pxlo) = 0;
            v239 = SURFMEM::bCreateDIB(
                     (__int64)&v311,
                     (__int64)v355,
                     0LL,
                     0LL,
                     (__int64)pxlo,
                     0LL,
                     0LL,
                     (__int64)pptfx,
                     (__int64)prcl,
                     (__int64)pptl) & v281;
            if ( v239 )
            {
              if ( (a11 & 0x1000000) == 0 )
              {
                v324 = prclDest.right - prclDest.left;
                LODWORD(pptla) = 0;
                LODWORD(prcla) = 1;
                v325 = (XLATEOBJ *)(unsigned int)(prclDest.bottom - prclDest.top);
                LODWORD(pptfxa) = 0;
                v327 = 0LL;
                v240 = *(_QWORD **)(v310 + 3880);
                v323 = 6;
                v326 = (_DWORD *)*v240;
                LODWORD(pxloa) = 0;
                DIB = SURFMEM::bCreateDIB(
                        (__int64)&v318,
                        (__int64)&v323,
                        0LL,
                        0LL,
                        (__int64)pxloa,
                        0LL,
                        0LL,
                        (__int64)pptfxa,
                        (__int64)prcla,
                        (__int64)pptla);
                v239 = DIB;
                if ( DIB )
                {
                  v241 = prclDest.left;
                  v242 = prclDest.top;
                  pptlSrc.x = prclDest.left;
                  pptlSrc.y = prclDest.top;
                  if ( (unsigned __int64)(prclDest.right - (__int64)prclDest.left + 0x80000000LL) > 0xFFFFFFFF
                    || (unsigned __int64)(prclDest.bottom - (__int64)prclDest.top + 0x80000000LL) > 0xFFFFFFFF )
                  {
                    v264 = 87;
LABEL_540:
                    EngSetLastError(v264);
                    SURFMEM::~SURFMEM((__int64)&v318);
                    SURFMEM::~SURFMEM((__int64)&v311);
LABEL_354:
                    SURFMEM::~SURFMEM((__int64)&v314);
                    EXLATEOBJ::vAltUnlock((Gre::Base **)v297);
                    EXLATEOBJ::vAltUnlock((Gre::Base **)v298);
                    EXLATEOBJ::vAltUnlock((Gre::Base **)v307);
                    EXLATEOBJ::vAltUnlock(&v308);
                    EXLATEOBJ::vAltUnlock((Gre::Base **)v306);
                    goto LABEL_82;
                  }
                  v243 = prclDest.right - prclDest.left;
                  *(_QWORD *)&prclDest.left = 0LL;
                  v244 = prclDest.bottom - v242;
                  prclDest.right = v243;
                  prclDest.bottom -= v242;
                  if ( v243 > 0 && v244 > 0 && v241 <= *((_DWORD *)v275 + 14) && v242 <= *((_DWORD *)v275 + 15) )
                  {
                    v263 = (SURFOBJ *)(v318 + 24);
                    if ( !v318 )
                    {
                      v263 = 0LL;
                    }
                    EngCopyBits(v263, (SURFOBJ *)((char *)v275 + 24), 0LL, v112, &prclDest, &pptlSrc);
                    v243 = prclDest.right;
                  }
                  v245 = (int *)v318;
                  v246 = 0;
                  v275 = (stretch *)v318;
                  v247 = *(XLATEOBJ **)(v318 + 80);
                  v248 = (XLATEOBJ *)((char *)v247 + *(_DWORD *)(v318 + 60) * *(_DWORD *)(v318 + 88));
                  if ( v247 != v248 )
                  {
                    do
                    {
                      if ( v246 < prclDest.bottom && v246 >= prclDest.top )
                      {
                        v260 = v247;
                        v301 = (XLATEOBJ *)((char *)v247 + 4 * v245[14]);
                        v259 = 0;
                        if ( v247 != v301 )
                        {
                          v258 = v301;
                          do
                          {
                            if ( v259 >= prclDest.left && v259 < v243 )
                            {
                              v260->iUniq |= 0xFF000000;
                              v243 = prclDest.right;
                            }
                            ++v259;
                            v260 = (XLATEOBJ *)((char *)v260 + 4);
                          }
                          while ( v260 != v258 );
                          v245 = (int *)v318;
                        }
                      }
                      ++v246;
                      v247 = (XLATEOBJ *)((char *)v247 + v245[22]);
                    }
                    while ( v247 != v248 );
                    v275 = (stretch *)v245;
                  }
                  v239 = DIB;
                  HIBYTE(a11) |= 1u;
                  v301 = (XLATEOBJ *)(v310 + 4664);
                }
              }
              v249 = *(_DWORD **)(*(_QWORD *)&v311.left + 72LL);
              v250 = (unsigned __int64)*(unsigned int *)(*(_QWORD *)&v311.left + 64LL) >> 2;
              if ( v250 )
              {
                if ( ((unsigned __int8)v249 & 4) == 0 )
                {
                  goto LABEL_492;
                }
                *v249 = 0;
                if ( --v250 )
                {
                  ++v249;
LABEL_492:
                  memset(v249, 0, 8 * (v250 >> 1));
                  if ( (v250 & 1) != 0 )
                  {
                    v249[v250 - 1] = 0;
                  }
                }
              }
            }
            if ( v239 )
            {
              v251 = &v387;
              v252 = 3LL;
              do
              {
                EPOINTFIX::EPOINTFIX((EPOINTFIX *)v251++);
                --v252;
              }
              while ( v252 );
              v297[0] = v376 - 16 * v384.m128i_i32[0];
              v297[1] = v377 - 16 * v384.m128i_i32[1];
              v387 = *(POINTFIX *)v297;
              v297[0] = v378 - 16 * v384.m128i_i32[0];
              v297[1] = v379 - 16 * v384.m128i_i32[1];
              v388 = *(POINTFIX *)v297;
              v297[0] = v380 - 16 * v384.m128i_i32[0];
              v297[1] = v381 - 16 * v384.m128i_i32[1];
              v389 = *(POINTFIX *)v297;
              v253 = (SURFOBJ *)((char *)v275 + 24);
              if ( !v275 )
              {
                v253 = 0LL;
              }
              v254 = (SURFOBJ *)(*(_QWORD *)&v311.left + 24LL);
              if ( !*(_QWORD *)&v311.left )
              {
                v254 = 0LL;
              }
              v255 = 3LL;
              EngPlgBlt(v254, v253, 0LL, 0LL, v301, 0LL, 0LL, &v387, &prclDest, 0LL, 3u);
              inited = EXLATEOBJ::bInitXlateObj(
                         (Gre::Base *)&v308,
                         0LL,
                         0,
                         v362.m128i_i64[0],
                         v304,
                         0LL,
                         v303,
                         *(_DWORD *)(v344[122] + 184),
                         *(_DWORD *)(v344[122] + 176),
                         v277,
                         0);
              v136 = v299;
              v154 = *(_QWORD *)v296;
              v281 = inited;
              v321 = v308;
              v301 = (XLATEOBJ *)(v310 + 4664);
              v257 = (struct BLTINFO *)&v390;
              v275 = *(stretch **)&v311.left;
              prclDest.right = v361.m128i_i32[2] - v361.m128i_i32[0];
              prclDest.bottom = v361.m128i_i32[3] - v361.m128i_i32[1];
              *(_QWORD *)&prclDest.left = 0LL;
              do
              {
                v257 = (struct BLTINFO *)((char *)v257 - 8);
                vSrcCopyDummy(v257);
                --v255;
              }
              while ( v255 );
              v112 = v309;
              v92 = v305;
LABEL_262:
              v155 = v308;
              if ( !v281 )
              {
                v199 = 6;
LABEL_360:
                EngSetLastError(v199);
                v276 = 0;
LABEL_84:
                SURFMEM::~SURFMEM((__int64)&v318);
                SURFMEM::~SURFMEM((__int64)&v311);
                SURFMEM::~SURFMEM((__int64)&v314);
                if ( v136 )
                {
                  v53 = *((_DWORD *)v136 + 9);
                  if ( v53 >= 0 )
                  {
                    v52 = Gre::Base::Globals(v52);
                    _InterlockedAdd((volatile signed __int32 *)v52 + 8 * *((int *)v136 + 9) + 1100, 0xFFFFFFFF);
                  }
                  else if ( v53 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v136);
                  }
                }
                if ( v124 )
                {
                  v54 = v124[9];
                  if ( v54 >= 0 )
                  {
                    v52 = Gre::Base::Globals(v52);
                    _InterlockedAdd((volatile signed __int32 *)v52 + 8 * v124[9] + 1100, 0xFFFFFFFF);
                  }
                  else if ( v54 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v124);
                  }
                }
                if ( v112 )
                {
                  cEntries = v112[1].cEntries;
                  if ( cEntries >= 0 )
                  {
                    v52 = Gre::Base::Globals(v52);
                    _InterlockedAdd((volatile signed __int32 *)v52 + 8 * (int)v112[1].cEntries + 1100, 0xFFFFFFFF);
                  }
                  else if ( cEntries == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v112);
                  }
                }
                if ( v155 )
                {
                  v56 = *((_DWORD *)v155 + 9);
                  if ( v56 >= 0 )
                  {
                    v52 = Gre::Base::Globals(v52);
                    _InterlockedAdd((volatile signed __int32 *)v52 + 8 * *((int *)v155 + 9) + 1100, 0xFFFFFFFF);
                  }
                  else if ( v56 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v155);
                  }
                }
                if ( v92 )
                {
                  v57 = *((_DWORD *)v92 + 9);
                  if ( v57 >= 0 )
                  {
                    _InterlockedAdd(
                      (volatile signed __int32 *)Gre::Base::Globals(v52) + 8 * *((int *)v92 + 9) + 1100,
                      0xFFFFFFFF);
                  }
                  else if ( v57 == -1 )
                  {
                    FreeThreadBufferWithTag((__int64)v92);
                  }
                }
                goto LABEL_104;
              }
              ++*(_DWORD *)(v317 + 92);
              v156 = v329;
              if ( *((_QWORD *)v329 + 6) != v344[6] )
              {
                if ( !XDCOBJ::bRedirHooked((XDCOBJ *)&v329)
                  || (v156 = v329, *(_QWORD *)(*((_QWORD *)v329 + 6) + 3512LL) != v344[6]) )
                {
                  v199 = 87;
                  goto LABEL_360;
                }
              }
              v157 = *((_DWORD *)v156 + 9);
              if ( (v157 & 0xE0) == 0 )
              {
                goto LABEL_278;
              }
              v362 = v361;
              v158 = *((_DWORD *)v156 + 10) & 1LL;
              v361.m128i_i32[0] = _mm_cvtsi128_si32(v361);
              v159 = v361.m128i_i32[0] - *((_DWORD *)v156 + 2 * v158 + 254);
              v362.m128i_i32[0] = v159;
              v160 = v361.m128i_i32[2] - *((_DWORD *)v156 + 2 * v158 + 254);
              v161 = v361.m128i_i32[1] - *((_DWORD *)v156 + 2 * v158 + 255);
              *(__int64 *)((char *)v362.m128i_i64 + 4) = __PAIR64__(v160, v161);
              v362.m128i_i32[3] -= *((_DWORD *)v156 + 2 * v158 + 255);
              if ( (v157 & 0x40) == 0 )
              {
LABEL_278:
                v324 = 0;
                v323 = a11;
                v325 = v301;
                v326 = v124;
                v327 = v136;
                if ( v361.m128i_i32[2] - v361.m128i_i32[0] == prclDest.right - prclDest.left
                  && v361.m128i_i32[3] - v361.m128i_i32[1] == prclDest.bottom - prclDest.top )
                {
                  BYTE1(v323) = BYTE1(a11) & 0xFE;
                }
                if ( (*(_DWORD *)(v317 + 112) & 0x10000) != 0 )
                {
                  v164 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(v154 + 3248);
                }
                else
                {
                  v164 = EngAlphaBlend;
                }
                v165 = (char *)v275 + 24;
                if ( !v275 )
                {
                  v165 = 0LL;
                }
                v276 = ((__int64 (__fastcall *)(__int64, char *, _BYTE *, struct Gre::Base::SESSION_GLOBALS *, __m128i *, RECTL *, int *))v164)(
                         v317 + 24,
                         v165,
                         v366,
                         v321,
                         &v361,
                         &prclDest,
                         &v323);
                goto LABEL_84;
              }
              v162 = (__m128i *)((char *)v156 + 1080);
              v163 = *((_DWORD *)v156 + 270);
              if ( v163 == *((_DWORD *)v156 + 272) || *((_DWORD *)v156 + 271) == *((_DWORD *)v156 + 273) )
              {
                *v162 = v362;
              }
              else
              {
                if ( v159 < v163 )
                {
                  v162->m128i_i32[0] = v159;
                  v156 = v329;
                  v160 = v362.m128i_i32[2];
                  v161 = v362.m128i_i32[1];
                }
                if ( v161 < v162->m128i_i32[1] )
                {
                  v162->m128i_i32[1] = v161;
                  v156 = v329;
                  v160 = v362.m128i_i32[2];
                }
                if ( v160 > v162->m128i_i32[2] )
                {
                  v162->m128i_i32[2] = v160;
                  v156 = v329;
                }
                if ( v362.m128i_i32[3] <= v162->m128i_i32[3] )
                {
                  goto LABEL_277;
                }
                v162->m128i_i32[3] = v362.m128i_i32[3];
              }
              v156 = v329;
LABEL_277:
              v310 = *((_QWORD *)v156 + 148);
              if ( v310 )
              {
                v304 = 0LL;
                RGNMEMOBJ::vInitialize((__int64)&v304, 112LL);
                RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v304);
                v305 = 0LL;
                RGNMEMOBJ::vInitialize((__int64)&v305, 112LL);
                RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v305);
                if ( v304 )
                {
                  if ( v305 )
                  {
                    RGNOBJ::vSet((__int64)&v305, (__int64)&v362);
                    LOBYTE(v235) = 14;
                    if ( (unsigned int)RGNOBJ::bMerge((__int64)&v304, (__int64)&v310, (__int64)&v305, v235) )
                    {
                      RGNOBJ::vSwap((__int64)&v310, (__int64)&v304);
                      *((_QWORD *)v329 + 148) = v310;
                    }
                  }
                }
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v305);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v305);
                RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v304);
                RGNOBJ::vDeleteRGNOBJ((__int64)&v304);
              }
              goto LABEL_278;
            }
            v264 = 8;
            goto LABEL_540;
          }
          v169 = *((_QWORD *)v47 + 10);
          if ( !v169 )
          {
LABEL_296:
            v278 = 1;
            v275 = (stretch *)v62;
            v92 = (struct Gre::Base::SESSION_GLOBALS *)((char *)Gre::Base::Globals(v81) + 4664);
            v305 = v92;
            *(_QWORD *)v306 = v92;
            goto LABEL_184;
          }
          v84 = v169 == *((_QWORD *)v47 + 9);
        }
        if ( !v84 )
        {
          goto LABEL_148;
        }
        goto LABEL_296;
      }
    }
  }
  v276 = 1;
LABEL_104:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v358, v41, v43, v44);
  v58 = v276;
LABEL_105:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v344);
LABEL_106:
  if ( !(_BYTE)v343 )
  {
    v336 = 0LL;
  }
  PopThreadGuardedObject((__int64)v341);
  DCOBJ::~DCOBJ((DCOBJ *)&v336);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v329);
  return v58;
}

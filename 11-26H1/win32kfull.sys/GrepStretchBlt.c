/*
 * XREFs of ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     _DrawIconEx
 *     BltIcon
 *     DxgkEngBltViaGDI
 *     GreAlphaBlend
 *     GreStretchBlt
 *     NtGdiStretchBlt
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0N@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0N@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0UNDORENDERLOCKCOUNTS@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bRedirHooked@XDCOBJ@@QEAAHXZ
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 *     ?GrepStretchReMapSurface@@YAXAEAVXDCOBJ@@PEAVSURFACE@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     GreMovePointer
 */

__int64 __fastcall GrepStretchBlt(
        struct SURFACE **this,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct OPTAPIDCOBJ *a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        signed int a11,
        unsigned int a12,
        char a13)
{
  unsigned int v13; // esi
  __int64 v17; // r8
  unsigned int v18; // edx
  int v19; // eax
  char v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 *v25; // rax
  Gre::Base *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // r15d
  __int64 v30; // rdx
  struct Gre::Base::SESSION_GLOBALS *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  Gre::Base *v34; // rcx
  char v35; // di
  bool v36; // bl
  char v37; // r13
  struct SURFACE *v38; // rax
  int v39; // r8d
  int v40; // edx
  int v41; // r9d
  struct SURFACE *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // r8
  ULONG v46; // ecx
  unsigned int v47; // ebx
  __int64 v48; // r13
  char v49; // bl
  unsigned int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  struct SURFACE *v54; // rax
  __int64 v55; // rdx
  struct SURFACE *v56; // r12
  struct SURFACE *v57; // rcx
  struct SURFACE *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  struct Gre::Base::SESSION_GLOBALS *v62; // rdx
  struct SURFACE *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  OPTAPIDCOBJ *v66; // r13
  __int64 v67; // rbx
  Gre::Base *v68; // rcx
  struct SURFACE *v69; // r9
  __int64 v70; // rdx
  __int64 v71; // r8
  Gre::Base *v72; // rcx
  struct Gre::Base::SESSION_GLOBALS *v73; // rax
  struct Gre::Base::SESSION_GLOBALS *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  struct Gre::Base::SESSION_GLOBALS *v77; // rdi
  Gre::Base *v78; // rcx
  struct Gre::Base::SESSION_GLOBALS *v79; // rax
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // r8
  unsigned int v85; // eax
  __int64 v86; // r10
  struct SURFACE *v87; // rcx
  __int64 v88; // r13
  __int64 v89; // rax
  int v90; // r9d
  Gre::Base *v91; // rcx
  int v92; // edx
  __int64 v93; // rax
  __int64 v94; // rcx
  int v95; // edx
  unsigned int v96; // r8d
  unsigned int j; // eax
  __int64 v98; // rdx
  char *XlateObject; // rax
  Gre::Base *v100; // rcx
  int v101; // r13d
  int v102; // r11d
  int v103; // r10d
  int v104; // r9d
  bool v105; // zf
  struct Gre::Base::SESSION_GLOBALS *v106; // r13
  unsigned int i; // ecx
  unsigned int v108; // r8d
  __int64 v109; // rax
  __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // rdx
  int v113; // eax
  __int64 v114; // rdx
  int v115; // eax
  struct SURFACE *v116; // rdx
  struct SURFACE *v117; // rax
  __int64 v118; // rcx
  unsigned __int8 v119; // bl
  __int64 v120; // rcx
  __int64 v121; // r9
  struct SURFACE *v122; // rcx
  char *v123; // r9
  int v124; // r11d
  __int64 v125; // rdx
  __int64 v126; // rcx
  struct SURFACE *v127; // r13
  __int64 v128; // rbx
  __int64 v129; // rdx
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rcx
  struct SURFACE *v133; // rdx
  __int64 v134; // r8
  int v135; // ecx
  __int64 v136; // rax
  __int64 v137; // rcx
  __int64 v138; // rbx
  BOOL v139; // eax
  unsigned __int8 v140; // [rsp+20h] [rbp-E0h]
  __int64 v141; // [rsp+30h] [rbp-D0h]
  char v142; // [rsp+50h] [rbp-B0h]
  unsigned int v143; // [rsp+54h] [rbp-ACh]
  unsigned int v144; // [rsp+54h] [rbp-ACh]
  int v145; // [rsp+58h] [rbp-A8h]
  unsigned int v146; // [rsp+5Ch] [rbp-A4h]
  int v147; // [rsp+5Ch] [rbp-A4h]
  __int64 v148; // [rsp+60h] [rbp-A0h]
  int v149; // [rsp+68h] [rbp-98h]
  int v150; // [rsp+6Ch] [rbp-94h]
  int v151; // [rsp+70h] [rbp-90h]
  unsigned int v152; // [rsp+70h] [rbp-90h]
  __int64 v153; // [rsp+78h] [rbp-88h]
  struct SURFACE *v155; // [rsp+90h] [rbp-70h]
  struct SURFACE *v156; // [rsp+90h] [rbp-70h]
  __int64 v157; // [rsp+98h] [rbp-68h] BYREF
  int v158; // [rsp+A0h] [rbp-60h]
  int v159; // [rsp+A4h] [rbp-5Ch]
  unsigned int v160; // [rsp+A8h] [rbp-58h]
  int v161; // [rsp+ACh] [rbp-54h]
  LONG v162; // [rsp+B0h] [rbp-50h]
  __int64 v163; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v164; // [rsp+C0h] [rbp-40h]
  struct Gre::Base::SESSION_GLOBALS *v165; // [rsp+C8h] [rbp-38h]
  unsigned int v166; // [rsp+D0h] [rbp-30h]
  int v167; // [rsp+D4h] [rbp-2Ch]
  struct Gre::Base::SESSION_GLOBALS *v168; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v169; // [rsp+E0h] [rbp-20h]
  DC *v170; // [rsp+F0h] [rbp-10h] BYREF
  int v171; // [rsp+F8h] [rbp-8h]
  struct SURFACE *v172; // [rsp+100h] [rbp+0h]
  __int64 v173; // [rsp+108h] [rbp+8h]
  _OWORD v174[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v175[2]; // [rsp+130h] [rbp+30h] BYREF
  char v176; // [rsp+150h] [rbp+50h]
  __int64 v177; // [rsp+158h] [rbp+58h]
  __int64 *v178; // [rsp+160h] [rbp+60h] BYREF
  int v179; // [rsp+168h] [rbp+68h]
  __int64 v180; // [rsp+170h] [rbp+70h]
  __int64 v181; // [rsp+178h] [rbp+78h]
  _OWORD v182[2]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v183[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v184; // [rsp+1C0h] [rbp+C0h]
  __int64 v185; // [rsp+1D0h] [rbp+D0h] BYREF
  int v186; // [rsp+1D8h] [rbp+D8h]
  __int64 v187; // [rsp+1E0h] [rbp+E0h]
  __int64 v188; // [rsp+1E8h] [rbp+E8h]
  _OWORD v189[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v190[2]; // [rsp+210h] [rbp+110h] BYREF
  char v191; // [rsp+230h] [rbp+130h]
  __int64 v192; // [rsp+238h] [rbp+138h]
  _BYTE v193[72]; // [rsp+240h] [rbp+140h] BYREF
  int v194; // [rsp+288h] [rbp+188h]
  __int64 v195; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v196; // [rsp+3A8h] [rbp+2A8h]
  __int64 inited; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v198; // [rsp+3B8h] [rbp+2B8h]
  __int64 v199; // [rsp+3C0h] [rbp+2C0h]
  Gre::Base *v200; // [rsp+3C8h] [rbp+2C8h]
  __int64 v201; // [rsp+3D0h] [rbp+2D0h]
  __int64 v202; // [rsp+3D8h] [rbp+2D8h]
  __int64 v203; // [rsp+3E0h] [rbp+2E0h]
  __int64 v204; // [rsp+3E8h] [rbp+2E8h]
  __int64 v205; // [rsp+3F0h] [rbp+2F0h]
  char *v206; // [rsp+3F8h] [rbp+2F8h]
  __int64 v207; // [rsp+400h] [rbp+300h]
  char v208[32]; // [rsp+410h] [rbp+310h] BYREF
  int v209; // [rsp+430h] [rbp+330h] BYREF
  int v210; // [rsp+434h] [rbp+334h]
  int v211; // [rsp+438h] [rbp+338h]
  int v212; // [rsp+43Ch] [rbp+33Ch]
  int v213; // [rsp+440h] [rbp+340h]
  int v214; // [rsp+444h] [rbp+344h]
  unsigned int v215; // [rsp+448h] [rbp+348h] BYREF
  int v216; // [rsp+44Ch] [rbp+34Ch]
  unsigned int v217; // [rsp+450h] [rbp+350h]
  unsigned int v218; // [rsp+454h] [rbp+354h]
  __int64 v219; // [rsp+468h] [rbp+368h]
  unsigned int v220; // [rsp+470h] [rbp+370h]
  int v221; // [rsp+474h] [rbp+374h]

  v13 = 0;
  v161 = a3;
  v162 = a5;
  v146 = a11 & 0x40000000;
  v205 = 0LL;
  v221 = 0;
  v143 = 0;
  v160 = 0;
  v17 = a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF);
  v149 = (a11 & 0x40000000) != 0;
  v220 = (((a11 & ((-v149 & 0xC0000000) + 0x7FFFFFFF)) >> 8) | a11 & ((-v149 & 0xC0000000) + 0x7FFFFFFF) & 0xFF0000) >> 8;
  v19 = (unsigned __int8)gajRop3[(unsigned __int16)((a11 & ((-v149 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v20 = v19 | gajRop3[(unsigned __int64)v220 >> 8];
  v145 = v19 | (unsigned __int8)gajRop3[(unsigned __int64)v220 >> 8];
  v151 = v20 & 0xD4;
  if ( (v20 & 0xD4) == 0 )
  {
    v18 = (((unsigned int)(a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF)) >> 8) | a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF) & 0xFF0000) >> 8;
    if ( (unsigned __int8)v18 == v18 >> 8 )
    {
      if ( *this )
      {
        v29 = GrepPatBlt((struct XDCOBJ *)this, a2, a3, a4, a5, v17);
        goto LABEL_55;
      }
LABEL_54:
      v29 = 0;
      goto LABEL_55;
    }
  }
  v21 = BYTE1(a11);
  if ( ((gajRop3[(unsigned __int8)v17] | gajRop3[BYTE1(v17)]) & 2) != 0
    && (_DWORD)v17 != 16711778
    && (_DWORD)v17 != 66
    && *this )
  {
    bSpDwmValidateSurface((struct XDCOBJ *)this, a2, a3, a4, a5);
  }
  if ( OPTAPIDCOBJ::bValid(a6, v21, v17) )
  {
    v172 = (struct SURFACE *)*((_QWORD *)a6 + 2);
    v173 = 0LL;
    v170 = 0LL;
    memset(v174, 0, sizeof(v174));
    v171 = 0;
    PushThreadGuardedObject(
      (__int64)v174,
      (__int64)&v170,
      (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
    memset(v175, 0, sizeof(v175));
    PushThreadGuardedObject(
      (__int64)v175,
      (__int64)&v170,
      (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
    v170 = *(DC **)a6;
    v176 = 0;
    bSpDwmValidateSurface((struct XDCOBJ *)&v170, a7, a8, a9, a10);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v170);
  }
  v180 = *((_QWORD *)a6 + 2);
  v181 = 0LL;
  v178 = 0LL;
  memset(v182, 0, sizeof(v182));
  v179 = 0;
  PushThreadGuardedObject(
    (__int64)v182,
    (__int64)&v178,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v183, 0, sizeof(v183));
  PushThreadGuardedObject(
    (__int64)v183,
    (__int64)&v178,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v24 = (__int64)*this;
  v25 = *(__int64 **)a6;
  v184 = 0;
  v178 = v25;
  if ( v24 )
  {
    if ( !_bittest((const signed __int32 *)(v24 + 36), 0x10u) )
    {
      v22 = *(_QWORD *)(v24 + 976);
      if ( (*(_DWORD *)(v22 + 152) & 0x1000) != 0 )
      {
        GreDCSelectBrush(v24, *(_QWORD *)(v22 + 160));
      }
    }
  }
  if ( !*this
    || _bittest((const signed __int32 *)*this + 9, 0x10u)
    || !OPTAPIDCOBJ::bValid(a6, v22, v23) && (v20 & 0xD4) != 0 )
  {
    EngSetLastError(6u);
    if ( (v20 & 0xD4) == 0 || OPTAPIDCOBJ::bValid(a6, v43, v44) )
    {
      v13 = 1;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v178);
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v13;
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v193);
  if ( (v20 & 0xD4) != 0 )
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v193, (__int64 **)this, &v178);
    Gre::Base::Globals(v26);
  }
  else
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v193, (__int64 **)this);
  }
  v29 = 1;
  if ( (v194 & 1) == 0 )
  {
    v46 = 8;
    goto LABEL_52;
  }
  if ( OPTAPIDCOBJ::bValid(a6, v27, v28) )
  {
    v34 = (Gre::Base *)*((_QWORD *)*this + 6);
    if ( (*((_DWORD *)v34 + 10) & 0x8000) != 0 )
    {
      v142 = 1;
      v165 = Gre::Base::Globals(v34);
      GreAcquireSemaphoreShared<1,>(v165);
      v31 = v165;
    }
    else
    {
      v142 = 0;
      v31 = Gre::Base::Globals(v34);
    }
    if ( v178 && v178[62] && ((v30 = *((unsigned int *)v178 + 9), (v30 & 0x1000) == 0) || (v30 & 0x4000) != 0) )
    {
      v35 = 1;
      v36 = (v194 & 0x800000) != 0;
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    v37 = *((_BYTE *)v178 + 36) & 1;
    if ( v142 )
    {
      GreReleaseSemaphoreShared<1,>((__int64 *)v31);
    }
  }
  else
  {
    v35 = 0;
    v36 = 0;
    v37 = 0;
  }
  v38 = *this;
  if ( *this )
  {
    if ( !*((_QWORD *)v38 + 62) )
    {
      goto LABEL_26;
    }
    v31 = (struct Gre::Base::SESSION_GLOBALS *)*((unsigned int *)v38 + 9);
    if ( ((unsigned __int16)v31 & 0x1000) != 0 && ((unsigned __int16)v31 & 0x4000) == 0 )
    {
      goto LABEL_231;
    }
    if ( !v35 )
    {
      goto LABEL_26;
    }
    if ( v36 )
    {
      goto LABEL_85;
    }
  }
  if ( !*((_QWORD *)v38 + 62) )
  {
    goto LABEL_26;
  }
LABEL_231:
  if ( !v35 )
  {
LABEL_26:
    if ( (*((_DWORD *)v38 + 9) & 0xE0) != 0 )
    {
      DC::QuickInitXform((__int64)*this, (__int64)&v157, 516LL);
      v39 = v161;
      v40 = a2 + a4;
      v41 = v161 + v162;
      v42 = *this;
      LODWORD(v196) = a2 + a4;
      HIDWORD(v196) = v161 + v162;
      v195 = __PAIR64__(v161, a2);
      if ( (*(_BYTE *)(v157 + 32) & 0x43) == 0x43 )
      {
LABEL_30:
        if ( (*(_DWORD *)(*((_QWORD *)v42 + 122) + 108LL) & 1) != 0 )
        {
          ++a2;
          ++v40;
          LODWORD(v195) = a2;
          LODWORD(v196) = v40;
        }
        if ( a2 > v40 )
        {
          LODWORD(v195) = v40;
          LODWORD(v196) = a2;
        }
        if ( v39 > v41 )
        {
          HIDWORD(v195) = v41;
          HIDWORD(v196) = v39;
        }
        XDCOBJ::vAccumulate((XDCOBJ *)this, (struct ERECTL *)&v195);
        goto LABEL_37;
      }
      if ( (unsigned int)bCvtPts1(v157, (__int64)&v195, 2LL) )
      {
        v41 = HIDWORD(v196);
        v40 = v196;
        v39 = HIDWORD(v195);
        a2 = v195;
        goto LABEL_30;
      }
    }
LABEL_37:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v193, v30, v32, v33);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v178);
LABEL_55:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v29;
  }
  if ( !v37 )
  {
    goto LABEL_53;
  }
LABEL_85:
  if ( v151 && (v194 & 0x400000) == 0 )
  {
    goto LABEL_51;
  }
  v62 = Gre::Base::Globals(v31);
  v63 = (struct SURFACE *)*((_QWORD *)*this + 62);
  if ( v63 )
  {
    if ( this[3] )
    {
      v63 = this[3];
    }
  }
  else
  {
    v63 = (struct SURFACE *)*((_QWORD *)v62 + 547);
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(v63) )
  {
LABEL_51:
    v46 = 5;
LABEL_52:
    EngSetLastError(v46);
LABEL_53:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v193, v30, v32, v33);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v178);
    goto LABEL_54;
  }
  if ( (unsigned __int8)v220 != BYTE1(v220) || (v66 = a6, v146) && !OPTAPIDCOBJ::bValid(a6, v64, v65) )
  {
    v46 = 87;
    goto LABEL_52;
  }
  v67 = 0LL;
  if ( OPTAPIDCOBJ::bValid(a6, v64, v65) )
  {
    v67 = *((_QWORD *)a6 + 12);
  }
  if ( (a11 < 0
     && (v69 = *this,
         v68 = (Gre::Base *)*(unsigned int *)(*((_QWORD *)*this + 122) + 108LL),
         ((unsigned __int8)v68 & 1) != 0)
     || (v69 = *this, (*(_BYTE *)(*((_QWORD *)*this + 122) + 108LL) & 9) == 9))
    && v67 != *(_QWORD *)v69 )
  {
    v138 = *(_QWORD *)(*((_QWORD *)v69 + 122) + 308LL);
    v160 = DC::dwSetLayout((__int64)v69, 0xFFFFFFFFLL, 0LL);
    a2 = v138 - a4 - a2;
    v152 = 0x80000000;
  }
  else
  {
    v152 = 0;
  }
  v163 = 0LL;
  Gre::Base::Globals(v68);
  if ( OPTAPIDCOBJ::bValid(a6, v70, v71) )
  {
    v73 = Gre::Base::Globals(v72);
    v51 = (__int64)v178;
    v74 = v73;
    v75 = v178[62];
    if ( v75 )
    {
      if ( v181 )
      {
        v75 = v181;
      }
    }
    else
    {
      v75 = *((_QWORD *)v74 + 547);
    }
    v76 = *(_QWORD *)(v75 + 48);
    v148 = v75;
  }
  else
  {
    v51 = (__int64)v178;
    v76 = 0LL;
    v148 = 0LL;
  }
  LODWORD(v77) = 0;
  v164 = v76;
  v165 = 0LL;
  if ( v146 )
  {
    if ( (*(_DWORD *)(v51 + 36) & 1) != 0
      && (v126 = *(_QWORD *)(v51 + 48), (*(_DWORD *)(v126 + 40) & 0x80u) == 0)
      && ((v52 = (__int64)*this, v126 == *((_QWORD *)*this + 6))
       || (v139 = XDCOBJ::bRedirHooked((XDCOBJ *)this), v51 = (__int64)v178, v139)
       && (v52 = (__int64)*this, v178[6] == *(_QWORD *)(*((_QWORD *)*this + 6) + 3512LL)))
      && v76 )
    {
      v156 = 0LL;
      if ( (v145 & 0xD4) != 0 && (*(_DWORD *)(v51 + 36) & 0x4000) != 0 )
      {
        v137 = *(_QWORD *)(v51 + 496);
        if ( v137 != *(_QWORD *)(v52 + 496) )
        {
          v156 = *(struct SURFACE **)(v51 + 496);
          SURFACE::bUnMap(v137);
          v76 = v164;
        }
      }
      v127 = 0LL;
      if ( (*((_DWORD *)*this + 9) & 0x4000) != 0 )
      {
        v127 = (struct SURFACE *)*((_QWORD *)*this + 62);
        SURFACE::bUnMap((__int64)v127);
      }
      v128 = *(_QWORD *)(v76 + 56);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Pointer", v128, 0LL);
      GreAcquireSemaphoreInternal(v128);
      GrepAcquireLockValidate<4>();
      v77 = *(struct Gre::Base::SESSION_GLOBALS **)(v164 + 64);
      v165 = v77;
      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v195, v129);
      if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v131, v130) + 37460) )
      {
        GreMovePointer(*(_QWORD *)(v148 + 48), 0xFFFFFFFFLL, -1, 0);
      }
      SURFACE::vSetIncludeSprites();
      v132 = v196;
      if ( v196 )
      {
        *(_DWORD *)(v196 + 340) = v195;
        *(_DWORD *)(v132 + 344) = HIDWORD(v195);
      }
      GrepStretchReMapSurface((struct XDCOBJ *)this, v127);
      GrepStretchReMapSurface((struct XDCOBJ *)&v178, v156);
      v51 = (__int64)v178;
      v66 = a6;
    }
    else
    {
      v149 = 0;
    }
    if ( (*(_DWORD *)(v51 + 44) & 1) != 0 || (*((_DWORD *)*this + 11) & 1) != 0 )
    {
      goto LABEL_160;
    }
  }
  inited = DC::InitXform((__int64)*this, 516LL);
  v79 = Gre::Base::Globals(v78);
  v81 = (__int64)*this;
  v82 = *((_QWORD *)*this + 62);
  if ( v82 )
  {
    if ( this[3] )
    {
      v82 = (__int64)this[3];
    }
  }
  else
  {
    v82 = *((_QWORD *)v79 + 547);
  }
  v203 = v82;
  v199 = *(_QWORD *)(v82 + 128);
  v200 = *(Gre::Base **)(v81 + 88);
  if ( OPTAPIDCOBJ::bValid(v66, v81, v80) )
  {
    v198 = DC::InitXform((__int64)v178, 516LL);
    v204 = v148;
    v144 = a12;
    v83 = *(_QWORD *)(v148 + 128);
    v201 = v83;
    v153 = v178[11];
    v84 = v153;
    v202 = v153;
    if ( a12 != -1 )
    {
      goto LABEL_111;
    }
    v85 = *(_DWORD *)(v178[122] + 180);
  }
  else
  {
    v84 = v202;
    v85 = a12;
    v83 = v201;
    v153 = v202;
  }
  v144 = v85;
LABEL_111:
  if ( (a13 & 1) != 0 )
  {
    v86 = *(_QWORD *)(*((_QWORD *)*this + 122) + 248LL);
    v163 = v86;
  }
  else
  {
    v86 = 0LL;
  }
  v87 = *this;
  v88 = v199;
  v157 = v199;
  v89 = *((_QWORD *)v87 + 122);
  v90 = *((_DWORD *)v87 + 30);
  v91 = v200;
  v167 = v90;
  v92 = *(_DWORD *)(v89 + 176);
  v159 = *(_DWORD *)(v89 + 184);
  v158 = v92;
  v155 = v200;
  if ( !v83 )
  {
    if ( !v199 )
    {
      goto LABEL_120;
    }
    if ( (*(_DWORD *)(v199 + 24) & 0x800) != 0 )
    {
      v136 = *((_QWORD *)v200 + 10);
      if ( !v136 || v136 == *((_QWORD *)v200 + 9) )
      {
        goto LABEL_120;
      }
    }
  }
  if ( !v199 && (*(_DWORD *)(v83 + 24) & 0x800) != 0 )
  {
    v93 = *((_QWORD *)v200 + 10);
    if ( !v93 || v93 == *((_QWORD *)v200 + 9) )
    {
      goto LABEL_120;
    }
  }
  if ( v83 && v199 )
  {
    v94 = v83;
    if ( *(_QWORD *)(v83 + 120) != v83 )
    {
      v94 = *(_QWORD *)(v83 + 120);
    }
    v95 = *(_DWORD *)(v94 + 32);
    v91 = (Gre::Base *)v199;
    if ( *(_QWORD *)(v199 + 120) != v199 )
    {
      v91 = *(Gre::Base **)(v199 + 120);
    }
    if ( v95 == *((_DWORD *)v91 + 8) )
    {
LABEL_120:
      v206 = (char *)Gre::Base::Globals(v91) + 4664;
      goto LABEL_146;
    }
  }
  v150 = 1;
  if ( (v90 & 7) != 0 && v86 )
  {
    v150 = 0;
    goto LABEL_143;
  }
  if ( !v83 || !v199 )
  {
LABEL_143:
    XlateObject = (char *)CreateXlateObject(v163, v167, v83, v88, v84, v155, v159, v158, v144, 0);
    v206 = XlateObject;
    if ( XlateObject )
    {
      if ( v150 && v83 && v88 && (*((_DWORD *)XlateObject + 19) & 0x200) == 0 )
      {
        v106 = Gre::Base::Globals(v100);
        v163 = *(_QWORD *)v106 + 312LL;
        GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v163);
        for ( i = 0; i < 8; ++i )
        {
          v108 = *((_DWORD *)v106 + 1164);
          v109 = 32LL * v108;
          if ( !*(_QWORD *)((char *)v106 + v109 + 4408) )
          {
            goto LABEL_168;
          }
          if ( !*(_DWORD *)((char *)v106 + v109 + 4400) )
          {
            FreeThreadBufferWithTag(*(_QWORD *)((char *)v106 + v109 + 4408));
LABEL_168:
            PopThreadGuardedObject((__int64)(v206 - 32));
            v110 = v83;
            *((_DWORD *)v106 + 8 * *((unsigned int *)v106 + 1164) + 1100) = 1;
            *((_QWORD *)v106 + 4 * *((unsigned int *)v106 + 1164) + 551) = v206;
            if ( *(_QWORD *)(v83 + 120) != v83 )
            {
              v110 = *(_QWORD *)(v83 + 120);
            }
            v111 = *(_DWORD *)(v110 + 32);
            v112 = v157;
            *((_DWORD *)v106 + 8 * *((unsigned int *)v106 + 1164) + 1104) = v111;
            if ( *(_QWORD *)(v112 + 120) != v112 )
            {
              v112 = *(_QWORD *)(v112 + 120);
            }
            v113 = *(_DWORD *)(v112 + 32);
            v114 = v153;
            *((_DWORD *)v106 + 8 * *((unsigned int *)v106 + 1164) + 1105) = v113;
            if ( *(_QWORD *)(v153 + 120) != v153 )
            {
              v114 = *(_QWORD *)(v153 + 120);
            }
            v115 = *(_DWORD *)(v114 + 32);
            v116 = v155;
            *((_DWORD *)v106 + 8 * *((unsigned int *)v106 + 1164) + 1106) = v115;
            if ( *((struct SURFACE **)v155 + 15) != v155 )
            {
              v116 = (struct SURFACE *)*((_QWORD *)v155 + 15);
            }
            *((_DWORD *)v106 + 8 * *((unsigned int *)v106 + 1164) + 1107) = *((_DWORD *)v116 + 8);
            *((_DWORD *)v206 + 9) = *((_DWORD *)v106 + 1164);
            *(_DWORD *)(v83 + 56) = *((_DWORD *)v106 + 1164);
            *((_DWORD *)v106 + 1164) = ((unsigned __int8)*((_DWORD *)v106 + 1164) + 1) & 7;
            break;
          }
          *((_DWORD *)v106 + 1164) = ((_BYTE)v108 + 1) & 7;
        }
        SEMOBJ<13>::vUnlock(&v163);
      }
      goto LABEL_146;
    }
    goto LABEL_159;
  }
  v166 = *(_DWORD *)(v83 + 56);
  v168 = Gre::Base::Globals(v91);
  v195 = *(_QWORD *)v168 + 312LL;
  GreAcquireSemaphoreInternal(v195);
  GrepAcquireLockValidate<13>();
  v96 = v166;
  for ( j = 0; ; ++j )
  {
    if ( j >= 8 )
    {
      v206 = 0LL;
      v147 = 0;
      goto LABEL_141;
    }
    v98 = v83;
    if ( *(_QWORD *)(v83 + 120) != v83 )
    {
      v98 = *(_QWORD *)(v83 + 120);
    }
    if ( *((_DWORD *)v168 + 8 * v96 + 1104) != *(_DWORD *)(v98 + 32) )
    {
      goto LABEL_139;
    }
    v120 = v88;
    if ( *(_QWORD *)(v88 + 120) != v88 )
    {
      v120 = *(_QWORD *)(v88 + 120);
    }
    v121 = 32LL * v96;
    if ( *(_DWORD *)((char *)v168 + v121 + 4420) != *(_DWORD *)(v120 + 32) )
    {
      goto LABEL_139;
    }
    v122 = v155;
    if ( *((struct SURFACE **)v155 + 15) != v155 )
    {
      v122 = (struct SURFACE *)*((_QWORD *)v155 + 15);
    }
    if ( *(_DWORD *)((char *)v168 + v121 + 4428) != *((_DWORD *)v122 + 8) )
    {
      goto LABEL_139;
    }
    v123 = *(char **)((char *)v168 + v121 + 4408);
    v206 = v123;
    if ( (*((_DWORD *)v123 + 19) & 0x6000) != 0 )
    {
      goto LABEL_139;
    }
    v124 = *((_DWORD *)v123 + 19) & 0x100;
    if ( (*((_DWORD *)v123 + 1) & 4) != 0 )
    {
      break;
    }
    if ( !v124 )
    {
      goto LABEL_196;
    }
LABEL_194:
    if ( v159 == *((_DWORD *)v123 + 7) && v158 == *((_DWORD *)v123 + 8) )
    {
      goto LABEL_196;
    }
LABEL_139:
    v96 = ((_BYTE)v96 + 1) & 7;
  }
  if ( v144 != *((_DWORD *)v123 + 6) )
  {
    goto LABEL_193;
  }
  v125 = v153;
  if ( *(_QWORD *)(v153 + 120) != v153 )
  {
    v125 = *(_QWORD *)(v153 + 120);
  }
  if ( *((_DWORD *)v168 + 8 * v96 + 1106) != *(_DWORD *)(v125 + 32) )
  {
LABEL_193:
    if ( !v124 )
    {
      goto LABEL_139;
    }
    goto LABEL_194;
  }
LABEL_196:
  _InterlockedAdd((volatile signed __int32 *)v168 + 8 * v96 + 1100, 1u);
  *(_DWORD *)(v83 + 56) = v96;
  v147 = 1;
LABEL_141:
  SEMOBJ<13>::vUnlock(&v195);
  if ( !v147 )
  {
    v84 = v153;
    goto LABEL_143;
  }
LABEL_146:
  v221 |= 2u;
  if ( (v145 & 0xE8) != 0 )
  {
    v133 = *this;
    v207 = (__int64)*this + 1200;
    v134 = *((_QWORD *)v133 + 122);
    v135 = *(_DWORD *)(v134 + 152);
    if ( (v135 & 1) != 0 || (*((_DWORD *)v133 + 79) & 1) != 0 )
    {
      LODWORD(v141) = 1;
      *(_DWORD *)(v134 + 152) = v135 & 0xFFFFFFFE;
      *((_DWORD *)*this + 79) &= ~1u;
      EBRUSHOBJ::vInitBrush(v207, (__int64)*this, *((_QWORD *)*this + 17), (__int64)v200, v199, v203, v141);
    }
    v219 = *((_QWORD *)*this + 149);
  }
  else
  {
    v207 = 0LL;
  }
  v205 = 0LL;
  if ( (*(_BYTE *)(v198 + 32) & 1) == 0 )
  {
    goto LABEL_158;
  }
  v53 = a7;
  v101 = a8;
  v52 = a7 + a9;
  v51 = (unsigned int)(a8 + a10);
  v217 = a7 + a9;
  v218 = a8 + a10;
  v215 = a7;
  v216 = a8;
  if ( (*(_BYTE *)(v198 + 32) & 0x43) == 0x43 )
  {
LABEL_152:
    if ( (v145 & 0xD4) != 0 && (v101 == (_DWORD)v51 || (_DWORD)v53 == (_DWORD)v52) )
    {
      v143 = 1;
      goto LABEL_160;
    }
    v102 = v161;
    v103 = a2 + a4;
    v104 = v161 + v162;
    v105 = (*(_BYTE *)(inited + 32) & 1) == 0;
    v209 = a2;
    v210 = v161;
    v211 = a2 + a4;
    if ( v105 )
    {
      v214 = v161 + v162;
      v212 = v161;
      v213 = a2;
      EXFORMOBJ::bXform((__int64)&inited, (__int64)&v209, (__int64)v208, 3LL);
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v185, a6);
      v117 = *this;
      v48 = v148;
      v192 = v148;
      v173 = 0LL;
      v118 = *((_QWORD *)v117 + 122);
      v172 = this[2];
      v170 = 0LL;
      v119 = *(_BYTE *)(v118 + 215);
      v171 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v174);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v175);
      v140 = v119;
      v49 = v145;
      v170 = *this;
      v176 = 0;
      v177 = 0LL;
      v50 = BLTRECORD::bRotate((struct _POINTFIX *)&inited, &v170, (struct BLTRECORD::PROXYDCOBJ *)&v185, v145, v140);
    }
    else
    {
      v212 = v161 + v162;
      if ( (*(_BYTE *)(inited + 32) & 0x43) == 0x43 )
      {
        v47 = a7;
      }
      else
      {
        if ( !(unsigned int)bCvtPts1(inited, (__int64)&v209, 2LL) )
        {
          goto LABEL_158;
        }
        LODWORD(v51) = v218;
        LODWORD(v52) = v217;
        v101 = v216;
        v47 = v215;
        v104 = v212;
        v103 = v211;
        v102 = v210;
        a2 = v209;
      }
      if ( *(_BYTE *)(*((_QWORD *)*this + 122) + 215LL) == 4
        || (_DWORD)v52 - v47 != v103 - a2
        || (_DWORD)v51 - v101 != v104 - v102 )
      {
        v188 = 0LL;
        v185 = 0LL;
        v186 = 0;
        v187 = *((_QWORD *)a6 + 2);
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v189);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v190);
        v48 = v148;
        v49 = v145;
        v185 = *(_QWORD *)a6;
        v54 = *this;
        v191 = 0;
        v192 = v148;
        v143 = BLTRECORD::bStretch(
                 (BLTRECORD *)&inited,
                 (struct XDCOBJ *)this,
                 (struct BLTRECORD::PROXYDCOBJ *)&v185,
                 v145,
                 *(_BYTE *)(*((_QWORD *)v54 + 122) + 215LL));
        goto LABEL_62;
      }
      v188 = 0LL;
      v185 = 0LL;
      v186 = 0;
      v187 = *((_QWORD *)a6 + 2);
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v189);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v190);
      v48 = v148;
      v185 = *(_QWORD *)a6;
      v172 = this[2];
      v191 = 0;
      v192 = v148;
      v173 = 0LL;
      v170 = 0LL;
      v171 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v174);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v175);
      v49 = v145;
      v170 = *this;
      v176 = 0;
      v177 = 0LL;
      v50 = BLTRECORD::bBitBlt((BLTRECORD *)&inited, &v170, (struct BLTRECORD::PROXYDCOBJ *)&v185, v145);
    }
    v143 = v50;
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v170);
LABEL_62:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v185);
    goto LABEL_63;
  }
  if ( (unsigned int)bCvtPts1(v198, (__int64)&v215, 2LL) )
  {
    v53 = v215;
    v51 = v218;
    v52 = v217;
    v101 = v216;
    a7 = v215;
    goto LABEL_152;
  }
LABEL_158:
  EngSetLastError(0x57u);
LABEL_159:
  v143 = 0;
LABEL_160:
  v49 = v145;
  v48 = v148;
LABEL_63:
  if ( v152 )
  {
    DC::dwSetLayout((__int64)*this, 0xFFFFFFFFLL, v160);
  }
  if ( v149 )
  {
    SURFACE::vClearIncludeSprites();
    v56 = 0LL;
    if ( (v49 & 0xD4) != 0
      && (*((_DWORD *)v178 + 11) & 1) == 0
      && (*((_DWORD *)v178 + 9) & 0x4000) != 0
      && v48 != *((_QWORD *)*this + 62)
      && (*(_DWORD *)(v48 + 112) & 0x800) != 0 )
    {
      v56 = (struct SURFACE *)v178[62];
      SURFACE::bUnMap((__int64)v56);
    }
    v57 = *this;
    v58 = 0LL;
    if ( (*((_DWORD *)*this + 11) & 1) == 0 && (*((_DWORD *)v57 + 9) & 0x4000) != 0 )
    {
      v58 = (struct SURFACE *)*((_QWORD *)v57 + 62);
      SURFACE::bUnMap((__int64)v58);
    }
    UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v168, v55);
    if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState(v60, v59) + 37460) )
    {
      GreMovePointer(*(_QWORD *)(v48 + 48), (unsigned int)v77, SHIDWORD(v165), 0);
    }
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)(v164 + 56));
    v61 = v169;
    if ( v169 )
    {
      *(_DWORD *)(v169 + 340) = (_DWORD)v168;
      *(_DWORD *)(v61 + 344) = HIDWORD(v168);
    }
    GrepStretchReMapSurface((struct XDCOBJ *)this, v58);
    GrepStretchReMapSurface((struct XDCOBJ *)&v178, v56);
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v193, v51, v52, v53);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v178);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
  return v143;
}

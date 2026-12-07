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
        unsigned int a3,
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
  signed int v39; // r8d
  int v40; // edx
  signed int v41; // r9d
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
  __int64 v59; // rcx
  struct Gre::Base::SESSION_GLOBALS *v60; // rdx
  struct SURFACE *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  OPTAPIDCOBJ *v64; // r13
  __int64 v65; // rbx
  Gre::Base *v66; // rcx
  struct SURFACE *v67; // r9
  __int64 v68; // rdx
  __int64 v69; // r8
  Gre::Base *v70; // rcx
  struct Gre::Base::SESSION_GLOBALS *v71; // rax
  struct Gre::Base::SESSION_GLOBALS *v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rbx
  struct Gre::Base::SESSION_GLOBALS *v75; // rdi
  Gre::Base *v76; // rcx
  struct Gre::Base::SESSION_GLOBALS *v77; // rax
  __int64 v78; // r8
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rbx
  __int64 v82; // r8
  unsigned int v83; // eax
  __int64 v84; // r10
  struct SURFACE *v85; // rcx
  __int64 v86; // r13
  __int64 v87; // rax
  int v88; // r9d
  Gre::Base *v89; // rcx
  int v90; // edx
  __int64 v91; // rax
  __int64 v92; // rcx
  int v93; // edx
  unsigned int v94; // r8d
  unsigned int j; // eax
  __int64 v96; // rdx
  char *XlateObject; // rax
  Gre::Base *v98; // rcx
  int v99; // r13d
  unsigned int v100; // r11d
  int v101; // r10d
  unsigned int v102; // r9d
  bool v103; // zf
  struct Gre::Base::SESSION_GLOBALS *v104; // r13
  unsigned int i; // ecx
  unsigned int v106; // r8d
  __int64 v107; // rax
  __int64 v108; // rdx
  int v109; // eax
  __int64 v110; // rdx
  int v111; // eax
  __int64 v112; // rdx
  int v113; // eax
  struct SURFACE *v114; // rdx
  struct SURFACE *v115; // rax
  __int64 v116; // rcx
  unsigned __int8 v117; // bl
  __int64 v118; // rcx
  __int64 v119; // r9
  struct SURFACE *v120; // rcx
  char *v121; // r9
  int v122; // r11d
  __int64 v123; // rdx
  __int64 v124; // rcx
  struct SURFACE *v125; // r13
  __int64 v126; // rbx
  __int64 v127; // rdx
  __int64 v128; // rcx
  struct SURFACE *v129; // rdx
  __int64 v130; // r8
  int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rbx
  BOOL v135; // eax
  unsigned __int8 v136; // [rsp+20h] [rbp-E0h]
  __int64 v137; // [rsp+30h] [rbp-D0h]
  char v138; // [rsp+50h] [rbp-B0h]
  unsigned int v139; // [rsp+54h] [rbp-ACh]
  unsigned int v140; // [rsp+54h] [rbp-ACh]
  int v141; // [rsp+58h] [rbp-A8h]
  unsigned int v142; // [rsp+5Ch] [rbp-A4h]
  int v143; // [rsp+5Ch] [rbp-A4h]
  __int64 v144; // [rsp+60h] [rbp-A0h]
  int v145; // [rsp+68h] [rbp-98h]
  int v146; // [rsp+6Ch] [rbp-94h]
  int v147; // [rsp+70h] [rbp-90h]
  unsigned int v148; // [rsp+70h] [rbp-90h]
  __int64 v149; // [rsp+78h] [rbp-88h]
  struct SURFACE *v151; // [rsp+90h] [rbp-70h]
  struct SURFACE *v152; // [rsp+90h] [rbp-70h]
  __int64 v153; // [rsp+98h] [rbp-68h] BYREF
  int v154; // [rsp+A0h] [rbp-60h]
  int v155; // [rsp+A4h] [rbp-5Ch]
  unsigned int v156; // [rsp+A8h] [rbp-58h]
  unsigned int v157; // [rsp+ACh] [rbp-54h]
  LONG v158; // [rsp+B0h] [rbp-50h]
  __int64 v159; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v160; // [rsp+C0h] [rbp-40h]
  struct Gre::Base::SESSION_GLOBALS *v161; // [rsp+C8h] [rbp-38h]
  unsigned int v162; // [rsp+D0h] [rbp-30h]
  int v163; // [rsp+D4h] [rbp-2Ch]
  struct Gre::Base::SESSION_GLOBALS *v164; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v165; // [rsp+E0h] [rbp-20h]
  DC *v166; // [rsp+F0h] [rbp-10h] BYREF
  int v167; // [rsp+F8h] [rbp-8h]
  struct SURFACE *v168; // [rsp+100h] [rbp+0h]
  __int64 v169; // [rsp+108h] [rbp+8h]
  _OWORD v170[2]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v171[2]; // [rsp+130h] [rbp+30h] BYREF
  char v172; // [rsp+150h] [rbp+50h]
  __int64 v173; // [rsp+158h] [rbp+58h]
  __int64 *v174; // [rsp+160h] [rbp+60h] BYREF
  int v175; // [rsp+168h] [rbp+68h]
  __int64 v176; // [rsp+170h] [rbp+70h]
  __int64 v177; // [rsp+178h] [rbp+78h]
  _OWORD v178[2]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v179[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v180; // [rsp+1C0h] [rbp+C0h]
  __int64 v181; // [rsp+1D0h] [rbp+D0h] BYREF
  int v182; // [rsp+1D8h] [rbp+D8h]
  __int64 v183; // [rsp+1E0h] [rbp+E0h]
  __int64 v184; // [rsp+1E8h] [rbp+E8h]
  _OWORD v185[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _OWORD v186[2]; // [rsp+210h] [rbp+110h] BYREF
  char v187; // [rsp+230h] [rbp+130h]
  __int64 v188; // [rsp+238h] [rbp+138h]
  _BYTE v189[72]; // [rsp+240h] [rbp+140h] BYREF
  int v190; // [rsp+288h] [rbp+188h]
  __int64 v191; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v192; // [rsp+3A8h] [rbp+2A8h]
  __int64 inited; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v194; // [rsp+3B8h] [rbp+2B8h]
  __int64 v195; // [rsp+3C0h] [rbp+2C0h]
  Gre::Base *v196; // [rsp+3C8h] [rbp+2C8h]
  __int64 v197; // [rsp+3D0h] [rbp+2D0h]
  __int64 v198; // [rsp+3D8h] [rbp+2D8h]
  __int64 v199; // [rsp+3E0h] [rbp+2E0h]
  __int64 v200; // [rsp+3E8h] [rbp+2E8h]
  __int64 v201; // [rsp+3F0h] [rbp+2F0h]
  char *v202; // [rsp+3F8h] [rbp+2F8h]
  __int64 v203; // [rsp+400h] [rbp+300h]
  char v204[32]; // [rsp+410h] [rbp+310h] BYREF
  int v205; // [rsp+430h] [rbp+330h] BYREF
  unsigned int v206; // [rsp+434h] [rbp+334h]
  int v207; // [rsp+438h] [rbp+338h]
  unsigned int v208; // [rsp+43Ch] [rbp+33Ch]
  int v209; // [rsp+440h] [rbp+340h]
  unsigned int v210; // [rsp+444h] [rbp+344h]
  unsigned int v211; // [rsp+448h] [rbp+348h] BYREF
  int v212; // [rsp+44Ch] [rbp+34Ch]
  unsigned int v213; // [rsp+450h] [rbp+350h]
  unsigned int v214; // [rsp+454h] [rbp+354h]
  __int64 v215; // [rsp+468h] [rbp+368h]
  unsigned int v216; // [rsp+470h] [rbp+370h]
  int v217; // [rsp+474h] [rbp+374h]

  v13 = 0;
  v157 = a3;
  v158 = a5;
  v142 = a11 & 0x40000000;
  v201 = 0LL;
  v217 = 0;
  v139 = 0;
  v156 = 0;
  v17 = a11 & ((a11 & 0x40000000) != 0 ? 0x3FFFFFFF : 0x7FFFFFFF);
  v145 = (a11 & 0x40000000) != 0;
  v216 = (((a11 & ((-v145 & 0xC0000000) + 0x7FFFFFFF)) >> 8) | a11 & ((-v145 & 0xC0000000) + 0x7FFFFFFF) & 0xFF0000) >> 8;
  v19 = (unsigned __int8)gajRop3[(unsigned __int16)((a11 & ((-v145 & 0xC0000000) + 0x7FFFFFFF)) >> 8) >> 8];
  v20 = v19 | gajRop3[(unsigned __int64)v216 >> 8];
  v141 = v19 | (unsigned __int8)gajRop3[(unsigned __int64)v216 >> 8];
  v147 = v20 & 0xD4;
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
    v168 = (struct SURFACE *)*((_QWORD *)a6 + 2);
    v169 = 0LL;
    v166 = 0LL;
    memset(v170, 0, sizeof(v170));
    v167 = 0;
    PushThreadGuardedObject(
      (__int64)v170,
      (__int64)&v166,
      (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
    memset(v171, 0, sizeof(v171));
    PushThreadGuardedObject(
      (__int64)v171,
      (__int64)&v166,
      (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
    v166 = *(DC **)a6;
    v172 = 0;
    bSpDwmValidateSurface((struct XDCOBJ *)&v166, a7, a8, a9, a10);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v166);
  }
  v176 = *((_QWORD *)a6 + 2);
  v177 = 0LL;
  v174 = 0LL;
  memset(v178, 0, sizeof(v178));
  v175 = 0;
  PushThreadGuardedObject(
    (__int64)v178,
    (__int64)&v174,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v179, 0, sizeof(v179));
  PushThreadGuardedObject(
    (__int64)v179,
    (__int64)&v174,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v24 = (__int64)*this;
  v25 = *(__int64 **)a6;
  v180 = 0;
  v174 = v25;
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
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v174);
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v13;
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v189);
  if ( (v20 & 0xD4) != 0 )
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v189, (__int64 **)this, &v174);
    Gre::Base::Globals(v26);
  }
  else
  {
    DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v189, (__int64 **)this);
  }
  v29 = 1;
  if ( (v190 & 1) == 0 )
  {
    v46 = 8;
    goto LABEL_52;
  }
  if ( OPTAPIDCOBJ::bValid(a6, v27, v28) )
  {
    v34 = (Gre::Base *)*((_QWORD *)*this + 6);
    if ( (*((_DWORD *)v34 + 10) & 0x8000) != 0 )
    {
      v138 = 1;
      v161 = Gre::Base::Globals(v34);
      GreAcquireSemaphoreShared<1,>(v161);
      v31 = v161;
    }
    else
    {
      v138 = 0;
      v31 = Gre::Base::Globals(v34);
    }
    if ( v174 && v174[62] && ((v30 = *((unsigned int *)v174 + 9), (v30 & 0x1000) == 0) || (v30 & 0x4000) != 0) )
    {
      v35 = 1;
      v36 = (v190 & 0x800000) != 0;
    }
    else
    {
      v35 = 0;
      v36 = 0;
    }
    v37 = *((_BYTE *)v174 + 36) & 1;
    if ( v138 )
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
      DC::QuickInitXform((__int64)*this, (__int64)&v153, 516LL);
      v39 = v157;
      v40 = a2 + a4;
      v41 = v157 + v158;
      v42 = *this;
      LODWORD(v192) = a2 + a4;
      HIDWORD(v192) = v157 + v158;
      v191 = __PAIR64__(v157, a2);
      if ( (*(_BYTE *)(v153 + 32) & 0x43) == 0x43 )
      {
LABEL_30:
        if ( (*(_DWORD *)(*((_QWORD *)v42 + 122) + 108LL) & 1) != 0 )
        {
          ++a2;
          ++v40;
          LODWORD(v191) = a2;
          LODWORD(v192) = v40;
        }
        if ( a2 > v40 )
        {
          LODWORD(v191) = v40;
          LODWORD(v192) = a2;
        }
        if ( v39 > v41 )
        {
          HIDWORD(v191) = v41;
          HIDWORD(v192) = v39;
        }
        XDCOBJ::vAccumulate((XDCOBJ *)this, (struct ERECTL *)&v191);
        goto LABEL_37;
      }
      if ( (unsigned int)bCvtPts1(v153, (__int64)&v191, 2LL) )
      {
        v41 = HIDWORD(v192);
        v40 = v192;
        v39 = HIDWORD(v191);
        a2 = v191;
        goto LABEL_30;
      }
    }
LABEL_37:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v189, v30, v32, v33);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v174);
LABEL_55:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
    return v29;
  }
  if ( !v37 )
  {
    goto LABEL_53;
  }
LABEL_85:
  if ( v147 && (v190 & 0x400000) == 0 )
  {
    goto LABEL_51;
  }
  v60 = Gre::Base::Globals(v31);
  v61 = (struct SURFACE *)*((_QWORD *)*this + 62);
  if ( v61 )
  {
    if ( this[3] )
    {
      v61 = this[3];
    }
  }
  else
  {
    v61 = (struct SURFACE *)*((_QWORD *)v60 + 547);
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(v61) )
  {
LABEL_51:
    v46 = 5;
LABEL_52:
    EngSetLastError(v46);
LABEL_53:
    DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v189, v30, v32, v33);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v174);
    goto LABEL_54;
  }
  if ( (unsigned __int8)v216 != BYTE1(v216) || (v64 = a6, v142) && !OPTAPIDCOBJ::bValid(a6, v62, v63) )
  {
    v46 = 87;
    goto LABEL_52;
  }
  v65 = 0LL;
  if ( OPTAPIDCOBJ::bValid(a6, v62, v63) )
  {
    v65 = *((_QWORD *)a6 + 12);
  }
  if ( (a11 < 0
     && (v67 = *this,
         v66 = (Gre::Base *)*(unsigned int *)(*((_QWORD *)*this + 122) + 108LL),
         ((unsigned __int8)v66 & 1) != 0)
     || (v67 = *this, (*(_BYTE *)(*((_QWORD *)*this + 122) + 108LL) & 9) == 9))
    && v65 != *(_QWORD *)v67 )
  {
    v134 = *(_QWORD *)(*((_QWORD *)v67 + 122) + 308LL);
    v156 = DC::dwSetLayout((__int64)v67, 0xFFFFFFFFLL, 0LL);
    a2 = v134 - a4 - a2;
    v148 = 0x80000000;
  }
  else
  {
    v148 = 0;
  }
  v159 = 0LL;
  Gre::Base::Globals(v66);
  if ( OPTAPIDCOBJ::bValid(a6, v68, v69) )
  {
    v71 = Gre::Base::Globals(v70);
    v51 = (__int64)v174;
    v72 = v71;
    v73 = v174[62];
    if ( v73 )
    {
      if ( v177 )
      {
        v73 = v177;
      }
    }
    else
    {
      v73 = *((_QWORD *)v72 + 547);
    }
    v74 = *(_QWORD *)(v73 + 48);
    v144 = v73;
  }
  else
  {
    v51 = (__int64)v174;
    v74 = 0LL;
    v144 = 0LL;
  }
  LODWORD(v75) = 0;
  v160 = v74;
  v161 = 0LL;
  if ( v142 )
  {
    if ( (*(_DWORD *)(v51 + 36) & 1) != 0
      && (v124 = *(_QWORD *)(v51 + 48), (*(_DWORD *)(v124 + 40) & 0x80u) == 0)
      && ((v52 = (__int64)*this, v124 == *((_QWORD *)*this + 6))
       || (v135 = XDCOBJ::bRedirHooked((XDCOBJ *)this), v51 = (__int64)v174, v135)
       && (v52 = (__int64)*this, v174[6] == *(_QWORD *)(*((_QWORD *)*this + 6) + 3512LL)))
      && v74 )
    {
      v152 = 0LL;
      if ( (v141 & 0xD4) != 0 && (*(_DWORD *)(v51 + 36) & 0x4000) != 0 )
      {
        v133 = *(_QWORD *)(v51 + 496);
        if ( v133 != *(_QWORD *)(v52 + 496) )
        {
          v152 = *(struct SURFACE **)(v51 + 496);
          SURFACE::bUnMap(v133);
          v74 = v160;
        }
      }
      v125 = 0LL;
      if ( (*((_DWORD *)*this + 9) & 0x4000) != 0 )
      {
        v125 = (struct SURFACE *)*((_QWORD *)*this + 62);
        SURFACE::bUnMap((__int64)v125);
      }
      v126 = *(_QWORD *)(v74 + 56);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Pointer", v126, 0LL);
      GreAcquireSemaphoreInternal(v126);
      GrepAcquireLockValidate<4>();
      v75 = *(struct Gre::Base::SESSION_GLOBALS **)(v160 + 64);
      v161 = v75;
      UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v191, v127);
      if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState() + 37460) )
      {
        GreMovePointer(*(_QWORD *)(v144 + 48), 0xFFFFFFFFLL, -1, 0);
      }
      SURFACE::vSetIncludeSprites();
      v128 = v192;
      if ( v192 )
      {
        *(_DWORD *)(v192 + 340) = v191;
        *(_DWORD *)(v128 + 344) = HIDWORD(v191);
      }
      GrepStretchReMapSurface((struct XDCOBJ *)this, v125);
      GrepStretchReMapSurface((struct XDCOBJ *)&v174, v152);
      v51 = (__int64)v174;
      v64 = a6;
    }
    else
    {
      v145 = 0;
    }
    if ( (*(_DWORD *)(v51 + 44) & 1) != 0 || (*((_DWORD *)*this + 11) & 1) != 0 )
    {
      goto LABEL_160;
    }
  }
  inited = DC::InitXform((__int64)*this, 516LL);
  v77 = Gre::Base::Globals(v76);
  v79 = (__int64)*this;
  v80 = *((_QWORD *)*this + 62);
  if ( v80 )
  {
    if ( this[3] )
    {
      v80 = (__int64)this[3];
    }
  }
  else
  {
    v80 = *((_QWORD *)v77 + 547);
  }
  v199 = v80;
  v195 = *(_QWORD *)(v80 + 128);
  v196 = *(Gre::Base **)(v79 + 88);
  if ( OPTAPIDCOBJ::bValid(v64, v79, v78) )
  {
    v194 = DC::InitXform((__int64)v174, 516LL);
    v200 = v144;
    v140 = a12;
    v81 = *(_QWORD *)(v144 + 128);
    v197 = v81;
    v149 = v174[11];
    v82 = v149;
    v198 = v149;
    if ( a12 != -1 )
    {
      goto LABEL_111;
    }
    v83 = *(_DWORD *)(v174[122] + 180);
  }
  else
  {
    v82 = v198;
    v83 = a12;
    v81 = v197;
    v149 = v198;
  }
  v140 = v83;
LABEL_111:
  if ( (a13 & 1) != 0 )
  {
    v84 = *(_QWORD *)(*((_QWORD *)*this + 122) + 248LL);
    v159 = v84;
  }
  else
  {
    v84 = 0LL;
  }
  v85 = *this;
  v86 = v195;
  v153 = v195;
  v87 = *((_QWORD *)v85 + 122);
  v88 = *((_DWORD *)v85 + 30);
  v89 = v196;
  v163 = v88;
  v90 = *(_DWORD *)(v87 + 176);
  v155 = *(_DWORD *)(v87 + 184);
  v154 = v90;
  v151 = v196;
  if ( !v81 )
  {
    if ( !v195 )
    {
      goto LABEL_120;
    }
    if ( (*(_DWORD *)(v195 + 24) & 0x800) != 0 )
    {
      v132 = *((_QWORD *)v196 + 10);
      if ( !v132 || v132 == *((_QWORD *)v196 + 9) )
      {
        goto LABEL_120;
      }
    }
  }
  if ( !v195 && (*(_DWORD *)(v81 + 24) & 0x800) != 0 )
  {
    v91 = *((_QWORD *)v196 + 10);
    if ( !v91 || v91 == *((_QWORD *)v196 + 9) )
    {
      goto LABEL_120;
    }
  }
  if ( v81 && v195 )
  {
    v92 = v81;
    if ( *(_QWORD *)(v81 + 120) != v81 )
    {
      v92 = *(_QWORD *)(v81 + 120);
    }
    v93 = *(_DWORD *)(v92 + 32);
    v89 = (Gre::Base *)v195;
    if ( *(_QWORD *)(v195 + 120) != v195 )
    {
      v89 = *(Gre::Base **)(v195 + 120);
    }
    if ( v93 == *((_DWORD *)v89 + 8) )
    {
LABEL_120:
      v202 = (char *)Gre::Base::Globals(v89) + 4664;
      goto LABEL_146;
    }
  }
  v146 = 1;
  if ( (v88 & 7) != 0 && v84 )
  {
    v146 = 0;
    goto LABEL_143;
  }
  if ( !v81 || !v195 )
  {
LABEL_143:
    XlateObject = (char *)CreateXlateObject(v159, v163, v81, v86, v82, v151, v155, v154, v140, 0);
    v202 = XlateObject;
    if ( XlateObject )
    {
      if ( v146 && v81 && v86 && (*((_DWORD *)XlateObject + 19) & 0x200) == 0 )
      {
        v104 = Gre::Base::Globals(v98);
        v159 = *(_QWORD *)v104 + 312LL;
        GreAcquireSemaphoreCommon<13,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v159);
        for ( i = 0; i < 8; ++i )
        {
          v106 = *((_DWORD *)v104 + 1164);
          v107 = 32LL * v106;
          if ( !*(_QWORD *)((char *)v104 + v107 + 4408) )
          {
            goto LABEL_168;
          }
          if ( !*(_DWORD *)((char *)v104 + v107 + 4400) )
          {
            FreeThreadBufferWithTag(*(_QWORD *)((char *)v104 + v107 + 4408));
LABEL_168:
            PopThreadGuardedObject((__int64)(v202 - 32));
            v108 = v81;
            *((_DWORD *)v104 + 8 * *((unsigned int *)v104 + 1164) + 1100) = 1;
            *((_QWORD *)v104 + 4 * *((unsigned int *)v104 + 1164) + 551) = v202;
            if ( *(_QWORD *)(v81 + 120) != v81 )
            {
              v108 = *(_QWORD *)(v81 + 120);
            }
            v109 = *(_DWORD *)(v108 + 32);
            v110 = v153;
            *((_DWORD *)v104 + 8 * *((unsigned int *)v104 + 1164) + 1104) = v109;
            if ( *(_QWORD *)(v110 + 120) != v110 )
            {
              v110 = *(_QWORD *)(v110 + 120);
            }
            v111 = *(_DWORD *)(v110 + 32);
            v112 = v149;
            *((_DWORD *)v104 + 8 * *((unsigned int *)v104 + 1164) + 1105) = v111;
            if ( *(_QWORD *)(v149 + 120) != v149 )
            {
              v112 = *(_QWORD *)(v149 + 120);
            }
            v113 = *(_DWORD *)(v112 + 32);
            v114 = v151;
            *((_DWORD *)v104 + 8 * *((unsigned int *)v104 + 1164) + 1106) = v113;
            if ( *((struct SURFACE **)v151 + 15) != v151 )
            {
              v114 = (struct SURFACE *)*((_QWORD *)v151 + 15);
            }
            *((_DWORD *)v104 + 8 * *((unsigned int *)v104 + 1164) + 1107) = *((_DWORD *)v114 + 8);
            *((_DWORD *)v202 + 9) = *((_DWORD *)v104 + 1164);
            *(_DWORD *)(v81 + 56) = *((_DWORD *)v104 + 1164);
            *((_DWORD *)v104 + 1164) = ((unsigned __int8)*((_DWORD *)v104 + 1164) + 1) & 7;
            break;
          }
          *((_DWORD *)v104 + 1164) = ((_BYTE)v106 + 1) & 7;
        }
        SEMOBJ<13>::vUnlock(&v159);
      }
      goto LABEL_146;
    }
    goto LABEL_159;
  }
  v162 = *(_DWORD *)(v81 + 56);
  v164 = Gre::Base::Globals(v89);
  v191 = *(_QWORD *)v164 + 312LL;
  GreAcquireSemaphoreInternal(v191);
  GrepAcquireLockValidate<13>();
  v94 = v162;
  for ( j = 0; ; ++j )
  {
    if ( j >= 8 )
    {
      v202 = 0LL;
      v143 = 0;
      goto LABEL_141;
    }
    v96 = v81;
    if ( *(_QWORD *)(v81 + 120) != v81 )
    {
      v96 = *(_QWORD *)(v81 + 120);
    }
    if ( *((_DWORD *)v164 + 8 * v94 + 1104) != *(_DWORD *)(v96 + 32) )
    {
      goto LABEL_139;
    }
    v118 = v86;
    if ( *(_QWORD *)(v86 + 120) != v86 )
    {
      v118 = *(_QWORD *)(v86 + 120);
    }
    v119 = 32LL * v94;
    if ( *(_DWORD *)((char *)v164 + v119 + 4420) != *(_DWORD *)(v118 + 32) )
    {
      goto LABEL_139;
    }
    v120 = v151;
    if ( *((struct SURFACE **)v151 + 15) != v151 )
    {
      v120 = (struct SURFACE *)*((_QWORD *)v151 + 15);
    }
    if ( *(_DWORD *)((char *)v164 + v119 + 4428) != *((_DWORD *)v120 + 8) )
    {
      goto LABEL_139;
    }
    v121 = *(char **)((char *)v164 + v119 + 4408);
    v202 = v121;
    if ( (*((_DWORD *)v121 + 19) & 0x6000) != 0 )
    {
      goto LABEL_139;
    }
    v122 = *((_DWORD *)v121 + 19) & 0x100;
    if ( (*((_DWORD *)v121 + 1) & 4) != 0 )
    {
      break;
    }
    if ( !v122 )
    {
      goto LABEL_196;
    }
LABEL_194:
    if ( v155 == *((_DWORD *)v121 + 7) && v154 == *((_DWORD *)v121 + 8) )
    {
      goto LABEL_196;
    }
LABEL_139:
    v94 = ((_BYTE)v94 + 1) & 7;
  }
  if ( v140 != *((_DWORD *)v121 + 6) )
  {
    goto LABEL_193;
  }
  v123 = v149;
  if ( *(_QWORD *)(v149 + 120) != v149 )
  {
    v123 = *(_QWORD *)(v149 + 120);
  }
  if ( *((_DWORD *)v164 + 8 * v94 + 1106) != *(_DWORD *)(v123 + 32) )
  {
LABEL_193:
    if ( !v122 )
    {
      goto LABEL_139;
    }
    goto LABEL_194;
  }
LABEL_196:
  _InterlockedAdd((volatile signed __int32 *)v164 + 8 * v94 + 1100, 1u);
  *(_DWORD *)(v81 + 56) = v94;
  v143 = 1;
LABEL_141:
  SEMOBJ<13>::vUnlock(&v191);
  if ( !v143 )
  {
    v82 = v149;
    goto LABEL_143;
  }
LABEL_146:
  v217 |= 2u;
  if ( (v141 & 0xE8) != 0 )
  {
    v129 = *this;
    v203 = (__int64)*this + 1200;
    v130 = *((_QWORD *)v129 + 122);
    v131 = *(_DWORD *)(v130 + 152);
    if ( (v131 & 1) != 0 || (*((_DWORD *)v129 + 79) & 1) != 0 )
    {
      LODWORD(v137) = 1;
      *(_DWORD *)(v130 + 152) = v131 & 0xFFFFFFFE;
      *((_DWORD *)*this + 79) &= ~1u;
      EBRUSHOBJ::vInitBrush(v203, (__int64)*this, *((_QWORD *)*this + 17), (__int64)v196, v195, v199, v137);
    }
    v215 = *((_QWORD *)*this + 149);
  }
  else
  {
    v203 = 0LL;
  }
  v201 = 0LL;
  if ( (*(_BYTE *)(v194 + 32) & 1) == 0 )
  {
    goto LABEL_158;
  }
  v53 = a7;
  v99 = a8;
  v52 = a7 + a9;
  v51 = (unsigned int)(a8 + a10);
  v213 = a7 + a9;
  v214 = a8 + a10;
  v211 = a7;
  v212 = a8;
  if ( (*(_BYTE *)(v194 + 32) & 0x43) == 0x43 )
  {
LABEL_152:
    if ( (v141 & 0xD4) != 0 && (v99 == (_DWORD)v51 || (_DWORD)v53 == (_DWORD)v52) )
    {
      v139 = 1;
      goto LABEL_160;
    }
    v100 = v157;
    v101 = a2 + a4;
    v102 = v157 + v158;
    v103 = (*(_BYTE *)(inited + 32) & 1) == 0;
    v205 = a2;
    v206 = v157;
    v207 = a2 + a4;
    if ( v103 )
    {
      v210 = v157 + v158;
      v208 = v157;
      v209 = a2;
      EXFORMOBJ::bXform((__int64)&inited, (__int64)&v205, (__int64)v204, 3LL);
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v181, a6);
      v115 = *this;
      v48 = v144;
      v188 = v144;
      v169 = 0LL;
      v116 = *((_QWORD *)v115 + 122);
      v168 = this[2];
      v166 = 0LL;
      v117 = *(_BYTE *)(v116 + 215);
      v167 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v170);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v171);
      v136 = v117;
      v49 = v141;
      v166 = *this;
      v172 = 0;
      v173 = 0LL;
      v50 = BLTRECORD::bRotate((struct _POINTFIX *)&inited, &v166, (struct BLTRECORD::PROXYDCOBJ *)&v181, v141, v136);
    }
    else
    {
      v208 = v157 + v158;
      if ( (*(_BYTE *)(inited + 32) & 0x43) == 0x43 )
      {
        v47 = a7;
      }
      else
      {
        if ( !(unsigned int)bCvtPts1(inited, (__int64)&v205, 2LL) )
        {
          goto LABEL_158;
        }
        LODWORD(v51) = v214;
        LODWORD(v52) = v213;
        v99 = v212;
        v47 = v211;
        v102 = v208;
        v101 = v207;
        v100 = v206;
        a2 = v205;
      }
      if ( *(_BYTE *)(*((_QWORD *)*this + 122) + 215LL) == 4
        || (_DWORD)v52 - v47 != v101 - a2
        || (_DWORD)v51 - v99 != v102 - v100 )
      {
        v184 = 0LL;
        v181 = 0LL;
        v182 = 0;
        v183 = *((_QWORD *)a6 + 2);
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v185);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v186);
        v48 = v144;
        v49 = v141;
        v181 = *(_QWORD *)a6;
        v54 = *this;
        v187 = 0;
        v188 = v144;
        v139 = BLTRECORD::bStretch(
                 (BLTRECORD *)&inited,
                 (struct XDCOBJ *)this,
                 (struct BLTRECORD::PROXYDCOBJ *)&v181,
                 v141,
                 *(_BYTE *)(*((_QWORD *)v54 + 122) + 215LL));
        goto LABEL_62;
      }
      v184 = 0LL;
      v181 = 0LL;
      v182 = 0;
      v183 = *((_QWORD *)a6 + 2);
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v185);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v186);
      v48 = v144;
      v181 = *(_QWORD *)a6;
      v168 = this[2];
      v187 = 0;
      v188 = v144;
      v169 = 0LL;
      v166 = 0LL;
      v167 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v170);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v171);
      v49 = v141;
      v166 = *this;
      v172 = 0;
      v173 = 0LL;
      v50 = BLTRECORD::bBitBlt((BLTRECORD *)&inited, &v166, (struct BLTRECORD::PROXYDCOBJ *)&v181, v141);
    }
    v139 = v50;
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v166);
LABEL_62:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v181);
    goto LABEL_63;
  }
  if ( (unsigned int)bCvtPts1(v194, (__int64)&v211, 2LL) )
  {
    v53 = v211;
    v51 = v214;
    v52 = v213;
    v99 = v212;
    a7 = v211;
    goto LABEL_152;
  }
LABEL_158:
  EngSetLastError(0x57u);
LABEL_159:
  v139 = 0;
LABEL_160:
  v49 = v141;
  v48 = v144;
LABEL_63:
  if ( v148 )
  {
    DC::dwSetLayout((__int64)*this, 0xFFFFFFFFLL, v156);
  }
  if ( v145 )
  {
    SURFACE::vClearIncludeSprites();
    v56 = 0LL;
    if ( (v49 & 0xD4) != 0
      && (*((_DWORD *)v174 + 11) & 1) == 0
      && (*((_DWORD *)v174 + 9) & 0x4000) != 0
      && v48 != *((_QWORD *)*this + 62)
      && (*(_DWORD *)(v48 + 112) & 0x800) != 0 )
    {
      v56 = (struct SURFACE *)v174[62];
      SURFACE::bUnMap((__int64)v56);
    }
    v57 = *this;
    v58 = 0LL;
    if ( (*((_DWORD *)*this + 11) & 1) == 0 && (*((_DWORD *)v57 + 9) & 0x4000) != 0 )
    {
      v58 = (struct SURFACE *)*((_QWORD *)v57 + 62);
      SURFACE::bUnMap((__int64)v58);
    }
    UNDORENDERLOCKCOUNTS::UNDORENDERLOCKCOUNTS((UNDORENDERLOCKCOUNTS *)&v164, v55);
    if ( (a13 & 2) == 0 || !*(_DWORD *)(W32GetUserSessionState() + 37460) )
    {
      GreMovePointer(*(_QWORD *)(v48 + 48), (unsigned int)v75, SHIDWORD(v161), 0);
    }
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(_QWORD *)(v160 + 56));
    v59 = v165;
    if ( v165 )
    {
      *(_DWORD *)(v165 + 340) = (_DWORD)v164;
      *(_DWORD *)(v59 + 344) = HIDWORD(v164);
    }
    GrepStretchReMapSurface((struct XDCOBJ *)this, v58);
    GrepStretchReMapSurface((struct XDCOBJ *)&v174, v56);
  }
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v189, v51, v52, v53);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v174);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&inited);
  return v139;
}

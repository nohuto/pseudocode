/*
 * XREFs of ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 * Callers:
 *     NtGdiLineTo
 * Callees:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 */

__int64 __fastcall GrepLineTo(struct XDCOBJ *this, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rcx
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  unsigned int v7; // esi
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  LINEATTRS *v11; // r15
  int v12; // edi
  int v13; // edi
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r13
  int v19; // ecx
  int v20; // r8d
  char v21; // r8
  __int64 v22; // r12
  int v23; // r12d
  int v24; // r14d
  unsigned int v25; // r15d
  unsigned int v26; // r11d
  int v27; // eax
  __int64 v29; // rdx
  __int64 *v30; // r9
  __int64 v31; // r9
  int v32; // r8d
  int v33; // r9d
  int *v34; // r14
  __int64 v35; // rdx
  unsigned int v36; // ecx
  _DWORD *v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  __int32 v40; // r12d
  __int32 v41; // r15d
  __int32 v42; // r11d
  __int32 v43; // r14d
  __int32 v44; // r10d
  __int32 v45; // edx
  __int32 v46; // r9d
  int v47; // r15d
  _DWORD *v48; // rcx
  int v49; // eax
  int v50; // r10d
  int v51; // edx
  int v52; // eax
  int v53; // r11d
  int v54; // r9d
  struct Gre::Base::SESSION_GLOBALS *v55; // rax
  _DWORD *v56; // rcx
  int v57; // eax
  _DWORD *v58; // r15
  __int64 v59; // r8
  struct ECLIPOBJ *v60; // rdx
  __int64 v61; // rcx
  int v62; // edx
  struct REGION *v63; // rax
  __int64 v64; // r11
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // rcx
  __int64 v68; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v69; // [rsp+50h] [rbp-B0h] BYREF
  int v70; // [rsp+58h] [rbp-A8h]
  int v71; // [rsp+5Ch] [rbp-A4h]
  unsigned int v72; // [rsp+60h] [rbp-A0h]
  unsigned int v73; // [rsp+64h] [rbp-9Ch]
  unsigned int v74; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v75; // [rsp+6Ch] [rbp-94h]
  BOOL (__stdcall *v76)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX); // [rsp+70h] [rbp-90h] BYREF
  __int32 v77; // [rsp+78h] [rbp-88h]
  __int32 v78; // [rsp+7Ch] [rbp-84h]
  int v79; // [rsp+80h] [rbp-80h]
  int v80; // [rsp+84h] [rbp-7Ch]
  int v81; // [rsp+88h] [rbp-78h]
  BOOL (__stdcall *v82)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX); // [rsp+90h] [rbp-70h] BYREF
  bool v83; // [rsp+98h] [rbp-68h]
  LINEATTRS *v84; // [rsp+A0h] [rbp-60h]
  __m128i v85; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-40h]
  __int16 v87; // [rsp+C8h] [rbp-38h]
  __m128i v88; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v89; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v90; // [rsp+F0h] [rbp-10h]
  int v91; // [rsp+F8h] [rbp-8h]
  __int64 v92; // [rsp+100h] [rbp+0h] BYREF
  int v93; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v94; // [rsp+110h] [rbp+10h]
  __int64 v95; // [rsp+118h] [rbp+18h]
  __int128 v96; // [rsp+120h] [rbp+20h] BYREF
  __int128 v97; // [rsp+130h] [rbp+30h] BYREF
  __int128 v98; // [rsp+140h] [rbp+40h] BYREF
  __int128 v99; // [rsp+150h] [rbp+50h]
  __int16 v100; // [rsp+160h] [rbp+60h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  _QWORD v102[70]; // [rsp+170h] [rbp+70h] BYREF

  v73 = a3;
  v4 = *(_QWORD *)this;
  v5 = a3;
  v6 = a2;
  v72 = a2;
  v7 = 1;
  if ( (*(_DWORD *)(v4 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(v4 + 976) + 208LL);
  DC::QuickInitXform(v4, (__int64)&v76, 516LL);
  v9 = *(_QWORD *)this;
  v83 = v8 != 2;
  v82 = v76;
  v10 = *(_QWORD *)(v9 + 976);
  v11 = (LINEATTRS *)(v9 + 208);
  v84 = (LINEATTRS *)(v9 + 208);
  v12 = *(_DWORD *)(v10 + 152);
  if ( (v12 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v9, *(_QWORD *)(v10 + 160));
  }
  if ( (v12 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)this, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 168LL));
  }
  v13 = 0;
  if ( (v11->fl & 0xB) != 0 )
  {
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 248LL) & 1) != 0 )
  {
    goto LABEL_27;
  }
  v14 = (Gre::Base *)*((unsigned int *)v82 + 8);
  if ( ((unsigned __int8)v14 & 2) == 0 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 208LL) == 2 )
  {
    goto LABEL_27;
  }
  v15 = Gre::Base::Globals(v14);
  v95 = 0LL;
  v94 = v15;
  v92 = 0LL;
  v93 = 0;
  v96 = 0LL;
  v97 = 0LL;
  PushThreadGuardedObject(
    (__int64)&v96,
    (__int64)&v92,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  v98 = 0LL;
  v99 = 0LL;
  PushThreadGuardedObject(
    (__int64)&v98,
    (__int64)&v92,
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  v100 = 256;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0;
  v92 = 0LL;
  v102[1] = 0LL;
  v102[0] = 0LL;
  v101 = 0LL;
  v16 = DEVLOCKOBJ::bLock((__int64)&v89, (__int64)this, 0LL);
  v17 = *(_QWORD *)this;
  if ( !v16 )
  {
    if ( !*(_QWORD *)(v17 + 496) || (v27 = *(_DWORD *)(v17 + 36), (v27 & 0x1000) != 0) && (v27 & 0x4000) == 0 )
    {
      v13 = 1;
    }
    v7 = v13;
LABEL_24:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v89);
    return v7;
  }
  v18 = *(_QWORD *)(v17 + 496);
  if ( !v18 )
  {
    goto LABEL_26;
  }
  v19 = *(_DWORD *)(v18 + 112);
  if ( (v19 & 0x100) == 0 )
  {
    if ( !*(_WORD *)(v18 + 100) && (v19 & 0x20) == 0 )
    {
      v76 = EngLineTo;
      goto LABEL_16;
    }
LABEL_26:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v89);
LABEL_27:
    v74 = v6;
    v75 = v5;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v89, this, 1);
    if ( *((_QWORD *)&v89 + 1) )
    {
      v85.m128i_i64[1] = 1LL;
      v85.m128i_i64[0] = (__int64)&v74;
      v86 = 0LL;
      v87 = 0;
      if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)&v89, (__int64)&v82, (__int64)&v85, 1LL) )
      {
        v29 = *(_QWORD *)this;
        if ( (*(_DWORD *)(*((_QWORD *)&v89 + 1) + 72LL) & 1) != 0 )
        {
          v30 = (__int64 *)(*((_QWORD *)&v89 + 1) + 64LL);
        }
        else
        {
          v30 = (__int64 *)(*(_QWORD *)(*((_QWORD *)&v89 + 1) + 40LL)
                          + 8
                          * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v89 + 1) + 40LL) + 20LL) - 1) + 3LL));
        }
        v31 = *v30;
        *(_DWORD *)(*(_QWORD *)(v29 + 976) + 152LL) &= 0xFFFFFCFF;
        *(_DWORD *)(*(_QWORD *)(v29 + 976) + 216LL) = v74;
        *(_DWORD *)(*(_QWORD *)(v29 + 976) + 220LL) = v75;
        *(_QWORD *)(*(_QWORD *)(v29 + 976) + 8LL) = v31;
        if ( (*(_DWORD *)(*(_QWORD *)this + 248LL) & 1) == 0
          && !(unsigned int)EPATHOBJ_bStrokeAndOrFill(
                              (struct _PATHOBJ *)&v89,
                              (POINTL **)this,
                              v11,
                              (XFORMOBJ *)&v82,
                              1u) )
        {
          v7 = 0;
        }
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    EPATHOBJ::vUnlock((__int64)&v89);
    PATH_CORE::~PATH_CORE((__int64)v102);
    if ( (_DWORD)v99 )
    {
      PopThreadGuardedObject((__int64)&v97);
    }
    return v7;
  }
  v76 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX))(*(_QWORD *)(v17 + 48) + 2928LL);
  if ( !v76 )
  {
    goto LABEL_26;
  }
LABEL_16:
  v20 = *((_DWORD *)v82 + 8);
  if ( (v20 & 2) != 0 )
  {
    v32 = *((int *)v82 + 6) >> 4;
    v33 = *((int *)v82 + 7) >> 4;
    v25 = v6 + v32;
    v34 = *(int **)(v17 + 976);
    v26 = v5 + v33;
    if ( (v34[38] & 0x100) != 0 )
    {
      v23 = v34[2] >> 4;
      v24 = v34[3] >> 4;
    }
    else
    {
      v23 = v32 + v34[54];
      v24 = v33 + v34[55];
    }
  }
  else
  {
    v69 = __PAIR64__(v5, v6);
    v21 = v20 & 0x43;
    v22 = *(_QWORD *)(v17 + 976);
    if ( (*(_DWORD *)(v22 + 152) & 0x200) != 0 )
    {
      v23 = *(_DWORD *)(v22 + 216);
      v70 = v23;
      v24 = *(_DWORD *)(*(_QWORD *)(v17 + 976) + 220LL);
      v71 = v24;
      if ( v21 != 67 )
      {
        bCvtPts1((__int64)v82, (__int64)&v69, 2LL);
        v24 = v71;
        v23 = v70;
      }
    }
    else
    {
      if ( v21 != 67 )
      {
        bCvtPts1((__int64)v82, (__int64)&v69, 1LL);
      }
      v67 = *(_QWORD *)(*(_QWORD *)this + 976LL);
      v23 = *(int *)(v67 + 8) >> 4;
      v24 = *(int *)(v67 + 12) >> 4;
    }
    v25 = v69;
    v26 = HIDWORD(v69);
  }
  LODWORD(v69) = v24;
  v81 = v23;
  v80 = v24;
  v79 = v23;
  if ( v25 + 134217726 > 0xFFFFFFC || v26 + 134217726 > 0xFFFFFFC )
  {
    EngSetLastError(0x57u);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v89);
    return 0LL;
  }
  else
  {
    v35 = *(_QWORD *)this;
    v36 = v72;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) &= 0xFFFFFCFF;
    *(_DWORD *)(*(_QWORD *)(v35 + 976) + 216LL) = v36;
    *(_DWORD *)(*(_QWORD *)(v35 + 976) + 220LL) = v73;
    *(_DWORD *)(*(_QWORD *)(v35 + 976) + 8LL) = 16 * v25;
    *(_DWORD *)(*(_QWORD *)(v35 + 976) + 12LL) = 16 * v26;
    v37 = *(_DWORD **)this;
    v38 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 1;
    v39 = *(unsigned int *)(*(_QWORD *)this + 8 * v38 + 1016);
    v40 = v39 + v23;
    LODWORD(v35) = *(_DWORD *)(*(_QWORD *)this + 8 * v38 + 1020);
    v41 = v39 + v25;
    v42 = v35 + v26;
    v78 = v41;
    v43 = v35 + v24;
    v77 = v42;
    if ( (unsigned int)(v40 + 134217726) <= 0xFFFFFFC
      && (unsigned int)(v43 + 134217726) <= 0xFFFFFFC
      && (unsigned int)(v41 + 134217726) <= 0xFFFFFFC
      && (unsigned int)(v42 + 134217726) <= 0xFFFFFFC )
    {
      if ( v40 > v41 )
      {
        v44 = v41;
        v88.m128i_i32[0] = v41;
        v45 = v40 + 1;
      }
      else
      {
        v44 = v40;
        v88.m128i_i32[0] = v40;
        v45 = v41 + 1;
      }
      v88.m128i_i32[2] = v45;
      if ( v43 > v42 )
      {
        v88.m128i_i32[1] = v42;
        v46 = v43 + 1;
      }
      else
      {
        v46 = v42 + 1;
        v88.m128i_i32[1] = v43;
        v42 = v43;
      }
      v88.m128i_i32[3] = v46;
      v47 = v37[9];
      if ( (v47 & 0xE0) != 0 )
      {
        v48 = &v37[2 * (v37[10] & 1)];
        v49 = v48[254];
        v50 = v44 - v49;
        v51 = v45 - v49;
        v52 = v48[255];
        v53 = v42 - v52;
        v54 = v46 - v52;
        if ( (v47 & 0x20) != 0 )
        {
          if ( v50 < v37[266] )
          {
            v37[266] = v50;
          }
          if ( v53 < v37[267] )
          {
            v37[267] = v53;
          }
          if ( v51 > v37[268] )
          {
            v37[268] = v51;
          }
          if ( v54 > v37[269] )
          {
            v37[269] = v54;
          }
        }
        v39 = *(_QWORD *)this;
        if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0x80u) != 0 )
        {
          if ( v50 < *(_DWORD *)(v39 + 1096) )
          {
            *(_DWORD *)(v39 + 1096) = v50;
          }
          if ( v53 < *(_DWORD *)(v39 + 1100) )
          {
            *(_DWORD *)(v39 + 1100) = v53;
          }
          if ( v51 > *(_DWORD *)(v39 + 1104) )
          {
            *(_DWORD *)(v39 + 1104) = v51;
          }
          if ( v54 > *(_DWORD *)(v39 + 1108) )
          {
            *(_DWORD *)(v39 + 1108) = v54;
          }
        }
      }
      v55 = Gre::Base::Globals((Gre::Base *)v39);
      v56 = *(_DWORD **)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 144LL) != *((_QWORD *)v55 + 22) )
      {
        if ( (v57 = v56[250], v69 = 0LL, v88.m128i_i32[0] >= v57)
          && v88.m128i_i32[2] <= v56[252]
          && v88.m128i_i32[1] >= v56[251]
          && v88.m128i_i32[3] <= v56[253]
          || (v69 = (unsigned __int64)(v56 + 442),
              v63 = XDCOBJ::prgnEffRao((DC **)this),
              XCLIPOBJ::vSetup(v64, (__int64)v63, (__int64)&v88, 0LL),
              *(_DWORD *)(v69 + 4) != *(_DWORD *)(v69 + 12))
          && *(_DWORD *)(v69 + 8) != *(_DWORD *)(v69 + 16) )
        {
          v58 = (_DWORD *)(*(_QWORD *)this + 1336LL);
          if ( *v58 == -1 )
          {
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) |= 2u;
          }
          v59 = *(_QWORD *)(*(_QWORD *)this + 976LL);
          v60 = (struct ECLIPOBJ *)*(unsigned int *)(v59 + 152);
          if ( ((*(_BYTE *)(*(_QWORD *)this + 316LL) | *(_BYTE *)(v59 + 152)) & 2) != 0 )
          {
            LODWORD(v68) = 0;
            *(_DWORD *)(v59 + 152) = (unsigned int)v60 & 0xFFFFFFFD;
            *(_DWORD *)(*(_QWORD *)this + 316LL) &= ~2u;
            EBRUSHOBJ::vInitBrush(
              (__int64)v58,
              *(_QWORD *)this,
              *(_QWORD *)(*(_QWORD *)this + 144LL),
              *(_QWORD *)(*(_QWORD *)this + 88LL),
              *(_QWORD *)(v18 + 128),
              v18,
              v68);
          }
          if ( (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0) != 0 && (v58[30] & 0x100) == 0 )
          {
            v85 = v88;
            XDCOBJ::vAccumulateTight(this, v60, &v85);
          }
          ++*(_DWORD *)(v18 + 92);
          if ( !((unsigned int (__fastcall *)(__int64, unsigned __int64, _DWORD *, _QWORD, __int32, __int32, __int32, __m128i *, int))v76)(
                  v18 + 24,
                  v69,
                  v58,
                  (unsigned int)v40,
                  v43,
                  v78,
                  v77,
                  &v88,
                  (((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 212LL) - 1) & 0xF) + 1) | ((((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 212LL) - 1) & 0xF)
                                                                                                 + 1) << 8)) )
          {
            v61 = *(_QWORD *)this;
            v62 = 16 * v79;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) &= ~0x200u;
            *(_DWORD *)(*(_QWORD *)(v61 + 976) + 152LL) |= 0x100u;
            *(_DWORD *)(*(_QWORD *)(v61 + 976) + 8LL) = v62;
            *(_DWORD *)(*(_QWORD *)(v61 + 976) + 12LL) = 16 * v80;
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v89);
            v6 = v72;
            v5 = v73;
            v11 = v84;
            goto LABEL_27;
          }
        }
      }
      goto LABEL_24;
    }
    EngSetLastError(0x57u);
    v65 = *(_QWORD *)this;
    v66 = 16 * v81;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(v65 + 976) + 152LL) |= 0x100u;
    *(_DWORD *)(*(_QWORD *)(v65 + 976) + 8LL) = v66;
    *(_DWORD *)(*(_QWORD *)(v65 + 976) + 12LL) = 16 * v69;
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v89);
    return 0LL;
  }
}

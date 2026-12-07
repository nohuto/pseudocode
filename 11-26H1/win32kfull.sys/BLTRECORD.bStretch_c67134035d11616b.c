/*
 * XREFs of ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333333@Z
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KJJ@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@PROXYDCOBJ@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bStretch(
        BLTRECORD *this,
        struct XDCOBJ *a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  _DWORD *v5; // r13
  char v6; // bl
  __int64 v10; // r14
  __int64 v11; // rcx
  char v12; // di
  int v13; // r8d
  struct SURFACE *v14; // rbx
  __int64 v16; // rcx
  char v17; // r9
  int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  ULONG v24; // ecx
  __m128i *v25; // r13
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r11
  __m128i v29; // xmm1
  __int64 v30; // rax
  __int64 v31; // r11
  __m128i v32; // xmm1
  unsigned int v33; // r11d
  struct REGION *v34; // rax
  struct ECLIPOBJ *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  _DWORD *v38; // rbx
  __int64 v39; // r9
  BOOL (__stdcall *v40)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD); // r15
  __int32 v41; // ecx
  int v42; // r8d
  bool v43; // cc
  __int64 v44; // r8
  __int64 v45; // r10
  int v46; // ebx
  __int64 v47; // rdi
  __int64 v48; // r12
  struct SURFACE *v49; // rax
  char v50; // [rsp+70h] [rbp-90h]
  unsigned int v51; // [rsp+74h] [rbp-8Ch] BYREF
  int v52; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+7Ch] [rbp-84h] BYREF
  int v54; // [rsp+80h] [rbp-80h] BYREF
  int v55; // [rsp+84h] [rbp-7Ch] BYREF
  int v56; // [rsp+88h] [rbp-78h] BYREF
  int v57; // [rsp+8Ch] [rbp-74h] BYREF
  int v58; // [rsp+90h] [rbp-70h] BYREF
  __int128 v59; // [rsp+98h] [rbp-68h] BYREF
  __m128i v60; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v61[104]; // [rsp+C0h] [rbp-40h] BYREF
  struct SURFACE *v62; // [rsp+128h] [rbp+28h]
  _BYTE v63[112]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v64[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __m128i v65[9]; // [rsp+1A4h] [rbp+A4h] BYREF

  v5 = (_DWORD *)((char *)this + 128);
  v6 = a4;
  v51 = a4;
  v10 = 0LL;
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 128)) )
  {
    goto LABEL_35;
  }
  if ( (v6 & 0xD4) == 0 )
  {
    if ( (unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 168)) )
    {
      if ( !BLTRECORD::pSurfMskOut(this)
        || *((int *)this + 42) >= 0
        && *((int *)this + 43) >= 0
        && (v11 = *((_QWORD *)this + 8), *((_DWORD *)this + 44) <= *(_DWORD *)(v11 + 56))
        && *((_DWORD *)this + 45) <= *(_DWORD *)(v11 + 60) )
      {
        v12 = v51;
        *(_QWORD *)&v59 = 0LL;
        BYTE8(v59) = 0;
        HIDWORD(v59) = 0;
        if ( (v51 & 0x10000) == 0 || (unsigned int)BLTRECORD::bStretch(this, (struct SURFMEM *)&v59, a5) )
        {
          v13 = *((_DWORD *)this + 35) + *((_DWORD *)this + 39) - *((_DWORD *)this + 33);
          *((_DWORD *)this + 40) = *((_DWORD *)this + 34) + *((_DWORD *)this + 38) - *v5;
          *((_DWORD *)this + 41) = v13;
          OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v63, a2);
          v14 = XDCOBJ::pSurfaceEff(a2);
          APIDCOBJ::APIDCOBJ((APIDCOBJ *)v61, (struct OPTAPIDCOBJ *)v63);
          v62 = v14;
          LODWORD(v10) = BLTRECORD::bBitBlt(this, a2, (struct BLTRECORD::PROXYDCOBJ *)v61, v12);
          APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v61);
          OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v63);
        }
        SURFMEM::~SURFMEM((__int64)&v59);
        return (unsigned int)v10;
      }
    }
    goto LABEL_35;
  }
  v16 = *(_QWORD *)a3;
  if ( !*(_QWORD *)a3 )
  {
    goto LABEL_35;
  }
  v17 = 1;
  v18 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  v19 = *(_QWORD *)(*((_QWORD *)this + 6) + 48LL);
  if ( (v18 & 0x200) == 0 || !v19 || (*(_DWORD *)(v19 + 40) & 0x20000) == 0 )
  {
    v17 = 0;
  }
  v50 = v17;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 48LL) != *(_QWORD *)(v16 + 48)
    && (v18 & 0x4000) == 0
    && !_bittest((const signed __int32 *)(v16 + 36), 0xEu)
    && !v17
    && (*((_WORD *)XDCOBJ::pSurfaceEff(a2) + 50) || *((_QWORD *)XDCOBJ::pSurfaceEff(a2) + 3))
    && (*((_WORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 50)
     || *((_QWORD *)BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3) + 3)) )
  {
    goto LABEL_35;
  }
  if ( !(unsigned int)BLTRECORD::bOrderAmnesia((BLTRECORD *)v16, (BLTRECORD *)((char *)this + 168)) )
  {
    goto LABEL_35;
  }
  if ( BLTRECORD::pSurfMskOut(this) )
  {
    if ( *((int *)this + 42) < 0
      || *((int *)this + 43) < 0
      || (v20 = *((_QWORD *)this + 8), *((_DWORD *)this + 44) > *(_DWORD *)(v20 + 56))
      || *((_DWORD *)this + 45) > *(_DWORD *)(v20 + 60) )
    {
      if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x200000000000LL) )
      {
        v51 = *((_DWORD *)this + 41);
        v52 = *((_DWORD *)this + 40);
        v53 = *((_DWORD *)this + 39);
        v54 = *((_DWORD *)this + 38);
        v55 = *((_DWORD *)this + 45);
        v56 = *((_DWORD *)this + 44);
        v57 = *((_DWORD *)this + 43);
        v58 = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v21,
          byte_14038044B,
          v22,
          v23,
          (__int64)&v58,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v51);
      }
      goto LABEL_35;
    }
  }
  v25 = (__m128i *)((char *)this + 152);
  if ( !(unsigned int)BLTRECORD::bOrderStupid(this, (BLTRECORD *)((char *)this + 152)) )
  {
LABEL_35:
    v24 = 87;
LABEL_36:
    EngSetLastError(v24);
    return 0LL;
  }
  if ( a5 != 4
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) != 2
    && !BLTRECORD::pSurfMskOut(this)
    && (*((_DWORD *)this + 49) & 0x18) == 0 )
  {
    v26 = v25->m128i_i32[0] + *((_DWORD *)this + 34) - *((_DWORD *)this + 40) - *((_DWORD *)this + 32);
    v27 = *((_DWORD *)this + 35) + *((_DWORD *)this + 39) - *((_DWORD *)this + 41) - *((_DWORD *)this + 33);
    if ( (unsigned int)(v26 + 1) <= 2 && (unsigned int)(v27 + 1) <= 2 )
    {
      return BLTRECORD::bBitBlt(this, a2, a3, v6, v26, v27);
    }
  }
  if ( !*(_QWORD *)(*(_QWORD *)a2 + 496LL) || !*(_QWORD *)(*(_QWORD *)a3 + 496LL) )
  {
    return 1LL;
  }
  if ( (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() )
  {
    v28 = *(_QWORD *)a2;
    v29 = *v25;
    v30 = (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL) + 127;
    v59 = *((_OWORD *)this + 8);
    v60 = v29;
    if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v59, (const struct _POINTL *)(v28 + 8 * v30), 1)
      || !(unsigned int)ERECTL::bOffsetAdd(
                          (ERECTL *)&v60,
                          (const struct _POINTL *)(*(_QWORD *)a3 + 1016LL + 8
                                                                          * (*(_DWORD *)(*(_QWORD *)a3 + 40LL) & 1LL)),
                          1) )
    {
      v24 = 534;
      goto LABEL_36;
    }
    if ( (*(_DWORD *)(v31 + 36) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate(a2, (BLTRECORD *)((char *)this + 128));
    }
    v32 = v60;
    *((_OWORD *)this + 8) = v59;
    *v25 = v32;
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate(a2, (BLTRECORD *)((char *)this + 128));
    }
    ERECTL::bOffsetAdd(
      (BLTRECORD *)((char *)this + 128),
      (const struct _POINTL *)(*(_QWORD *)a2 + 1016LL + 8 * (*(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL)),
      0);
    ERECTL::bOffsetAdd(
      (BLTRECORD *)((char *)this + 152),
      (const struct _POINTL *)(*(_QWORD *)a3 + 1016LL + 8LL * (v33 & *(_DWORD *)(*(_QWORD *)a3 + 40LL))),
      0);
  }
  v34 = XDCOBJ::prgnEffRao((DC **)a2);
  ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v64, v34, (BLTRECORD *)((char *)this + 128), 0LL);
  if ( ERECTL::bEmpty((ERECTL *)v65) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0
    && ((v6 & 0xE8) == 0 || (v36 = *((_QWORD *)this + 10)) != 0 && (*(_DWORD *)(v36 + 120) & 0x100) == 0) )
  {
    v60 = v65[0];
    XDCOBJ::vAccumulateTight(a2, v35, &v60);
  }
  BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
  v37 = *((_QWORD *)this + 7);
  v38 = *(_DWORD **)(v37 + 48);
  if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) != 0 )
  {
    BLTRECORD::PROXYDCOBJ::pSurfaceEff(a3);
    v37 = *((_QWORD *)this + 7);
  }
  v39 = *((_QWORD *)this + 6);
  if ( (*(_DWORD *)(v39 + 112) & 0x2000) != 0 )
  {
    v40 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG, BRUSHOBJ *, DWORD))(v19 + 3232);
  }
  else
  {
    v40 = EngStretchBltROP;
  }
  if ( !v50 )
  {
    if ( a5 == 4 && (*(_BYTE *)(v19 + 1808) & 0x10) == 0 )
    {
      v40 = EngStretchBltROP;
    }
    if ( *(_WORD *)(v37 + 100) == 1 && v38 && (v38[10] & 0x20000) != 0 )
    {
      v41 = v38[644];
      if ( v25->m128i_i32[0] < v41 )
      {
        goto LABEL_84;
      }
      v42 = v38[645];
      if ( *((_DWORD *)this + 39) < v42 || *((_DWORD *)this + 40) > *(_DWORD *)(v37 + 56) + v41 )
      {
        goto LABEL_84;
      }
      v43 = *((_DWORD *)this + 41) <= v42 + *(_DWORD *)(v37 + 60);
    }
    else
    {
      if ( v25->m128i_i32[0] < 0 || *((int *)this + 39) < 0 || *((_DWORD *)this + 40) > *(_DWORD *)(v37 + 56) )
      {
        goto LABEL_84;
      }
      v43 = *((_DWORD *)this + 41) <= *(_DWORD *)(v37 + 60);
    }
    if ( v43 )
    {
LABEL_85:
      if ( v39 == v37 && (unsigned int)bIntersect((__int64)this + 152, (__int64)this + 128) )
      {
        v40 = EngStretchBltROP;
      }
      goto LABEL_88;
    }
LABEL_84:
    v40 = EngStretchBltROP;
    goto LABEL_85;
  }
LABEL_88:
  BLTRECORD::vMirror(this, (BLTRECORD *)((char *)this + 128));
  v44 = 0LL;
  ++*(_DWORD *)(*((_QWORD *)this + 6) + 92LL);
  v45 = *(_QWORD *)a2;
  v46 = *((_DWORD *)this + 48);
  v47 = *((_QWORD *)this + 10);
  v48 = *((_QWORD *)this + 9);
  if ( *(__int16 *)(v45 + 178) >= 0 )
  {
    v44 = v45 + 176;
  }
  if ( v46 != 52428 )
  {
    v49 = BLTRECORD::pSurfMskOut(this);
    v10 = ((unsigned __int64)v49 + 24) & -(__int64)(v49 != 0LL);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _BYTE *, __int64, __int64, __int64, char *, char *, char *, _DWORD, __int64, int))v40)(
           (*((_QWORD *)this + 6) + 24LL) & -(__int64)(*((_QWORD *)this + 6) != 0LL),
           (*((_QWORD *)this + 7) + 24LL) & -(__int64)(*((_QWORD *)this + 7) != 0LL),
           v10,
           v64,
           v48,
           v44,
           v45 + 1192,
           (char *)this + 128,
           (char *)this + 152,
           (char *)this + 168,
           a5,
           v47,
           v46);
}

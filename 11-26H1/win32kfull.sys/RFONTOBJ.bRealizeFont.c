/*
 * XREFs of ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     ??$AllocateIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55@Z
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?bGetDEVICEMETRICS@RFONTOBJ@@QEAAHPEAU_FD_DEVICEMETRICS@@@Z
 *     ?bGetNtoWScales@@YAHPEAVEPOINTFL@@AEAVXDCOBJ@@PEAU_FD_XFORM@@AEAVPFEOBJ@@PEAH@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?QueryFontCaps@PDEVOBJ@@QEAAJKPEAK@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     ?ulSimpleDeviceOrientation@@YAKAEAVRFONTOBJ@@@Z
 *     ?ulSimpleOrientation@RFONTOBJ@@QEAAKAEAVXDCOBJ@@@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vSetNotionalToDevice@RFONTOBJ@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     GetFontIntensityCorrection
 *     memset_0
 *     UmfdQueryFontCapsEx
 */

__int64 __fastcall RFONTOBJ::bRealizeFont(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        const wchar_t *a3,
        struct tagENUMLOGFONTEXDVW *a4,
        struct PFE *a5,
        struct _FD_XFORM *a6,
        struct _POINTL *const a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        int a11,
        unsigned int a12)
{
  struct XDCOBJ *v15; // rsi
  Gre::Base *v16; // rcx
  struct _FD_GLYPHSET *v17; // r15
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r12
  __int64 v21; // rax
  const wchar_t *v22; // r15
  int v23; // ecx
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __m128i v28; // xmm0
  int v29; // r9d
  unsigned int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rax
  __m128i v33; // xmm0
  int v34; // r9d
  unsigned int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rax
  __m128i v38; // xmm0
  int v39; // r9d
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rax
  __m128i v43; // xmm0
  int v44; // r9d
  unsigned int v45; // r8d
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // r14
  __int64 v50; // rdi
  __int64 SessionState; // rax
  __int64 v52; // rdx
  _DWORD *v53; // rcx
  int v54; // eax
  unsigned int v55; // edi
  __int64 v56; // r15
  __int64 v57; // r15
  __int64 v58; // r14
  _DWORD *v59; // rax
  __int64 v60; // rdx
  int v61; // edx
  int v63; // eax
  int v64; // eax
  int v65; // ecx
  int inited; // eax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdi
  bool v70; // zf
  int v71; // ecx
  _QWORD *v72; // rcx
  HDEV v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // r13
  _QWORD *v77; // rcx
  __int64 v78; // rdx
  _QWORD *v79; // rax
  unsigned int v80; // edx
  int v81; // ecx
  __int64 v82; // rcx
  char v83; // dl
  __int64 v84; // rcx
  const wchar_t *v85; // rdi
  __int64 v86; // rcx
  unsigned __int8 *v87; // rcx
  float v88; // xmm0_4
  int v89; // edx
  __int64 v90; // rdx
  __int64 v91; // rdx
  unsigned int v92; // ecx
  unsigned int v93; // esi
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 *v99; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v100; // [rsp+58h] [rbp-A8h] BYREF
  const wchar_t *v101; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v102[4]; // [rsp+68h] [rbp-98h] BYREF
  struct XDCOBJ *v103; // [rsp+70h] [rbp-90h]
  unsigned int v104; // [rsp+78h] [rbp-88h] BYREF
  int v105; // [rsp+7Ch] [rbp-84h]
  __int64 v106; // [rsp+80h] [rbp-80h] BYREF
  __int64 v107; // [rsp+88h] [rbp-78h]
  _FD_DEVICEMETRICS v108; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Str2[32]; // [rsp+110h] [rbp+10h] BYREF

  v99 = (__int64 *)a5;
  v103 = a2;
  v15 = a2;
  v17 = PFEOBJ::pfdg(&v99, (__int64)a2);
  if ( !v17 )
  {
    goto LABEL_81;
  }
  v18 = AllocateIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(v16);
  *(_QWORD *)this = v18;
  if ( !v18 )
  {
    PFEOBJ::vFreepfdg((__int64 ***)&v99, v19);
    goto LABEL_81;
  }
  v107 = *(_QWORD *)a5;
  v20 = v107;
  v101 = a3;
  *(_DWORD *)(*(_QWORD *)this + 32LL) = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v101);
  *(_DWORD *)(*(_QWORD *)this + 36LL) = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v101);
  *(_DWORD *)(*(_QWORD *)this + 40LL) = a9;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = a8 | PFEOBJ::flFontType((PFEOBJ *)&v99);
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 4LL) = *((_DWORD *)a5 + 2);
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)(v20 + 88);
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 4) != 0 )
  {
    v21 = *((unsigned int *)a5 + 20);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 16LL) = v21;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 136LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 356LL) = *a6;
  *(struct _POINTL *)(*(_QWORD *)this + 656LL) = *a7;
  *(_QWORD *)(*(_QWORD *)this + 224LL) = *(_QWORD *)this + 232LL;
  RFONTOBJ::vSetNotionalToDevice(this, (struct EXFORMOBJ *)(*(_QWORD *)this + 224LL));
  *(_QWORD *)(*(_QWORD *)this + 120LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 128LL) = *(_QWORD *)a5;
  *(_QWORD *)(*(_QWORD *)this + 728LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 736LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 720LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 844LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 852LL) = *((_DWORD *)a5 + 3) & 0x100;
  *(_QWORD *)(*(_QWORD *)this + 104LL) = a3;
  *(_QWORD *)(*(_QWORD *)this + 112LL) = *((_QWORD *)a3 + 223);
  *(_DWORD *)(*(_QWORD *)this + 168LL) = 1;
  *(_DWORD *)(*(_QWORD *)this + 724LL) = *(_DWORD *)(*((_QWORD *)a5 + 4) + 48LL);
  *(_QWORD *)(*(_QWORD *)this + 472LL) = v17;
  v22 = (const wchar_t *)*((_QWORD *)a5 + 4);
  v101 = v22;
  v100 = 0;
  v102[0] = v22[58];
  RFONTOBJ::vXlatGlyphArray(this, v102, 1, &v100, 2u, 0);
  *(_DWORD *)(*(_QWORD *)this + 456LL) = v100;
  *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x40u;
  memset_0(&v108, 0, sizeof(v108));
  *(_QWORD *)(*(_QWORD *)this + 96LL) = *(_QWORD *)(v20 + 96);
  if ( !(unsigned int)RFONTOBJ::bGetDEVICEMETRICS((POINTL **)this, &v108) )
  {
    v91 = *(_QWORD *)this;
LABEL_127:
    memset(Str2, 0, sizeof(Str2));
    PushThreadGuardedObject((__int64)Str2, v91, (__int64)Win32FreePool);
    RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1LL);
    PopThreadGuardedObject((__int64)Str2);
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
    *(_QWORD *)this = 0LL;
    goto LABEL_45;
  }
  *(POINTE *)(*(_QWORD *)this + 392LL) = v108.pteBase;
  *(POINTE *)(*(_QWORD *)this + 412LL) = v108.pteSide;
  v23 = *(_DWORD *)(*(_QWORD *)v15 + 352LL);
  v24 = *(_OWORD *)(*(_QWORD *)v15 + 336LL);
  v25 = *(_QWORD *)this;
  *(_OWORD *)(v25 + 172) = *(_OWORD *)(*(_QWORD *)v15 + 320LL);
  *(_OWORD *)(v25 + 188) = v24;
  *(_DWORD *)(v25 + 204) = v23;
  if ( !(unsigned int)RFONTOBJ::bCalcLayoutUnits(this, v15)
    || !(unsigned int)bGetNtoWScales(
                        (struct EPOINTFL *)(*(_QWORD *)this + 212LL),
                        v15,
                        (struct _FD_XFORM *)(*(_QWORD *)this + 356LL),
                        (struct PFEOBJ *)&v99,
                        (int *)(*(_QWORD *)this + 220LL)) )
  {
    v91 = *(_QWORD *)this;
    goto LABEL_127;
  }
  v26 = 118LL;
  LODWORD(v27) = 0;
  v28 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
  *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 * *(float *)(*(_QWORD *)this + 412LL);
  v29 = _mm_cvtsi128_si32(v28);
  v30 = (unsigned __int8)(v29 >> 23);
  if ( v30 <= 0x9E )
  {
    v31 = v29 & 0x7FFFFFLL | 0x800000;
    v32 = v30 < 0x76 ? v31 >> (118 - (unsigned __int8)v30) : v31 << ((unsigned __int8)v30 - 118);
    v27 = (v32 + 0x80000000LL) >> 32;
    if ( v29 < 0 )
    {
      LODWORD(v27) = -(int)v27;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 320LL) = v27;
  LODWORD(v27) = 0;
  v33 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
  *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 * *(float *)(*(_QWORD *)this + 416LL);
  v34 = _mm_cvtsi128_si32(v33);
  v35 = (unsigned __int8)(v34 >> 23);
  if ( v35 <= 0x9E )
  {
    v36 = v34 & 0x7FFFFFLL | 0x800000;
    v37 = v35 < 0x76 ? v36 >> (118 - (unsigned __int8)v35) : v36 << ((unsigned __int8)v35 - 118);
    v27 = (v37 + 0x80000000LL) >> 32;
    if ( v34 < 0 )
    {
      LODWORD(v27) = -(int)v27;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 324LL) = v27;
  LODWORD(v27) = 0;
  v38 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 312LL));
  *(float *)v38.m128i_i32 = *(float *)v38.m128i_i32 * *(float *)(*(_QWORD *)this + 412LL);
  v39 = _mm_cvtsi128_si32(v38);
  v40 = (unsigned __int8)(v39 >> 23);
  if ( v40 <= 0x9E )
  {
    v41 = v39 & 0x7FFFFFLL | 0x800000;
    v42 = v40 < 0x76 ? v41 >> (118 - (unsigned __int8)v40) : v41 << ((unsigned __int8)v40 - 118);
    v27 = (v42 + 0x80000000LL) >> 32;
    if ( v39 < 0 )
    {
      LODWORD(v27) = -(int)v27;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 328LL) = v27;
  LODWORD(v27) = 0;
  v43 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 312LL));
  *(float *)v43.m128i_i32 = *(float *)v43.m128i_i32 * *(float *)(*(_QWORD *)this + 416LL);
  v44 = _mm_cvtsi128_si32(v43);
  v45 = (unsigned __int8)(v44 >> 23);
  if ( v45 <= 0x9E )
  {
    v46 = v44 & 0x7FFFFFLL | 0x800000;
    if ( v45 < 0x76 )
    {
      v26 = 118 - v45;
      v47 = v46 >> (118 - (unsigned __int8)v45);
    }
    else
    {
      v47 = v46 << ((unsigned __int8)v45 - 118);
    }
    v27 = (v47 + 0x80000000LL) >> 32;
    if ( v44 < 0 )
    {
      LODWORD(v27) = -(int)v27;
    }
  }
  *(_DWORD *)(*(_QWORD *)this + 332LL) = v27;
  *(_DWORD *)(*(_QWORD *)this + 428LL) = -1;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 976LL) + 208LL) == 1 )
  {
    v63 = *((_DWORD *)v22 + 12);
    if ( (v63 & 4) == 0 )
    {
      if ( (v63 & 0x10) != 0 )
      {
        v64 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfEscapement), v26);
      }
      else
      {
        v64 = ulSimpleDeviceOrientation(this);
      }
      goto LABEL_51;
    }
LABEL_87:
    v64 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfOrientation), v26);
LABEL_51:
    v48 = *(_QWORD *)this;
    *(_DWORD *)(*(_QWORD *)this + 388LL) = v64;
    goto LABEL_30;
  }
  *(_DWORD *)(*(_QWORD *)this + 388LL) = RFONTOBJ::ulSimpleOrientation(this, v15);
  v48 = 3600LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 388LL) >= 0xE10u && (*(_DWORD *)(*(_QWORD *)this + 724LL) & 0x10) != 0 )
  {
    goto LABEL_87;
  }
LABEL_30:
  v49 = 0;
  *(_DWORD *)(*(_QWORD *)this + 664LL) = a10;
  v50 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  v99 = (__int64 *)v50;
  SessionState = W32GetSessionState(v48, v26);
  v52 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 96LL) == *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24136LL) )
  {
    if ( (unsigned int)UmfdQueryFontCapsEx(*(_QWORD *)(v52 + 24), v52, &v104) != -1 )
    {
      v49 = v105;
    }
  }
  else if ( *(_QWORD *)(v50 + 3032) && (unsigned int)PDEVOBJ::QueryFontCaps((PDEVOBJ *)&v99, v52, &v104) != -1 )
  {
    v49 = v105;
  }
  v53 = *(_DWORD **)this;
  if ( (*(_DWORD *)(v50 + 40) & 0x2000) != 0 )
  {
    v54 = v53[3] & 0x10010000;
    v53[23] = 0;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
    v55 = v54 != 0 ? 400 : 800;
    v56 = *(_QWORD *)this;
    if ( a10 )
    {
      *(_DWORD *)(v56 + 88) = 2;
    }
    else
    {
      v57 = *(_QWORD *)(v56 + 104);
      if ( v57 )
      {
        v99 = (__int64 *)v57;
        if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v99) && *(_QWORD *)(v57 + 2976) )
        {
          v75 = *(_QWORD *)this;
          memset(Str2, 0, sizeof(Str2));
          PushThreadGuardedObject((__int64)Str2, v75, (__int64)vRestartbRealizeFont);
          *(_DWORD *)(*(_QWORD *)this + 88LL) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v57 + 2976))(
                                                  *(_QWORD *)(*(_QWORD *)this + 112LL),
                                                  *(_QWORD *)this);
          PopThreadGuardedObject((__int64)Str2);
        }
        if ( (*(_DWORD *)(v57 + 1808) & 0x40000000) != 0 )
        {
          v92 = 3 * PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v99);
          if ( v92 > 0x320 )
          {
            v55 = v92;
          }
          if ( v55 > 0x960 )
          {
            v55 = 2400;
          }
        }
      }
    }
    v53 = *(_DWORD **)this;
    v22 = v101;
    v52 = (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 88LL) - 1);
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 1 )
    {
      v93 = v53[85];
      if ( *((char *)v101 + 52) < 0 )
      {
        v52 = (unsigned int)v53[88];
        if ( v93 > 3 * (int)v52 )
        {
          v94 = *((int *)v101 + 4);
          v93 = v52;
          wcscpy((wchar_t *)Str2, L"Cambria Math");
          if ( wcsncmp((const wchar_t *)((char *)v101 + v94), (const wchar_t *)Str2, 0xDuLL) )
          {
            if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
            {
              v97 = *(_QWORD *)this;
              v100 = *(_DWORD *)(*(_QWORD *)this + 352LL);
              *(_DWORD *)v102 = *(_DWORD *)(v97 + 340);
              v98 = *((int *)v22 + 4);
              LODWORD(v99) = v55;
              v101 = (const wchar_t *)((char *)v22 + v98);
              v106 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v97,
                byte_1403804FC,
                v95,
                v96,
                (__int64)&v106,
                &v101,
                (__int64)&v99,
                (__int64)v102,
                (__int64)&v100);
            }
          }
        }
      }
      if ( (v49 & 2) == 0
        || (v53 = *(_DWORD **)this, (*(_DWORD *)(*(_QWORD *)this + 724LL) & 0x8000) != 0)
        && (v53[84] > 2 * v55 || v93 > v55) )
      {
        *(_DWORD *)(*(_QWORD *)this + 88LL) = 2;
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) != 2 )
    {
LABEL_39:
      v15 = v103;
      goto LABEL_40;
    }
    v15 = v103;
    if ( (v49 & 1) == 0 )
    {
      v53[22] = 1;
    }
  }
  else
  {
    v53[23] = 1;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
  }
LABEL_40:
  v58 = *(_QWORD *)(W32GetSessionState(v53, v52) + 96);
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) &= 0x8FFEFFFF;
  }
  v59 = *(_DWORD **)this;
  if ( a10 && v59[22] != 2 )
  {
    v60 = *(_QWORD *)this;
    memset(Str2, 0, sizeof(Str2));
    PushThreadGuardedObject((__int64)Str2, v60, (__int64)Win32FreePool);
    RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1LL);
    PopThreadGuardedObject((__int64)Str2);
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
    *(_QWORD *)this = 0LL;
LABEL_45:
    v61 = 0;
    return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v99, v61);
  }
  if ( !a11 || (v65 = 1, v59[97]) )
  {
    v65 = 0;
  }
  v59[162] = v65;
  inited = RFONTOBJ::bInitCache(this, a12);
  v68 = *(_QWORD *)this;
  if ( !inited )
  {
    v90 = *(_QWORD *)this;
    memset(Str2, 0, sizeof(Str2));
    PushThreadGuardedObject((__int64)Str2, v90, (__int64)Win32FreePool);
    RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1LL);
    PopThreadGuardedObject((__int64)Str2);
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(*(Gre::Base **)this);
LABEL_81:
    *(_QWORD *)this = 0LL;
    goto LABEL_45;
  }
  *(_QWORD *)(v68 + 696) = 0LL;
  v69 = *(_QWORD *)(W32GetSessionState(v68, v67) + 96);
  v106 = *(_QWORD *)(v69 + 20328);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    v106);
  v70 = (*(_DWORD *)(v69 + 24024))++ == -1;
  v71 = *(_DWORD *)(v69 + 24024);
  if ( v70 )
  {
    *(_DWORD *)(v69 + 24024) = 1;
    v71 = 1;
  }
  **(_DWORD **)this = v71;
  *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
  v72 = (_QWORD *)(*(_QWORD *)this + 672LL);
  if ( (*((_DWORD *)a3 + 10) & 0x800000) != 0 )
  {
    a3 = (const wchar_t *)*((_QWORD *)a3 + 439);
  }
  v73 = (HDEV)(a3 + 760);
  v74 = *((_QWORD *)a3 + 190);
  if ( *(const wchar_t **)(v74 + 8) != a3 + 760 )
  {
    goto LABEL_60;
  }
  v76 = v107;
  *(_QWORD *)(*(_QWORD *)this + 680LL) = v73;
  *v72 = v74;
  *(_QWORD *)(v74 + 8) = v72;
  *(_QWORD *)v73 = v72;
  v77 = (_QWORD *)(v76 + 72);
  v78 = *(_QWORD *)(v76 + 72);
  v79 = (_QWORD *)(*(_QWORD *)this + 488LL);
  if ( *(_QWORD *)(v78 + 8) != v76 + 72 )
  {
LABEL_60:
    __fastfail(3u);
  }
  *(_QWORD *)(*(_QWORD *)this + 496LL) = v77;
  *v79 = v78;
  *(_QWORD *)(v78 + 8) = v79;
  *v77 = v79;
  SEMOBJ<18>::vUnlock(&v106);
  v80 = *(_DWORD *)(*(_QWORD *)this + 12LL) | 1;
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) != 1 )
  {
    v80 = *(_DWORD *)(*(_QWORD *)this + 12LL) & 0xFFFFFFFE;
  }
  *(_DWORD *)(*(_QWORD *)this + 12LL) = v80;
  *(_DWORD *)(*(_QWORD *)this + 208LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 976LL) + 208LL);
  if ( !*(_DWORD *)(v58 + 19552) || (v81 = 1, (*((_DWORD *)a5 + 3) & 0x10) == 0) )
  {
    v81 = 0;
  }
  *(_DWORD *)(*(_QWORD *)this + 716LL) = v81;
  v82 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x10000000) != 0 )
  {
    if ( (*(_BYTE *)(v82 + 204) & 1) == 0 || (v83 = 1, *(_DWORD *)(v82 + 320)) )
    {
      v83 = 0;
    }
    v84 = *(_QWORD *)(*(_QWORD *)(v82 + 120) + 32LL);
    v85 = (const wchar_t *)(v84 + *(int *)(v84 + 8));
    if ( (*(_DWORD *)(v84 + 48) & 0x401000) != 0
      && v83
      && *(_WORD *)(v84 + 46) <= 0x190u
      && (!_wcsicmp((const wchar_t *)(v84 + *(int *)(v84 + 8)), L"Courier New")
       || !_wcsicmp(v85, L"Rod")
       || !_wcsicmp(v85, L"Rod Transparent")
       || !_wcsicmp(v85, L"Fixed Miriam Transparent")
       || !_wcsicmp(v85, L"Miriam Fixed")
       || !_wcsicmp(v85, L"Simplified Arabic Fixed")) )
    {
      *(_DWORD *)(*(_QWORD *)this + 64LL) = 1;
    }
    v86 = *(_QWORD *)this;
    if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x20000000) != 0 )
    {
      memset(Str2, 0, 24);
      EXFORMOBJ::vGetCoefficient((EXFORMOBJ *)(v86 + 224), (struct tagFLOATOBJ_XFORM *)Str2);
      v87 = *(unsigned __int8 **)(v76 + 200);
      v88 = (float)*((__int16 *)v22 + 28);
      v89 = (int)(float)(*(float *)&Str2[12] * v88);
      *(float *)&Str2[12] = *(float *)&Str2[12] * v88;
      *(_QWORD *)(*(_QWORD *)this + 72LL) = GetFontIntensityCorrection(v87, v89);
    }
  }
  v61 = 1;
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v99, v61);
}

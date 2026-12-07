/*
 * XREFs of ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 * Callers:
 *     ?GrepFontIsLinked@@YAHAEAVDCOBJ@@@Z
 *     ?GrepGetCharABCWidthsW@@YAHAEAVDCOBJ@@IKPEAGKPEAX@Z
 *     ?GrepGetCharWidthInfo@@YAHAEAVDCOBJ@@PEAU_CHWIDTHINFO@@@Z
 *     ?GrepGetCharWidthW@@YAHAEAVDCOBJ@@IIPEAGKPEAX@Z
 *     ?GrepGetFontData@@YAKAEAVDCOBJ@@KKPEAXK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 *     ?GrepGetGlyphIndicesW@@YA?AV?$ReturnValueTracer@K@@AEAVDCOBJ@@PEBGKPEAGKH@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@H@Z
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@@Z
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?GrepGetTextCharsetInfo@@YAHAEAVDCOBJ@@PEAUtagFONTSIGNATURE@@K@Z
 *     ?GrepGetTextExtentExW@@YAHAEAVDCOBJ@@PEAGKKPEAK2PEAUtagSIZE@@K@Z
 *     ?GrepGetTextExtentW@@YAHAEAVDCOBJ@@PEAGHPEAUtagSIZE@@I@Z
 *     ?GrepGetTextMetricsW@@YAHAEAVDCOBJ@@PEAU_TMW_INTERNAL@@@Z
 *     ?GrepGetUFI@@YAHAEAVDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@PEAUtagDESIGNVECTOR@@PEAK33PEAPEAX@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0BC@@@YAXXZ
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     ?bGetNtoD@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@QEAU_POINTL@@@Z
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KQEAU_POINTL@@H@Z
 *     ?bGrayRequestTheSame@@YAHAEAVXDCOBJ@@@Z
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bMatchRealization@RFONTOBJ@@AEAAHPEAU_FD_XFORM@@KKPEAVEXFORMOBJ@@PEAVPFE@@HHHK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?ppfeMapFont@LFONTOBJ@@QEAAPEAVPFE@@AEAVXDCOBJ@@PEAKPEAU_POINTL@@1H@Z
 *     ?vDelayedReclaim@RFONTOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall RFONTOBJ::bInit(RFONTOBJ *this, struct XDCOBJ *a2, int a3, unsigned int a4)
{
  int v4; // r12d
  unsigned int v5; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  HDEV HDEV; // r13
  __int64 v12; // rbx
  Gre::Base *v13; // rcx
  struct PFE *v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int16 *v19; // rbx
  bool v20; // zf
  __int64 v21; // rsi
  int v22; // r13d
  BOOL v23; // r8d
  _DWORD *v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // edi
  __int64 v27; // rax
  int v28; // edx
  int v29; // ecx
  __int64 v30; // rcx
  char v31; // di
  unsigned int v32; // r13d
  struct PFE *v33; // rax
  struct PFE *v34; // r13
  __int64 v35; // rcx
  struct tagLOGFONTW *v36; // rdx
  int NtoD_Win31; // eax
  __int64 eYX_low; // rcx
  __int64 eYY_low; // rdx
  _DWORD *v40; // rdi
  __int64 v41; // rdx
  HDEV v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rdx
  HDEV v45; // r13
  _QWORD *i; // r13
  HDEV v47; // rax
  int v48; // edx
  __int64 v49; // rdx
  __int64 v50; // r8
  Gre::Base *v51; // rcx
  unsigned int v52; // ebx
  HDEV v53; // r13
  _QWORD *j; // r13
  HDEV v55; // rax
  int v56; // edi
  __int64 v57; // rdx
  struct Gre::Base::SESSION_GLOBALS *v58; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  _QWORD *v62; // rcx
  _QWORD *v63; // rcx
  HDEV v64; // rdi
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rdx
  _QWORD *v68; // rcx
  HDEV v69; // rcx
  int v70; // ecx
  _QWORD *v71; // rcx
  HDEV v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rdx
  const void *v75; // r13
  struct PFE *v76; // r12
  __int64 v77; // rdx
  __int64 v78; // rcx
  unsigned int v79; // eax
  size_t v80; // rbx
  struct tagLOGFONTW *v81; // rax
  __int64 v82; // rdx
  struct tagLOGFONTW *v83; // rdi
  __int64 v84; // rbx
  int NtoD; // eax
  int v86; // edx
  int v87; // r8d
  int v88; // edi
  __int64 v89; // r8
  int v90; // edi
  int v91; // edi
  __int64 v92; // rdx
  struct PFE *v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rdx
  bool v96; // di
  unsigned int v97; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v98; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v99; // [rsp+70h] [rbp-98h]
  BOOL v100; // [rsp+74h] [rbp-94h]
  int v101[2]; // [rsp+78h] [rbp-90h]
  struct _POINTL v102; // [rsp+80h] [rbp-88h] BYREF
  struct PFE *v103; // [rsp+88h] [rbp-80h]
  unsigned int v104; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v105[2]; // [rsp+98h] [rbp-70h] BYREF
  HDEV v106; // [rsp+A0h] [rbp-68h] BYREF
  __int16 *v107; // [rsp+A8h] [rbp-60h] BYREF
  __int16 *v108; // [rsp+B0h] [rbp-58h]
  int v109; // [rsp+B8h] [rbp-50h]
  __int64 v110; // [rsp+C0h] [rbp-48h] BYREF
  struct PFF *v111[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v112; // [rsp+D8h] [rbp-30h]
  __int16 *v113[2]; // [rsp+E0h] [rbp-28h] BYREF
  void *v114[2]; // [rsp+F0h] [rbp-18h] BYREF
  int v115; // [rsp+100h] [rbp-8h]
  struct _FD_XFORM v116; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v117[96]; // [rsp+118h] [rbp+10h] BYREF

  v4 = 0;
  v99 = a4;
  v97 = 0;
  v5 = a4;
  v101[0] = a3;
  if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization((__int64)this, (__int64)a2) >= 0 )
  {
    UmfdHostLifeTimeManager::EnsureUmfdHost(v9, v8);
    *(_QWORD *)this = *(_QWORD *)(*(_QWORD *)a2 + 1760LL);
    RFONTOBJ::vDelayedReclaim(this);
    v10 = *(_QWORD *)a2;
    HDEV = *(HDEV *)(*(_QWORD *)a2 + 48LL);
    v106 = HDEV;
    v12 = *(_QWORD *)(*(_QWORD *)(v10 + 976) + 296LL);
    v14 = Gre::Base::Globals(v13);
    LOBYTE(v15) = 10;
    v103 = v14;
    v16 = HmgShareLock((__int64)v14, v12, v15, 1LL);
    v17 = v16 + 24;
    v18 = -v16;
    v19 = (__int16 *)(v17 & -(__int64)(v18 != 0));
    v107 = v19;
    if ( !v19 )
    {
      v21 = 0LL;
      v108 = 0LL;
      goto LABEL_4;
    }
    v20 = (*(_BYTE *)((v17 & -(__int64)(v18 != 0)) + 4) & 1) == 0;
    v21 = (__int64)(v19 - 12);
    v108 = v19 - 12;
    if ( v20 )
    {
      goto LABEL_4;
    }
    v88 = *(_DWORD *)v19;
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v103, (__int64)(v19 - 12));
    v21 = 0LL;
    v108 = 0LL;
    if ( !HDEV )
    {
      HDEV = (HDEV)UserGetHDEV();
      if ( !HDEV )
      {
LABEL_129:
        v5 = v99;
LABEL_4:
        if ( !v19 )
        {
          RFONTOBJ::vMakeInactive(this);
          *(_QWORD *)this = 0LL;
          v48 = 0;
          *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = 0LL;
          goto LABEL_56;
        }
        v22 = lNormAngle((unsigned int)-*((_DWORD *)v19 + 65));
        DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v110, 516LL);
        v23 = !v22 && (*(_BYTE *)(v110 + 32) & 1) != 0 && *(float *)(v110 + 12) >= 0.0 && *(float *)v110 >= 0.0;
        v24 = *(_DWORD **)this;
        v100 = v23;
        if ( v24
          && (v49 = *(_QWORD *)(*(_QWORD *)a2 + 976LL), *(_QWORD *)(v49 + 296) == *(_QWORD *)(*(_QWORD *)a2 + 1744LL))
          && (v23 || !v24[162]) )
        {
          if ( v24[52] == *(_DWORD *)(v49 + 208)
            && v101[0] == v24[166]
            && v5 == (v24[21] & 6)
            && bGrayRequestTheSame(a2) )
          {
            v50 = *(_QWORD *)a2;
            if ( *(float *)(*(_QWORD *)a2 + 452LL) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v50 + 456)) )
            {
              if ( (*(_DWORD *)(v50 + 252) & 1) != 0 )
              {
                if ( !(unsigned __int8)EXFORMOBJ::bEqualExceptTranslations((__int64)&v110, *(_QWORD *)this + 172LL) )
                {
                  goto LABEL_12;
                }
                *(_DWORD *)(*(_QWORD *)a2 + 252LL) &= ~1u;
              }
              v48 = 1;
              goto LABEL_56;
            }
          }
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)a2 + 1744LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 296LL);
        }
LABEL_12:
        if ( ((_DWORD)v106[10] & 0x40) == 0 )
        {
          v26 = PDEVOBJ::cFonts((__int64)&v106);
          if ( v26 )
          {
            DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v111, v25);
            DEVICE_PFTOBJ::bLoadFonts((DEVICE_PFTOBJ *)v111, (struct DHPDEV__ **)v106, v26);
          }
        }
        RFONTOBJ::vMakeInactive(this);
        v27 = *(_QWORD *)a2;
        v28 = *((_BYTE *)v19 + 273) != 0 ? 0x20 : 0;
        v114[0] = 0LL;
        v29 = v28 | 0x80;
        if ( !*((_BYTE *)v19 + 274) )
        {
          v29 = v28;
        }
        *(_DWORD *)(v27 + 1752) = v29;
        *(_DWORD *)(*(_QWORD *)a2 + 1756LL) = v22;
        v116 = 0LL;
        v98 = 0;
        v102 = 0LL;
        v104 = 0;
        v30 = *((unsigned int *)v106 + 10);
        if ( (v30 & 1) != 0 || (*((_DWORD *)v19 + 1) & 2) == 0 )
        {
          v31 = 0;
          v97 = 0;
        }
        else
        {
          v31 = 2;
          v97 = 2;
        }
        *(_QWORD *)v105 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v30, 2LL) + 96) + 20320LL);
        GreAcquireSemaphoreInternal(*(__int64 *)v105);
        GrepAcquireLockValidate<17>();
        memset_0(v117, 0, sizeof(v117));
        v32 = v99 & 4;
        BuildMapperParameters((struct MAPPER::PARAMETERS *)v117, a2, (*(_DWORD *)(v21 + 28) & 2) != 0, v32 != 0);
        v33 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v107, (struct MAPPER::PARAMETERS *)v117, &v98, &v102, &v104);
        v103 = v33;
        if ( v33 )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 4LL) = v104 >> 8;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x10u;
          v111[0] = *(struct PFF **)v33;
          if ( (unsigned int)PFFOBJ::bCheckFntFileInfo((PFFOBJ *)v111) )
          {
            v34 = v103;
LABEL_22:
            v35 = *(_QWORD *)a2;
            v113[0] = *((__int16 **)v34 + 4);
            DC::QuickInitXform(v35, (__int64)v111, 516LL);
            v36 = (struct tagLOGFONTW *)(v19 + 126);
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1 )
            {
              NtoD_Win31 = bGetNtoD_Win31(&v116, v36, v113, a2, v31, &v102, 0);
            }
            else
            {
              NtoD_Win31 = bGetNtoD(&v116, v36, (struct IFIOBJ *)v113, a2, &v102);
            }
            if ( !NtoD_Win31 )
            {
              *(_QWORD *)this = 0LL;
              *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = 0LL;
              v52 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v97, 0);
              SEMOBJ<17>::vUnlock((__int64 *)v105, v94);
LABEL_152:
              PFFREFOBJ::~PFFREFOBJ(v114, v95);
              LFONTOBJ::~LFONTOBJ((LFONTOBJ *)&v107);
              return v52;
            }
            eYX_low = LODWORD(v116.eYX);
            if ( LODWORD(v116.eYX) )
            {
              eYX_low = LODWORD(v116.eYX) ^ 0x80000000;
              LODWORD(v116.eYX) ^= 0x80000000;
            }
            eYY_low = LODWORD(v116.eYY);
            if ( LODWORD(v116.eYY) )
            {
              eYY_low = LODWORD(v116.eYY) ^ 0x80000000;
              LODWORD(v116.eYY) ^= 0x80000000;
            }
            if ( (*((_DWORD *)v113[0] + 12) & 0x1000000) != 0 )
            {
              LODWORD(v116.eXX) = eYY_low;
              LODWORD(v116.eXY) = eYX_low;
              if ( (_DWORD)eYX_low )
              {
                eYX_low = (unsigned int)eYX_low ^ 0x80000000;
                LODWORD(v116.eXY) = eYX_low;
              }
            }
            if ( (*((_DWORD *)v113[0] + 12) & 1) != 0 && *((int *)v19 + 63) <= 0 )
            {
              v98 |= 0x8000u;
            }
            v114[0] = *(void **)v34;
            v40 = v114[0];
            W32GetSessionState(eYX_low, eYY_low);
            ++v40[17];
            v115 = 0;
            SEMOBJ<17>::vUnlock((__int64 *)v105, v41);
            v42 = v106;
            v43 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
            v109 = *(_DWORD *)(v43 + 208);
            v105[0] = v98;
            v111[0] = *(struct PFF **)(*(_QWORD *)(W32GetSessionState(v43, v44) + 96) + 20328LL);
            GreAcquireSemaphoreInternal((__int64)v111[0]);
            GrepAcquireLockValidate<18>();
            if ( ((_DWORD)v42[10] & 0x800000) != 0 )
            {
              v45 = (HDEV)*((_QWORD *)v42 + 439);
              v4 = 1;
            }
            else
            {
              v45 = v42;
            }
            if ( (v4 & 1) != 0 )
            {
              v4 &= ~1u;
            }
            for ( i = (_QWORD *)*((_QWORD *)v45 + 190); ; i = (_QWORD *)*i )
            {
              if ( ((_DWORD)v42[10] & 0x800000) != 0 )
              {
                v47 = (HDEV)*((_QWORD *)v42 + 439);
                v4 |= 2u;
              }
              else
              {
                v47 = v42;
              }
              if ( (v4 & 2) != 0 )
              {
                v4 &= ~2u;
              }
              if ( i == (_QWORD *)(v47 + 380) )
              {
                break;
              }
              v113[0] = 0LL;
              *(_QWORD *)this = i - 84;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v113);
              if ( RFONTOBJ::bMatchRealization(
                     this,
                     &v116,
                     v105[0],
                     0,
                     (struct EXFORMOBJ *)&v110,
                     v103,
                     v101[0],
                     v109,
                     v100,
                     v99) )
              {
                ++*(_DWORD *)(*(_QWORD *)this + 668LL);
                v60 = *(_QWORD *)this + 672LL;
                v61 = *(_QWORD *)v60;
                if ( *(_QWORD *)(*(_QWORD *)v60 + 8LL) == v60 )
                {
                  v62 = *(_QWORD **)(*(_QWORD *)this + 680LL);
                  if ( *v62 == v60 )
                  {
                    *v62 = v61;
                    *(_QWORD *)(v61 + 8) = v62;
                    v63 = (_QWORD *)(*(_QWORD *)this + 672LL);
                    if ( _bittest((const signed __int32 *)v42 + 10, 0x17u) )
                    {
                      v42 = (HDEV)*((_QWORD *)v42 + 439);
                    }
                    v64 = v42 + 380;
                    v65 = *(_QWORD *)v64;
                    if ( *(HDEV *)(*(_QWORD *)v64 + 8LL) == v64 )
                    {
                      *v63 = v65;
                      v63[1] = v64;
                      *(_QWORD *)(v65 + 8) = v63;
                      *(_QWORD *)v64 = v63;
                      goto LABEL_70;
                    }
                  }
                }
                goto LABEL_83;
              }
            }
            if ( ((_DWORD)v42[10] & 0x800000) != 0 )
            {
              v53 = (HDEV)*((_QWORD *)v42 + 439);
              v4 |= 8u;
            }
            else
            {
              v53 = v42;
            }
            if ( (v4 & 8) != 0 )
            {
              v4 &= ~8u;
            }
            for ( j = (_QWORD *)*((_QWORD *)v53 + 192); ; j = (_QWORD *)*j )
            {
              if ( ((_DWORD)v42[10] & 0x800000) != 0 )
              {
                v55 = (HDEV)*((_QWORD *)v42 + 439);
                v4 |= 0x10u;
              }
              else
              {
                v55 = v42;
              }
              if ( (v4 & 0x10) != 0 )
              {
                v4 &= ~0x10u;
              }
              if ( j == (_QWORD *)(v55 + 384) )
              {
                *(_QWORD *)this = 0LL;
                v56 = 0;
                goto LABEL_71;
              }
              v113[0] = 0LL;
              *(_QWORD *)this = j - 84;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v113);
              if ( RFONTOBJ::bMatchRealization(
                     this,
                     &v116,
                     v105[0],
                     0,
                     (struct EXFORMOBJ *)&v110,
                     v103,
                     v101[0],
                     v109,
                     v100,
                     v99) )
              {
                break;
              }
            }
            v66 = *(_QWORD *)this + 672LL;
            v67 = *(_QWORD *)v66;
            if ( *(_QWORD *)(*(_QWORD *)v66 + 8LL) != v66 )
            {
              goto LABEL_83;
            }
            v68 = *(_QWORD **)(*(_QWORD *)this + 680LL);
            if ( *v68 != v66 )
            {
              goto LABEL_83;
            }
            *v68 = v67;
            *(_QWORD *)(v67 + 8) = v68;
            if ( ((_DWORD)v42[10] & 0x800000) != 0 )
            {
              v69 = (HDEV)*((_QWORD *)v42 + 439);
            }
            else
            {
              v69 = v42;
            }
            v70 = *((_DWORD *)v69 + 388) - 1;
            if ( ((_DWORD)v42[10] & 0x800000) != 0 )
            {
              *(_DWORD *)(*((_QWORD *)v42 + 439) + 1552LL) = v70;
            }
            else
            {
              *((_DWORD *)v42 + 388) = v70;
            }
            v71 = (_QWORD *)(*(_QWORD *)this + 672LL);
            if ( ((_DWORD)v42[10] & 0x800000) != 0 )
            {
              v42 = (HDEV)*((_QWORD *)v42 + 439);
            }
            v72 = v42 + 380;
            v73 = *(_QWORD *)v72;
            if ( *(HDEV *)(*(_QWORD *)v72 + 8LL) != v72 )
            {
LABEL_83:
              __fastfail(3u);
            }
            *v71 = v73;
            v71[1] = v72;
            *(_QWORD *)(v73 + 8) = v71;
            *(_QWORD *)v72 = v71;
            *(_DWORD *)(*(_QWORD *)this + 668LL) = 1;
LABEL_70:
            v56 = 1;
LABEL_71:
            SEMOBJ<18>::vUnlock((__int64 *)v111);
            if ( v56 )
            {
              *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = *(_QWORD *)this;
              *(_DWORD *)(*(_QWORD *)a2 + 252LL) &= ~1u;
              v52 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v97, 1);
              PFFOBJ::vDeleteRFONTRef(v114, v57);
              goto LABEL_73;
            }
            v75 = v19 + 126;
            v76 = v103;
            if ( !(unsigned int)RFONTOBJ::bRealizeFont(
                                  this,
                                  a2,
                                  (const wchar_t *)v106,
                                  (struct tagENUMLOGFONTEXDVW *)(v19 + 126),
                                  v103,
                                  &v116,
                                  &v102,
                                  v98,
                                  0,
                                  v101[0],
                                  v100,
                                  v99) )
            {
              v96 = 0;
              UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
                (UmfdClientSideFileViewMapper *)v111,
                (struct PFFOBJ *)v114);
              if ( v112 == *((_DWORD *)v111[0] + 9) )
              {
                v96 = (unsigned int)RFONTOBJ::bRealizeFont(
                                      this,
                                      a2,
                                      (const wchar_t *)v106,
                                      (struct tagENUMLOGFONTEXDVW *)(v19 + 126),
                                      v76,
                                      &v116,
                                      &v102,
                                      v98,
                                      0,
                                      v101[0],
                                      v100,
                                      v99) != 0;
              }
              UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v111);
              if ( !v96 )
              {
                *(_QWORD *)this = 0LL;
                *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = 0LL;
                v52 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(v105, 0);
                goto LABEL_152;
              }
            }
            if ( *((_DWORD *)v19 + 64) )
            {
              v111[0] = *(struct PFF **)(*(_QWORD *)(W32GetSessionState(v78, v77) + 96) + 20320LL);
              GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
                (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
                (__int64)v111[0]);
              v107 = (__int16 *)*((_QWORD *)v76 + 4);
              v79 = *((_DWORD *)v19 + 62);
              v80 = 420LL;
              if ( v79 < 0x1A4 )
              {
                v80 = v79;
              }
              v81 = (struct tagLOGFONTW *)AllocFreeTmpBuffer((unsigned int)v80);
              v83 = v81;
              if ( v81 )
              {
                memmove(v81, v75, v80);
                v83->lfWidth = 0;
                v84 = *(_QWORD *)this + 152LL;
                DC::QuickInitXform(*(_QWORD *)a2, (__int64)v113, 516LL);
                if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1 )
                {
                  NtoD = bGetNtoD_Win31((struct _FD_XFORM *)v84, v83, &v107, a2, v97, &v102, 0);
                }
                else
                {
                  NtoD = bGetNtoD((struct _FD_XFORM *)v84, v83, (struct IFIOBJ *)&v107, a2, &v102);
                }
                if ( NtoD )
                {
                  v86 = *(_DWORD *)(v84 + 8);
                  if ( v86 )
                  {
                    v86 ^= 0x80000000;
                    *(_DWORD *)(v84 + 8) = v86;
                  }
                  v87 = *(_DWORD *)(v84 + 12);
                  if ( v87 )
                  {
                    v87 ^= 0x80000000;
                    *(_DWORD *)(v84 + 12) = v87;
                  }
                  if ( (*((_DWORD *)v107 + 12) & 0x1000000) != 0 )
                  {
                    *(_DWORD *)v84 = v87;
                    *(_DWORD *)(v84 + 4) = v86;
                    if ( v86 )
                    {
                      *(_DWORD *)(v84 + 4) = v86 ^ 0x80000000;
                    }
                  }
                }
                else
                {
                  *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v116;
                }
                FreeTmpBuffer((__int64)v83);
              }
              else
              {
                *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = v116;
              }
              SEMOBJ<17>::vUnlock((__int64 *)v111, v82);
            }
            v48 = 1;
            *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = *(_QWORD *)this;
            *(_DWORD *)(*(_QWORD *)a2 + 252LL) &= ~1u;
LABEL_56:
            v52 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v97, v48);
            goto LABEL_73;
          }
          if ( (unsigned int)PFFOBJ::bAttemptReload(v111) )
          {
            v93 = LFONTOBJ::ppfeMapFont((LFONTOBJ *)&v107, a2, &v98, &v102, &v104, v32);
            v21 = (__int64)v108;
            v34 = v93;
            v103 = v93;
            if ( v93 )
            {
              v19 = v107;
              goto LABEL_22;
            }
          }
        }
        *(_QWORD *)this = 0LL;
        *(_QWORD *)(*(_QWORD *)a2 + 1760LL) = 0LL;
        v52 = *ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v97, 0);
        SEMOBJ<17>::vUnlock((__int64 *)v105, v74);
LABEL_73:
        if ( v21 )
        {
          v58 = Gre::Base::Globals(v51);
          DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v58, v21);
        }
        return v52;
      }
    }
    v90 = v88 - 4;
    if ( v90 )
    {
      v91 = v90 - 1;
      if ( v91 )
      {
        if ( v91 != 1 )
        {
LABEL_128:
          v19 = (__int16 *)((v21 + 24) & -(__int64)(v21 != 0));
          v107 = v19;
          goto LABEL_129;
        }
        v92 = *((_QWORD *)HDEV + 181);
      }
      else
      {
        v92 = *((_QWORD *)HDEV + 180);
      }
    }
    else
    {
      v92 = *((_QWORD *)HDEV + 179);
    }
    if ( v92 )
    {
      LOBYTE(v89) = 10;
      v21 = HmgShareLock((__int64)v103, v92, v89, 1LL);
      v108 = (__int16 *)v21;
    }
    goto LABEL_128;
  }
  return (unsigned int)*ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v97, 0);
}

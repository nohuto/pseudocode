/*
 * XREFs of ?GrepCreateDIBitmap@@YA?AVSURFREF@@AEAVOPTAPIDCOBJ@@KAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAXK3K_KPEAPEAX@Z
 * Callers:
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreCreateDIBitmap
 *     GreCreateReferencedDIBitmap
 *     NtGdiCreateDIBitmapInternal
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GetCachedDpiScaleValue@DC@@QEBAJXZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     memmove
 */

__int64 __fastcall GrepCreateDIBitmap(
        __int64 a1,
        OPTAPIDCOBJ *a2,
        int a3,
        _QWORD *a4,
        unsigned int *a5,
        int a6,
        unsigned int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        _QWORD *a13)
{
  int v13; // r15d
  __int64 v16; // r10
  unsigned int v17; // r9d
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // r13d
  int v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // r14d
  int v24; // esi
  int v25; // eax
  int v26; // ecx
  __int64 v27; // r8
  _QWORD *v28; // rdx
  unsigned __int64 v29; // r13
  __int64 v30; // rsi
  __int64 v31; // r14
  DC *v32; // rax
  int DIB; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rdx
  __int64 v38; // rbx
  Gre::Base *v39; // rcx
  struct Gre::Base::SESSION_GLOBALS *v40; // rax
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  char *v45; // rax
  char *v46; // rsi
  _BYTE *v47; // rcx
  unsigned int v48; // edx
  char *v49; // rdx
  char v50; // al
  __int64 v51; // rdx
  unsigned __int64 v52; // rsi
  ULONG v53; // ecx
  int CachedDpiScaleValue; // eax
  unsigned __int64 v55; // r8
  void *v56; // rax
  __int64 v57; // r14
  Gre::Base *v58; // rcx
  struct Gre::Base::SESSION_GLOBALS *v59; // rax
  __int64 v60; // r8
  int v61; // esi
  __int64 v62; // rbx
  __int64 v63; // rcx
  float v64; // xmm0_4
  __int64 v65; // rax
  __int64 v66; // [rsp+28h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-E0h]
  __int64 v68; // [rsp+30h] [rbp-D8h]
  __int64 v69; // [rsp+38h] [rbp-D0h]
  __int64 v70; // [rsp+40h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C8h]
  __int64 v72; // [rsp+48h] [rbp-C0h]
  __int64 v73; // [rsp+48h] [rbp-C0h]
  __int64 v74; // [rsp+50h] [rbp-B8h]
  __int64 v75; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v76; // [rsp+60h] [rbp-A8h] BYREF
  char v77; // [rsp+68h] [rbp-A0h]
  int v78; // [rsp+6Ch] [rbp-9Ch]
  __int64 v79; // [rsp+70h] [rbp-98h] BYREF
  int v80; // [rsp+78h] [rbp-90h]
  int v81; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v82; // [rsp+84h] [rbp-84h]
  unsigned int v83; // [rsp+88h] [rbp-80h]
  _BYTE v84[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v85; // [rsp+98h] [rbp-70h]
  int v86; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v87; // [rsp+A0h] [rbp-68h]
  int v88; // [rsp+A4h] [rbp-64h]
  unsigned int v89; // [rsp+A8h] [rbp-60h]
  void *Src; // [rsp+B0h] [rbp-58h]
  DC *v91; // [rsp+B8h] [rbp-50h] BYREF
  int v92; // [rsp+C0h] [rbp-48h]
  __int64 v93; // [rsp+C8h] [rbp-40h]
  __int64 v94; // [rsp+D0h] [rbp-38h]
  __int128 v95; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v96; // [rsp+F8h] [rbp-10h] BYREF
  char v97; // [rsp+118h] [rbp+10h]
  int v98; // [rsp+178h] [rbp+70h] BYREF
  _QWORD *v99; // [rsp+180h] [rbp+78h]

  v99 = a4;
  v98 = a3;
  v13 = a6;
  memset(v84, 0, sizeof(v84));
  v86 = 0;
  if ( a6 != 1 )
  {
    if ( a6 == 3 )
    {
      if ( (a11 & 1) == 0 )
      {
        goto LABEL_97;
      }
    }
    else if ( a6 )
    {
      goto LABEL_97;
    }
  }
  if ( !a8 && (a11 & 8) != 0 )
  {
    goto LABEL_97;
  }
  if ( !a5 )
  {
    goto LABEL_97;
  }
  if ( a7 < 0x28 )
  {
    goto LABEL_97;
  }
  v16 = *a5;
  v88 = v16;
  if ( (unsigned int)v16 < 0x28 )
  {
    goto LABEL_97;
  }
  if ( a7 < (unsigned int)v16 )
  {
    goto LABEL_97;
  }
  v17 = a5[4];
  v89 = v17;
  if ( v17 == 4 )
  {
    goto LABEL_97;
  }
  if ( v17 == 5 )
  {
    goto LABEL_97;
  }
  v18 = a5[1];
  if ( v18 <= 0 )
  {
    goto LABEL_97;
  }
  v19 = a5[2];
  if ( !v19 )
  {
    goto LABEL_97;
  }
  v85 = 0;
  v82 = v18;
  if ( v19 < 0 )
  {
    v19 = -v19;
    v85 = 1;
  }
  v20 = 0;
  v87 = a5[8];
  Src = (char *)a5 + v16;
  v83 = v19;
  v21 = *((unsigned __int16 *)a5 + 7);
  v81 = v21;
  if ( v17 )
  {
    if ( v17 == 3 )
    {
      if ( a7 < 0x34 || a6 )
      {
        goto LABEL_97;
      }
      v98 = a5[11];
      v22 = 0;
      Src = a5 + 10;
      v23 = 2;
      v24 = 512;
      v20 = a5[10];
      a6 = a5[12];
      if ( (_WORD)v21 == 16 )
      {
        v81 = 4;
      }
      else
      {
        if ( v21 != 32 )
        {
          goto LABEL_97;
        }
        v81 = 6;
      }
      v25 = v98;
      v26 = a6;
      goto LABEL_22;
    }
    if ( v17 != 10 || !OPTAPIDCOBJ::bValid(a2, 2LL, a7) )
    {
      goto LABEL_97;
    }
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v91, a2);
    if ( !(unsigned int)DC::bIsCMYKColor(v91) )
    {
      goto LABEL_131;
    }
    switch ( v81 )
    {
      case 1:
        v81 = 1;
        v22 = 2;
        break;
      case 4:
        v81 = 2;
        v22 = 16;
        break;
      case 8:
        v81 = 3;
        v22 = 256;
        break;
      case 32:
        v22 = 0;
        v81 = 6;
        v23 = 16;
        v24 = 512;
LABEL_121:
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
        goto LABEL_20;
      default:
LABEL_131:
        EngSetLastError(0x57u);
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
        *(_QWORD *)(a1 + 32) = 0LL;
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
        return a1;
    }
    v23 = 1;
    v24 = 1024;
    goto LABEL_121;
  }
  switch ( v21 )
  {
    case 1:
      v81 = 1;
      v22 = 2;
LABEL_19:
      v23 = 1;
      v24 = 1024;
LABEL_20:
      v25 = 0;
LABEL_21:
      v26 = 0;
      goto LABEL_22;
    case 4:
      v81 = 2;
      v22 = 16;
      goto LABEL_19;
    case 8:
      v81 = 3;
      v22 = 256;
      goto LABEL_19;
  }
  v42 = 0;
  v22 = 0;
  v24 = 512;
  if ( a6 != 1 )
  {
    v42 = a6;
  }
  v13 = v42;
  if ( v21 != 16 )
  {
    if ( (_WORD)v21 == 24 )
    {
      v81 = 5;
      goto LABEL_51;
    }
    if ( v21 == 32 )
    {
      v81 = 6;
LABEL_51:
      v23 = 8;
      v25 = 0;
      goto LABEL_21;
    }
LABEL_97:
    EngSetLastError(0x57u);
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
    return a1;
  }
  v81 = 4;
  v25 = 992;
  v26 = 31;
  v20 = 31744;
  v23 = 2;
LABEL_22:
  LODWORD(v72) = 1;
  LODWORD(v70) = v24;
  LODWORD(v69) = v26;
  v80 = 0;
  v79 = 0LL;
  LODWORD(v68) = v25;
  LODWORD(v66) = v20;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette((__int64)&v79, v23, v22, 0LL, v66, v68, v69, v70, v72) )
  {
    UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
    *(_QWORD *)(a1 + 32) = 0LL;
    goto LABEL_41;
  }
  v28 = v99;
  v75 = 0LL;
  v29 = v99[1] - v99[2];
  *(_QWORD *)&v84[4] = *(_QWORD *)v79;
  v76 = 0LL;
  v77 = 0;
  v78 = 0;
  if ( (a11 & 2) != 0 )
  {
    *(_DWORD *)(v79 + 24) |= 0x8000u;
    v30 = *v28;
    v31 = v28[2];
    v75 = a8;
    if ( !v30 )
    {
      goto LABEL_39;
    }
    *v28 = 0LL;
    v28[1] = 0LL;
    v28[2] = 0LL;
    *((_WORD *)v28 + 12) = 0;
  }
  else
  {
    v30 = 0LL;
    v31 = 0LL;
    if ( *((_QWORD *)a2 + 12) && OPTAPIDCOBJ::bValid(a2, (__int64)v99, v27) )
    {
      v93 = *((_QWORD *)a2 + 2);
      v94 = 0LL;
      v91 = 0LL;
      v92 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v95);
      UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(&v96);
      v32 = *(DC **)a2;
      v97 = 0;
      v91 = v32;
      if ( (*(_DWORD *)(*((_QWORD *)v32 + 6) + 40LL) & 0x8000) != 0 )
      {
        v85 |= 0x40000u;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
    }
  }
  v98 = a11 & 8;
  LODWORD(v74) = v98 != 0;
  LODWORD(v73) = 1;
  LODWORD(v71) = 0;
  LODWORD(v67) = a9;
  DIB = SURFMEM::bCreateDIB((__int64)&v76, (__int64)&v81, v30 + v31, v75, v67, a10, a12, v71, v73, v74);
  v35 = 0LL;
  if ( !DIB )
  {
    goto LABEL_39;
  }
  v36 = v76;
  if ( !*(_WORD *)(v76 + 100) && *(_QWORD *)(v76 + 192) && *(_DWORD *)(v76 + 64) != v29 )
  {
    goto LABEL_39;
  }
  if ( *v99 )
  {
    v55 = *(unsigned int *)(v76 + 64);
    if ( v55 > v29 )
    {
      goto LABEL_80;
    }
    umptr_r<unsigned char>::read<unsigned char>((__int64)v99, *(void **)(v76 + 72), v55, 0LL);
    v36 = v76;
  }
  if ( v87 && v87 < v22 )
  {
    v22 = v87;
  }
  else if ( !v22 )
  {
LABEL_35:
    v37 = a13;
    if ( a13 )
    {
      if ( v98 )
      {
        *a13 = 0LL;
      }
      else
      {
        *a13 = *(_QWORD *)(v36 + 72);
      }
    }
    *(_DWORD *)(v36 + 112) |= 0x4000000u;
    v77 |= 1u;
    v80 = 1;
    if ( (a11 & 0x10) != 0 && OPTAPIDCOBJ::bValid(a2, (__int64)v37, v34) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v91, a2);
      CachedDpiScaleValue = DC::GetCachedDpiScaleValue(v91);
      ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(&v98, CachedDpiScaleValue);
      if ( v98 > 1 )
      {
        LODWORD(v75) = v82 / v98;
        v63 = v76;
        v64 = (float)v98;
        HIDWORD(v75) = v83 / v98;
        v65 = v75;
        *(_DWORD *)(v76 + 116) |= 0x800u;
        *(_QWORD *)(v63 + 668) = v65;
        *(float *)(v63 + 660) = v64;
        *(float *)(v63 + 664) = v64;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
    }
    v38 = v76;
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    PushThreadGuardedObject(
      a1,
      a1,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    if ( v38 )
    {
      *(_QWORD *)(a1 + 32) = v38;
      v40 = Gre::Base::Globals(v39);
      INC_SHARE_REF_CNT((__int64)v40, *(_QWORD *)(a1 + 32));
    }
    goto LABEL_40;
  }
  v43 = a7 - v88;
  if ( !v13 )
  {
    if ( 4 * (unsigned __int64)v22 <= 0xFFFFFFFF )
    {
      v44 = 4 * v22;
      if ( (unsigned int)v43 >= (unsigned int)v44 )
      {
        v45 = (char *)AllocFreeTmpBuffer(v44);
        v46 = v45;
        if ( v45 )
        {
          memmove(v45, Src, 4LL * v22);
          v47 = *(_BYTE **)(v79 + 112);
          v48 = *(_DWORD *)(v79 + 28);
          if ( v89 - 10 <= 2 )
          {
            if ( v22 > v48 )
            {
              v22 = *(_DWORD *)(v79 + 28);
            }
            memmove(v47, v46, 4LL * v22);
          }
          else if ( v22 <= v48 || (v22 = *(_DWORD *)(v79 + 28), v48) )
          {
            v49 = v46 + 1;
            do
            {
              v47[3] = 0;
              v47[2] = *(v49 - 1);
              *v47 = v49[1];
              v47 += 4;
              v50 = *v49;
              v49 += 4;
              *(v47 - 3) = v50;
              --v22;
            }
            while ( v22 );
          }
          XEPALOBJ::vUpdateTime((__int64)&v79);
          FreeTmpBuffer((__int64)v46);
          if ( (a11 & 4) != 0 && v81 == 3 )
          {
            v61 = 0;
            if ( !OPTAPIDCOBJ::bValid(a2, v51, v34) )
            {
              goto LABEL_39;
            }
            APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v91, a2);
            v62 = *((_QWORD *)v91 + 6);
            SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v75);
            if ( *(_DWORD *)(v62 + 2092) == 3
              && (*(_DWORD *)(v62 + 2156) & 0x100) != 0
              && (*(_DWORD *)(v62 + 40) & 1) != 0 )
            {
              v61 = 1;
              XEPALOBJ::apalColorSet((XEPALOBJ *)&v79, *(struct PALETTE **)(v62 + 1792));
            }
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v75);
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
            if ( !v61 )
            {
              goto LABEL_39;
            }
          }
          goto LABEL_77;
        }
        v53 = 14;
        goto LABEL_81;
      }
    }
LABEL_80:
    v53 = 87;
LABEL_81:
    EngSetLastError(v53);
    goto LABEL_39;
  }
  if ( v13 != 1 )
  {
    goto LABEL_35;
  }
  v52 = 2LL * v22;
  if ( v52 > 0xFFFFFFFF || v43 < v52 )
  {
    goto LABEL_80;
  }
  if ( OPTAPIDCOBJ::bValid(a2, v35, v34) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)&v91, a2);
    v56 = (void *)AllocFreeTmpBuffer(2 * v22);
    v57 = (__int64)v56;
    if ( !v56 )
    {
      EngSetLastError(0xEu);
      UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
      *(_QWORD *)(a1 + 32) = 0LL;
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
      goto LABEL_40;
    }
    memmove(v56, Src, 2LL * v22);
    v59 = Gre::Base::Globals(v58);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v75, v59);
    v60 = *((_QWORD *)XDCOBJ::pSurfaceEff((XDCOBJ *)&v91) + 16);
    if ( !v60 )
    {
      v60 = *(_QWORD *)(*((_QWORD *)v91 + 6) + 1792LL);
    }
    XEPALOBJ::vGetEntriesFrom((__int64)&v79, *((_QWORD *)v91 + 11), v60, v57, v22);
    FreeTmpBuffer(v57);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v75);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v91);
LABEL_77:
    v36 = v76;
    goto LABEL_35;
  }
LABEL_39:
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((_OWORD *)a1);
  *(_QWORD *)(a1 + 32) = 0LL;
LABEL_40:
  SURFMEM::~SURFMEM((__int64)&v76);
LABEL_41:
  PALMEMOBJ::~PALMEMOBJ((__int64)&v79);
  return a1;
}

/*
 * XREFs of ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bIdenticalFormat@@YAHVXEPALOBJ@@H@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?EncodeRLE4@@YAHPEAE0III@Z
 *     ?EncodeRLE8@@YAHPEAE0III@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vFill_rgbquads@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vFill_triples@XEPALOBJ@@QEAAXPEAUtagRGBTRIPLE@@KK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vInit256Default@XEPALOBJ@@QEAAXXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     __security_check_cookie
 *     EngCopyBits
 *     memmove
 *     memset_0
 *     RtlSetUserMemory
 */

__int64 __fastcall GreGetDIBitsInternalWorker(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        unsigned int a7,
        __int64 *a8,
        __int64 a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v12; // rdi
  __int64 v13; // r12
  unsigned int v14; // ebx
  __int64 v15; // rsi
  unsigned int v16; // r15d
  unsigned int v17; // r11d
  int v18; // ecx
  unsigned int v19; // r9d
  unsigned int v20; // edi
  int v21; // r13d
  int v22; // edx
  __int64 v23; // r8
  unsigned int v24; // edi
  bool v25; // zf
  unsigned int v26; // r11d
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // edi
  int v30; // ebx
  int IsCMYKColor; // eax
  int v32; // r10d
  __int64 v33; // rbx
  XLATEOBJ *v34; // r10
  XLATEOBJ *v35; // rdi
  __int64 i; // rcx
  unsigned int v37; // edi
  __int64 *v38; // r12
  unsigned __int16 v39; // dx
  unsigned __int16 v40; // r8
  unsigned int v41; // eax
  XLATEOBJ *v42; // r9
  XLATEOBJ *v43; // rcx
  __int64 v44; // r8
  int v45; // edx
  int v46; // ecx
  __int64 v47; // rdx
  unsigned int v48; // eax
  XLATEOBJ *v49; // r9
  XLATEOBJ *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r12
  int v53; // eax
  __int64 v54; // rcx
  unsigned int v55; // edi
  unsigned int v56; // ebx
  __int64 v57; // rdi
  int v58; // eax
  unsigned int v59; // edi
  RECTL *prclDest; // [rsp+20h] [rbp-188h]
  RECTL *prclDesta; // [rsp+20h] [rbp-188h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-180h]
  __int64 v64; // [rsp+30h] [rbp-178h]
  __int64 v65; // [rsp+38h] [rbp-170h]
  __int64 v66; // [rsp+38h] [rbp-170h]
  __int64 v67; // [rsp+40h] [rbp-168h]
  __int64 v68; // [rsp+40h] [rbp-168h]
  __int64 v69; // [rsp+48h] [rbp-160h]
  unsigned int v70; // [rsp+64h] [rbp-144h]
  XLATEOBJ *pxlo; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v72; // [rsp+78h] [rbp-130h]
  unsigned int v73; // [rsp+80h] [rbp-128h]
  __int64 v74; // [rsp+88h] [rbp-120h] BYREF
  unsigned int v75; // [rsp+90h] [rbp-118h]
  unsigned int v76; // [rsp+94h] [rbp-114h]
  __int64 v77; // [rsp+98h] [rbp-110h] BYREF
  unsigned int v78; // [rsp+A0h] [rbp-108h]
  unsigned int v79; // [rsp+A8h] [rbp-100h]
  __int64 *v80; // [rsp+B0h] [rbp-F8h]
  __int64 v81; // [rsp+B8h] [rbp-F0h] BYREF
  char v82; // [rsp+C0h] [rbp-E8h]
  int v83; // [rsp+C4h] [rbp-E4h]
  __int64 v84; // [rsp+C8h] [rbp-E0h] BYREF
  int v85; // [rsp+D0h] [rbp-D8h]
  int v86; // [rsp+D8h] [rbp-D0h] BYREF
  LONG v87; // [rsp+DCh] [rbp-CCh]
  LONG v88; // [rsp+E0h] [rbp-C8h]
  int v89; // [rsp+E4h] [rbp-C4h]
  __int64 v90; // [rsp+E8h] [rbp-C0h]
  __int64 v91; // [rsp+F0h] [rbp-B8h]
  __int64 v92; // [rsp+F8h] [rbp-B0h]
  __int64 v93; // [rsp+100h] [rbp-A8h]
  __int64 *v94; // [rsp+108h] [rbp-A0h]
  __int64 *v95; // [rsp+110h] [rbp-98h] BYREF
  int v96; // [rsp+118h] [rbp-90h]
  int v97; // [rsp+11Ch] [rbp-8Ch]
  __int64 v98; // [rsp+120h] [rbp-88h] BYREF
  __int64 v99; // [rsp+128h] [rbp-80h]
  __int64 v100; // [rsp+130h] [rbp-78h]
  POINTL v101; // [rsp+138h] [rbp-70h] BYREF
  __int64 v102; // [rsp+140h] [rbp-68h]
  __int64 v103; // [rsp+148h] [rbp-60h]
  RECTL v104; // [rsp+150h] [rbp-58h] BYREF

  v93 = a4;
  v99 = a3;
  v92 = a2;
  v12 = a1;
  LODWORD(v74) = a1;
  v94 = a8;
  v80 = a5;
  v13 = a9;
  v100 = a9;
  v102 = a9;
  v103 = a4;
  v75 = a6;
  v14 = a7;
  v95 = a8;
  v98 = 0LL;
  if ( !(unsigned int)bIsCompatible(
                        (__int64)&v98,
                        *(_QWORD *)(*(_QWORD *)(a4 + 32) + 128LL),
                        *(_QWORD *)(a4 + 32),
                        *(_QWORD *)(*(_QWORD *)a2 + 48LL)) )
  {
    return 0LL;
  }
  v15 = v98;
  v86 = 0;
  v89 = 0;
  v91 = 0LL;
  if ( (_DWORD)v12 == 12 )
  {
    v16 = 1;
    LODWORD(v77) = 1;
    pxlo = (XLATEOBJ *)(a9 + 12);
    v17 = *(unsigned __int16 *)(a9 + 4);
    v73 = v17;
    v78 = v17;
    v18 = *(unsigned __int16 *)(a9 + 6);
    v70 = v18;
    *(_WORD *)(a9 + 8) = 1;
    v19 = *(unsigned __int16 *)(a9 + 10);
    v76 = v19;
    v20 = ((v17 * v19 + 31) >> 3) & 0x1FFFFFFC;
    v21 = 0;
    if ( v17 && v18 )
    {
      v22 = 2;
      v23 = 3LL;
      goto LABEL_25;
    }
LABEL_153:
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( a12 < 0x28 )
  {
    return 0LL;
  }
  if ( (unsigned int)v12 > 0x28 )
  {
    memset_0((void *)(a9 + 40), 0, v12 - 40);
  }
  LODWORD(v77) = 0;
  pxlo = (XLATEOBJ *)(a9 + 40);
  *(_DWORD *)a9 = 40;
  v16 = 1;
  *(_WORD *)(a9 + 12) = 1;
  v19 = *(unsigned __int16 *)(a9 + 14);
  v76 = v19;
  v21 = *(_DWORD *)(a9 + 16);
  v73 = *(_DWORD *)(a9 + 4);
  v24 = v73;
  v78 = v73;
  if ( (int)v73 <= 0 )
  {
    goto LABEL_153;
  }
  v18 = *(_DWORD *)(a9 + 8);
  if ( !v18 )
  {
    goto LABEL_153;
  }
  v23 = 3LL;
  if ( v18 < 0 )
  {
    LODWORD(v91) = 1;
    if ( v21 && v21 != 3 )
    {
      goto LABEL_153;
    }
    v18 = -v18;
  }
  v70 = v18;
  if ( v21 == 3 )
  {
    v25 = ((v19 - 16) & 0xFFFFFFEF) == 0;
    goto LABEL_19;
  }
  if ( v21 == 1 )
  {
    v25 = v19 == 8;
LABEL_19:
    v22 = 2;
    if ( v25 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v22 = 2;
  if ( v21 != 2 )
  {
    if ( v21 == 10 )
    {
      IsCMYKColor = DC::bIsCMYKColor(*(DC **)v92);
      v18 = v70;
      v22 = v32 - 8;
      v23 = (unsigned int)(v32 - 7);
      if ( IsCMYKColor )
      {
        *(_DWORD *)(a9 + 16) = v32;
        v21 = v32;
      }
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( v19 != 4 )
  {
LABEL_20:
    v21 = 0;
    *(_DWORD *)(a9 + 16) = 0;
  }
LABEL_21:
  v20 = ((v19 * v24 + 31) >> 3) & 0x1FFFFFFC;
  if ( !v21 || v21 == (_DWORD)v23 )
  {
    *(_DWORD *)(a9 + 20) = v18 * v20;
  }
  *(_QWORD *)(a9 + 32) = 0LL;
LABEL_25:
  v26 = v75;
  if ( v18 < v75 )
  {
    v26 = v18;
  }
  v75 = v26;
  v79 = v26;
  if ( v18 - v26 < a7 )
  {
    v14 = v18 - v26;
  }
  v72 = v14;
  if ( (unsigned int)(v21 - 1) > 1 && a11 < v20 * v14 )
  {
    return 0LL;
  }
  v90 = 0LL;
  if ( v21 == (_DWORD)v23 && a12 < 0x34 )
  {
    return 0LL;
  }
  if ( v19 == 1 )
  {
    v30 = 1;
    v29 = v22;
    goto LABEL_53;
  }
  v27 = v19 - 1 - v23;
  if ( !v27 )
  {
    v30 = v22;
    v86 = v22;
    v29 = 16;
    v28 = a10;
    goto LABEL_55;
  }
  if ( v27 == 4 )
  {
    v30 = v23;
    v29 = 256;
LABEL_53:
    v28 = a10;
    goto LABEL_54;
  }
  v28 = 0;
  if ( a10 != 1 )
  {
    v28 = a10;
  }
  v29 = 0;
  switch ( v19 )
  {
    case 0x10u:
      v30 = 4;
      goto LABEL_54;
    case 0x18u:
      v30 = 5;
      goto LABEL_54;
    case 0x20u:
      v30 = 6;
LABEL_54:
      v86 = v30;
LABEL_55:
      v85 = 0;
      v84 = 0LL;
      if ( v28 == 1 )
      {
        if ( a12 < (unsigned int)v74 + 2 * (unsigned __int64)v29 )
        {
          EngSetLastError(0x57u);
LABEL_58:
          PALMEMOBJ::~PALMEMOBJ((__int64)&v84);
          return 0LL;
        }
        SEMOBJ<13>::SEMOBJ<13>(&v77, *(_QWORD **)(v92 + 16));
        if ( !v15 && v86 == 3 && *(_QWORD *)(*v80 + 72) )
        {
          v33 = 0LL;
          v34 = pxlo;
          v35 = pxlo;
          for ( i = 256LL; i; --i )
          {
            LOWORD(v35->iUniq) = 0;
            v35 = (XLATEOBJ *)((char *)v35 + 2);
          }
          v37 = 0;
          v38 = v80;
          do
          {
            v39 = 0;
            v40 = *(_WORD *)(*v38 + 28);
            if ( v40 )
            {
              while ( *(unsigned __int8 *)(v39 + *(_QWORD *)(*v38 + 72) + 4LL) != v37 )
              {
                if ( ++v39 >= v40 )
                {
                  goto LABEL_71;
                }
              }
              *((_WORD *)&v34->iUniq + v37) = v39;
            }
LABEL_71:
            ++v37;
          }
          while ( v37 < 0x100 );
          v13 = v100;
        }
        else
        {
          LODWORD(v67) = 1;
          LODWORD(v65) = 512;
          LODWORD(v64) = 0;
          LODWORD(pptlSrc) = 0;
          LODWORD(prclDest) = 0;
          if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                                (__int64)&v84,
                                1LL,
                                v29,
                                0LL,
                                (__int64)prclDest,
                                (__int64)pptlSrc,
                                v64,
                                v65,
                                v67) )
          {
            SEMOBJ<13>::vUnlock(&v77);
            goto LABEL_58;
          }
          v33 = v84;
          v74 = v84;
          v41 = 0;
          v42 = pxlo;
          if ( v29 )
          {
            v43 = pxlo;
            do
            {
              LOWORD(v43->iUniq) = v41++;
              v43 = (XLATEOBJ *)((char *)v43 + 2);
            }
            while ( v41 < v29 );
          }
          v44 = *(_QWORD *)(*(_QWORD *)v99 + 1792LL);
          if ( v15 )
          {
            v44 = v15;
          }
          XEPALOBJ::vGetEntriesFrom((__int64)&v74, *v80, v44, (__int64)v42, v29);
        }
        SEMOBJ<13>::vUnlock(&v77);
      }
      else
      {
        v45 = *(_DWORD *)(*(_QWORD *)(v93 + 32) + 96LL);
        if ( v28 )
        {
          if ( v30 != v45 )
          {
            goto LABEL_58;
          }
          v33 = v15;
        }
        else
        {
          v46 = 0;
          if ( v45 == v30 && v15 )
          {
            v46 = 1;
            if ( v21 == (_DWORD)v23 || ((v30 - 4) & 0xFFFFFFFD) != 0 )
            {
              if ( v30 == 5 && (*(_BYTE *)(v15 + 24) & 4) != 0 )
              {
                v46 = 0;
              }
            }
            else
            {
              v46 = bIdenticalFormat(v15, v30);
            }
          }
          if ( v46 )
          {
            v33 = v15;
            v74 = v15;
          }
          else
          {
            if ( v29 )
            {
              v47 = 1LL;
            }
            else
            {
              v47 = 8LL;
              if ( v30 == 4 )
              {
                v47 = 2LL;
              }
            }
            LODWORD(v67) = 1;
            LODWORD(v65) = 512;
            LODWORD(v64) = 31;
            LODWORD(pptlSrc) = 992;
            LODWORD(prclDest) = 31744;
            if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                                  (__int64)&v84,
                                  v47,
                                  v29,
                                  0LL,
                                  (__int64)prclDest,
                                  (__int64)pptlSrc,
                                  v64,
                                  v65,
                                  v67) )
            {
              goto LABEL_58;
            }
            v33 = v84;
            v74 = v84;
            if ( *(_DWORD *)(*(_QWORD *)(v93 + 32) + 96LL) == v86 && v86 == 3 )
            {
              v48 = 0;
              v49 = pxlo;
              if ( v29 )
              {
                v50 = pxlo;
                do
                {
                  LOWORD(v50->iUniq) = v48++;
                  v50 = (XLATEOBJ *)((char *)v50 + 2);
                }
                while ( v48 < v29 );
              }
              XEPALOBJ::vGetEntriesFrom((__int64)&v74, *v80, *(_QWORD *)(*(_QWORD *)v99 + 1792LL), (__int64)v49, v29);
              XEPALOBJ::vInit256Default((XEPALOBJ *)&v74);
            }
            else
            {
              switch ( v86 )
              {
                case 1:
                  **(_DWORD **)(v84 + 112) = 0;
                  *(_DWORD *)(*(_QWORD *)(v33 + 112) + 4LL) = 0xFFFFFF;
                  break;
                case 2:
                  v51 = 0LL;
                  v52 = 16LL;
                  do
                  {
                    *(_DWORD *)(v51 + *(_QWORD *)(v33 + 112)) = *(_DWORD *)((char *)&unk_14036AF10 + v51);
                    v51 += 4LL;
                    --v52;
                  }
                  while ( v52 );
                  v13 = v100;
                  break;
                case 3:
                  XEPALOBJ::vInit256Rainbow((XEPALOBJ *)&v74);
                  break;
              }
            }
          }
          if ( (_DWORD)v77 )
          {
            if ( a12 < (unsigned __int64)(3 * v29) + 12 )
            {
              goto LABEL_58;
            }
            if ( ((v76 - 16) & 0xFFFFFFE7) != 0 || v76 == 40 )
            {
              XEPALOBJ::vFill_triples((XEPALOBJ *)&v74, (struct tagRGBTRIPLE *)pxlo, v23, v29);
            }
          }
          else
          {
            if ( v21 == 3 )
            {
              v29 = 3;
            }
            if ( a12 < (unsigned __int64)(4 * v29) + 40 )
            {
              goto LABEL_58;
            }
            if ( (*(_DWORD *)(v33 + 24) & 0x4000) != 0 )
            {
              memmove(pxlo, *(const void **)(v33 + 112), 2LL * v29);
            }
            else if ( v21 == 3 || v76 <= 8 && (v53 = 274, _bittest(&v53, v76)) )
            {
              XEPALOBJ::vFill_rgbquads((XEPALOBJ *)&v74, (struct tagRGBQUAD *)pxlo, 0, v29);
            }
          }
        }
      }
      pxlo = 0LL;
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)&pxlo,
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 976LL) + 248LL),
                            *(_DWORD *)(*(_QWORD *)v92 + 120LL),
                            v15,
                            v33,
                            *v80,
                            (Gre::Base *)*v80,
                            0,
                            0xFFFFFF,
                            0,
                            0) )
      {
        goto LABEL_151;
      }
      v54 = *v94;
      if ( !*v94 && (unsigned int)(v21 - 1) > 1 )
      {
        goto LABEL_152;
      }
      v87 = v73;
      v55 = v72;
      v88 = v72;
      v81 = 0LL;
      v82 = 0;
      v83 = 0;
      if ( (unsigned int)(v21 - 1) > 1 )
      {
        LODWORD(v69) = 0;
        LODWORD(v68) = 1;
        LODWORD(v66) = 0;
        LODWORD(prclDesta) = 0;
        SURFMEM::bCreateDIB(
          (__int64)&v81,
          (__int64)&v86,
          v54 + v94[2],
          0LL,
          (__int64)prclDesta,
          0LL,
          0LL,
          v66,
          v68,
          v69);
        v56 = v70;
      }
      else
      {
        v56 = v70;
        if ( !v72 )
        {
          v75 = 0;
          v79 = 0;
          v55 = v70;
          v72 = v70;
          v88 = v70;
        }
        LODWORD(v69) = 0;
        LODWORD(v68) = 1;
        LODWORD(v66) = 0;
        LODWORD(prclDesta) = 0;
        SURFMEM::bCreateDIB((__int64)&v81, (__int64)&v86, 0LL, 0LL, (__int64)prclDesta, 0LL, 0LL, v66, v68, v69);
      }
      if ( !v81 )
      {
        goto LABEL_150;
      }
      *(_QWORD *)(v81 + 48) = *(_QWORD *)(*(_QWORD *)v92 + 48LL);
      if ( *(_QWORD *)(v81 + 224) || (*(_BYTE *)(v81 + 102) & 8) != 0 )
      {
        RtlSetUserMemory(*(volatile void **)(v81 + 72), 0, *(unsigned int *)(v81 + 64));
      }
      else
      {
        memset_0(*(void **)(v81 + 72), 0, *(unsigned int *)(v81 + 64));
      }
      *(_QWORD *)&v104.left = 0LL;
      v104.right = v87;
      v104.bottom = v88;
      v101.x = 0;
      v101.y = v56 - v55 - v75;
      LODWORD(v95) = 0;
      HIDWORD(v95) = v75 - (v56 - v55);
      v57 = *(_QWORD *)(v93 + 32);
      v96 = *(_DWORD *)(v57 + 56);
      v97 = HIDWORD(v95) + *(_DWORD *)(v57 + 60);
      ERECTL::operator*=(&v104.left, (int *)&v95);
      if ( ERECTL::bEmpty((ERECTL *)&v104) )
      {
LABEL_150:
        SURFMEM::~SURFMEM((__int64)&v81);
LABEL_151:
        v16 = 0;
LABEL_152:
        EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
        PALMEMOBJ::~PALMEMOBJ((__int64)&v84);
        return v16;
      }
      EngCopyBits(
        (SURFOBJ *)((v81 + 24) & -(__int64)(v81 != 0)),
        (SURFOBJ *)((v57 + 24) & -(__int64)(v57 != 0)),
        0LL,
        pxlo,
        &v104,
        &v101);
      if ( (unsigned int)(v21 - 1) > 1 )
      {
LABEL_149:
        v59 = v104.bottom - v104.top;
        SURFMEM::~SURFMEM((__int64)&v81);
        EXLATEOBJ::vAltUnlock((Gre::Base **)&pxlo);
        PALMEMOBJ::~PALMEMOBJ((__int64)&v84);
        return v59;
      }
      if ( v21 == 2 )
      {
        v58 = EncodeRLE4(
                *(unsigned __int8 **)(v81 + 72),
                (unsigned __int8 *)(*v94 + v94[2]),
                v73,
                v72,
                *(_DWORD *)(v13 + 20));
      }
      else
      {
        if ( v21 != 1 )
        {
          goto LABEL_148;
        }
        v58 = EncodeRLE8(
                *(unsigned __int8 **)(v81 + 72),
                (unsigned __int8 *)(*v94 + v94[2]),
                v73,
                v72,
                *(_DWORD *)(v13 + 20));
      }
      *(_DWORD *)(v13 + 20) = v58;
LABEL_148:
      if ( *(_DWORD *)(v13 + 20) )
      {
        goto LABEL_149;
      }
      goto LABEL_150;
  }
  return 0LL;
}

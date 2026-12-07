/*
 * XREFs of ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callers:
 *     NtGdiPlgBlt
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 *     ?vExtrema@BLTRECORD@@QEAAXXZ
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     ?vKeepIt@SURFREF@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepPlgBlt(
        struct XDCOBJ *a1,
        struct tagPOINT *a2,
        struct XDCOBJ *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        HSURF a8,
        int a9,
        int a10,
        unsigned int a11)
{
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  struct MATRIX *inited; // rax
  struct SURFACE *v22; // rax
  struct MATRIX *v23; // rax
  struct MATRIX *v24; // rax
  struct SURFACE *v25; // rax
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rax
  unsigned int v29; // r14d
  __int64 v30; // rax
  struct SURFACE *v31; // rbx
  OPTAPIDCOBJ *v32; // rcx
  struct SURFACE *v33; // rbx
  __int64 v34; // rax
  struct SURFACE *v35; // rbx
  __int64 v36; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  _BYTE v41[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  _BYTE v43[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v44[72]; // [rsp+A0h] [rbp-60h] BYREF
  int v45; // [rsp+E8h] [rbp-18h]
  _BYTE v46[104]; // [rsp+200h] [rbp+100h] BYREF
  struct SURFACE *v47; // [rsp+268h] [rbp+168h]
  _BYTE v48[104]; // [rsp+270h] [rbp+170h] BYREF
  struct SURFACE *v49; // [rsp+2D8h] [rbp+1D8h]
  _BYTE v50[104]; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct SURFACE *v51; // [rsp+348h] [rbp+248h]
  _BYTE v52[112]; // [rsp+350h] [rbp+250h] BYREF
  _BYTE v53[112]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v54[112]; // [rsp+430h] [rbp+330h] BYREF
  struct _POINTFIX v55; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int64 v56; // [rsp+4A8h] [rbp+3A8h] BYREF
  __int64 v57; // [rsp+4B0h] [rbp+3B0h]
  Gre::Base *v58; // [rsp+4B8h] [rbp+3B8h]
  __int64 v59; // [rsp+4C0h] [rbp+3C0h]
  __int64 v60; // [rsp+4C8h] [rbp+3C8h]
  struct SURFACE *v61; // [rsp+4D0h] [rbp+3D0h]
  struct SURFACE *v62; // [rsp+4D8h] [rbp+3D8h]
  __int64 v63; // [rsp+4E0h] [rbp+3E0h]
  _BYTE v64[8]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v65; // [rsp+4F0h] [rbp+3F0h]
  int v66; // [rsp+500h] [rbp+400h] BYREF
  int v67; // [rsp+504h] [rbp+404h]
  int v68; // [rsp+508h] [rbp+408h]
  int v69; // [rsp+50Ch] [rbp+40Ch]
  int v70; // [rsp+510h] [rbp+410h]
  int v71; // [rsp+514h] [rbp+414h]
  int v72; // [rsp+520h] [rbp+420h]
  int v73; // [rsp+524h] [rbp+424h]
  int v74; // [rsp+528h] [rbp+428h]
  int v75; // [rsp+52Ch] [rbp+42Ch]
  int v76; // [rsp+538h] [rbp+438h]
  int v77; // [rsp+53Ch] [rbp+43Ch]
  int v78; // [rsp+540h] [rbp+440h]
  int v79; // [rsp+544h] [rbp+444h]
  int v80; // [rsp+548h] [rbp+448h]
  int v81; // [rsp+54Ch] [rbp+44Ch]
  int v82; // [rsp+550h] [rbp+450h]
  int v83; // [rsp+554h] [rbp+454h]
  int v84; // [rsp+560h] [rbp+460h]
  int v85; // [rsp+564h] [rbp+464h]

  v11 = *(_QWORD *)a1;
  v12 = 0;
  v63 = 0LL;
  v85 = 0;
  if ( (*(_DWORD *)(v11 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_50:
    BLTRECORD::~BLTRECORD((BLTRECORD *)&v55);
    return v12;
  }
  bSpDwmValidateSurface(a3, a4, a5, a6, a7);
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v44);
  if ( !(unsigned int)DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v44, (__int64 **)a1, (__int64 **)a3) )
  {
    if ( (unsigned int)XDCOBJ::bFullScreen(a1) || (unsigned int)XDCOBJ::bFullScreen(a3) )
    {
      v12 = 1;
    }
    goto LABEL_49;
  }
  if ( !(unsigned int)XDCOBJ::bValidSurf(a1) || !(unsigned int)XDCOBJ::bValidSurf(a3) || (v45 & 0x800000) == 0 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
    if ( (*(_DWORD *)(v20 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush(*(_QWORD *)a1, *(_QWORD *)(v20 + 160));
    }
    v17 = *(_QWORD *)(*(_QWORD *)a3 + 976LL);
    if ( (*(_DWORD *)(v17 + 152) & 0x1000) != 0 )
    {
      GreDCSelectBrush(*(_QWORD *)a3, *(_QWORD *)(v17 + 160));
    }
    v18 = *(_QWORD *)a1;
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 32LL) == 2 || !(unsigned int)XDCOBJ::bValidSurf(a3))
      && (*(_DWORD *)(v18 + 36) & 0xE0) != 0 )
    {
      inited = (struct MATRIX *)DC::InitXform(v18, 516LL);
      EXFORMOBJ::vInit((EXFORMOBJ *)&v55, inited, 0);
      if ( !(unsigned __int8)EXFORMOBJ::bXform((__int64)&v55, (__int64)a2, (__int64)&v66, 3LL) )
      {
        goto LABEL_48;
      }
      BLTRECORD::vExtrema((BLTRECORD *)&v55);
      BLTRECORD::vBound((BLTRECORD *)&v55, (struct ERECTL *)v43);
      XDCOBJ::vAccumulate(a1, (struct ERECTL *)v43);
    }
    if ( (*(_DWORD *)(*(_QWORD *)a3 + 36LL) & 1) == 0 )
    {
      LOBYTE(v12) = *(_QWORD *)(*(_QWORD *)a1 + 496LL) == 0LL;
LABEL_49:
      DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v44, v17, v18, v19);
      goto LABEL_50;
    }
  }
  if ( (v45 & 0x400000) != 0 )
  {
    v22 = XDCOBJ::pSurfaceEff(a1);
    if ( (unsigned int)DestSurfaceAccessCheck(v22) )
    {
      v23 = (struct MATRIX *)DC::InitXform(*(_QWORD *)a1, 516LL);
      EXFORMOBJ::vInit((EXFORMOBJ *)&v55, v23, 0);
      v61 = XDCOBJ::pSurfaceEff(a1);
      v57 = *((_QWORD *)v61 + 16);
      v58 = *(Gre::Base **)(*(_QWORD *)a1 + 88LL);
      v24 = (struct MATRIX *)DC::InitXform(*(_QWORD *)a3, 516LL);
      EXFORMOBJ::vInit((EXFORMOBJ *)&v56, v24, 0);
      v25 = XDCOBJ::pSurfaceEff(a3);
      v26 = *(_QWORD *)a1;
      v62 = v25;
      v27 = *((_QWORD *)v25 + 16);
      v28 = *(_QWORD *)a3;
      v59 = v27;
      v60 = *(_QWORD *)(v28 + 88);
      if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                            (Gre::Base *)v64,
                            0LL,
                            *(_DWORD *)(v26 + 120),
                            v27,
                            v57,
                            v60,
                            v58,
                            *(_DWORD *)(*(_QWORD *)(v26 + 976) + 184LL),
                            *(_DWORD *)(*(_QWORD *)(v26 + 976) + 176LL),
                            a11,
                            0) )
      {
        goto LABEL_49;
      }
      v85 |= 2u;
      v65 = 0LL;
      if ( (*(_BYTE *)(v56 + 32) & 1) != 0 && (unsigned int)BLTRECORD::Src((BLTRECORD *)&v55, a4, a5, a6, a7) )
      {
        if ( a8 )
        {
          SURFREF::SURFREF((SURFREF *)v41, (__int64)a8);
          if ( !v42
            || (SURFREF::vKeepIt((SURFREF *)v41),
                v29 = 65540,
                v85 |= 0x30000u,
                v63 = v42,
                v84 = 43724,
                *(_WORD *)(v42 + 100))
            || *(_DWORD *)(v42 + 96) != 1 )
          {
            EngSetLastError(6u);
            SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
            goto LABEL_49;
          }
          v80 = a9;
          v82 = a9 + v78 - v76;
          v81 = a10;
          v83 = a10 + v79 - v77;
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v41);
        }
        else
        {
          v63 = 0LL;
          v29 = 4;
          v84 = 52428;
        }
        if ( (unsigned __int8)EXFORMOBJ::bXform((__int64)&v55, (__int64)a2, (__int64)&v66, 3LL) )
        {
          if ( v69 != v67
            || v70 != v66
            || (v66 & 0xF) != 0
            || (v67 & 0xF) != 0
            || (v68 & 0xF) != 0
            || (v69 & 0xF) != 0
            || (v70 & 0xF) != 0
            || (v71 & 0xF) != 0 )
          {
            OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v54, a3);
            v35 = XDCOBJ::pSurfaceEff(a3);
            APIDCOBJ::APIDCOBJ((APIDCOBJ *)v50, (struct OPTAPIDCOBJ *)v54);
            v36 = *(_QWORD *)a1;
            v51 = v35;
            v12 = BLTRECORD::bRotate(
                    &v55,
                    (struct Gre::Base::SESSION_GLOBALS **)a1,
                    (struct BLTRECORD::PROXYDCOBJ *)v50,
                    v29,
                    *(_BYTE *)(*(_QWORD *)(v36 + 976) + 215LL));
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v50);
            v32 = (OPTAPIDCOBJ *)v54;
          }
          else
          {
            v75 = v71 >> 4;
            v30 = *(_QWORD *)a1;
            v72 = v66 >> 4;
            v73 = v67 >> 4;
            v74 = v68 >> 4;
            if ( *(_BYTE *)(*(_QWORD *)(v30 + 976) + 215LL) == 4 || !BLTRECORD::bEqualExtents((BLTRECORD *)&v55) )
            {
              OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v53, a3);
              v33 = XDCOBJ::pSurfaceEff(a3);
              APIDCOBJ::APIDCOBJ((APIDCOBJ *)v48, (struct OPTAPIDCOBJ *)v53);
              v34 = *(_QWORD *)a1;
              v49 = v33;
              v12 = BLTRECORD::bStretch(
                      (BLTRECORD *)&v55,
                      a1,
                      (struct BLTRECORD::PROXYDCOBJ *)v48,
                      v29,
                      *(_BYTE *)(*(_QWORD *)(v34 + 976) + 215LL));
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v48);
              v32 = (OPTAPIDCOBJ *)v53;
            }
            else
            {
              OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v52, a3);
              v31 = XDCOBJ::pSurfaceEff(a3);
              APIDCOBJ::APIDCOBJ((APIDCOBJ *)v46, (struct OPTAPIDCOBJ *)v52);
              v47 = v31;
              v12 = BLTRECORD::bBitBlt((BLTRECORD *)&v55, a1, (struct BLTRECORD::PROXYDCOBJ *)v46, v29);
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v46);
              v32 = (OPTAPIDCOBJ *)v52;
            }
          }
          OPTAPIDCOBJ::~OPTAPIDCOBJ(v32);
          goto LABEL_49;
        }
      }
LABEL_48:
      EngSetLastError(0x57u);
      goto LABEL_49;
    }
  }
  EngSetLastError(5u);
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v44, v38, v39, v40);
  BLTRECORD::~BLTRECORD((BLTRECORD *)&v55);
  return 0LL;
}

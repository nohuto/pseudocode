/*
 * XREFs of ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 * Callers:
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 * Callees:
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 *     ?bEqualExtents@BLTRECORD@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?Msk@BLTRECORD@@QEAAHHHHH@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?Trg@BLTRECORD@@QEAAHHHHH@Z
 *     ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepMaskBltDevLocked(
        struct XDCOBJ *this,
        int a2,
        int a3,
        int a4,
        LONG a5,
        struct OPTAPIDCOBJ *a6,
        int a7,
        int a8,
        LONG a9,
        LONG a10,
        unsigned int a11,
        unsigned int a12,
        struct DEVLOCKBLTOBJ *a13,
        struct BLTRECORD *a14,
        struct SURFACE *a15)
{
  unsigned int v15; // r14d
  __int64 v18; // rdx
  __int64 v19; // r8
  DC *v20; // rcx
  int v21; // edx
  __int64 inited; // rax
  int v23; // ecx
  int v24; // ecx
  LONG v25; // ebx
  int v26; // eax
  char v27; // r9
  unsigned int v28; // eax
  DC **v29; // rcx
  unsigned int v30; // ebx
  ULONG v32; // ecx
  struct SURFACE *v33; // rbx
  __int64 v34; // rax
  unsigned int v35; // eax
  ULONG v36; // ecx
  struct SURFACE *v37; // rbx
  DC *v38; // rcx
  struct MATRIX *v39; // rax
  char *v40; // rbx
  struct MATRIX *v41; // rax
  int v42; // edx
  __int64 v43; // rdx
  int v44; // ecx
  struct SURFACE *v45; // rbx
  __int64 v46; // rax
  __int64 v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+60h] [rbp-A0h]
  _DWORD v51[4]; // [rsp+70h] [rbp-90h] BYREF
  DC *v52[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v53[40]; // [rsp+C0h] [rbp-40h] BYREF
  struct SURFACE *v54; // [rsp+E8h] [rbp-18h]
  _BYTE v55[104]; // [rsp+F0h] [rbp-10h] BYREF
  struct SURFACE *v56; // [rsp+158h] [rbp+58h]
  _DWORD v57[4]; // [rsp+160h] [rbp+60h] BYREF

  v15 = 1;
  if ( (*((_DWORD *)a13 + 18) & 1) != 0 )
  {
    *((_QWORD *)a14 + 6) = *(_QWORD *)(*(_QWORD *)this + 496LL);
    *(_QWORD *)a14 = DC::InitXform(*(_QWORD *)this, 516LL);
    v48 = 0;
    *((_QWORD *)a14 + 2) = *(_QWORD *)(*((_QWORD *)a14 + 6) + 128LL);
    *((_QWORD *)a14 + 3) = *(_QWORD *)(*(_QWORD *)this + 88LL);
    v51[0] = a12 & 0xD4;
    if ( (a12 & 0xD4) != 0 )
    {
      if ( OPTAPIDCOBJ::bValid(a6, v18, v19) )
      {
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, a6);
        v20 = v52[0];
        if ( !v52[0]
          || !*((_QWORD *)v52[0] + 62)
          || DC::bInFullScreen(v52[0])
          || (v21 = *((_DWORD *)a13 + 18), (v21 & 0x800000) == 0) )
        {
          v21 = *((_DWORD *)a13 + 18);
          if ( (v21 & 0x800000) == 0
            && *(_DWORD *)(*(_QWORD *)this + 32LL) == 2
            && (*(_DWORD *)(*(_QWORD *)this + 36LL) & 0xE0) != 0 )
          {
            DC::QuickInitXform(*(_QWORD *)this, (__int64)v51, 516LL);
            v57[0] = a2;
            v57[3] = a3 + a5;
            v38 = *(DC **)this;
            v57[1] = a3;
            v57[2] = a4 + a2;
            if ( DC::bXform(v38, (const struct EXFORMOBJ *)v51, (struct ERECTL *)v57) )
            {
              ERECTL::vOrder((ERECTL *)v57);
              XDCOBJ::vAccumulate(this, (struct ERECTL *)v57);
              XDCOBJ::vAccumulateTight(this, (struct ERECTL *)v57);
            }
            goto LABEL_31;
          }
          if ( (*((_DWORD *)v20 + 9) & 1) == 0 )
          {
            goto LABEL_30;
          }
        }
        if ( (v21 & 0x400000) != 0 )
        {
          *((_QWORD *)a14 + 7) = a15;
          *((_QWORD *)a14 + 4) = *((_QWORD *)a15 + 16);
          *((_QWORD *)a14 + 5) = *((_QWORD *)v20 + 11);
          inited = DC::InitXform((__int64)v20, 516LL);
          *((_QWORD *)a14 + 1) = inited;
          if ( (*(_BYTE *)(inited + 32) & 1) != 0 && (unsigned int)BLTRECORD::Src(a14, a7, a8, a4, a5) )
          {
            if ( (a12 & 0x10000) != 0 )
            {
              v23 = a9 + *((_DWORD *)a14 + 40) - *((_DWORD *)a14 + 38);
              *((_DWORD *)a14 + 42) = a9;
              *((_DWORD *)a14 + 44) = v23;
              v24 = *((_DWORD *)a14 + 41) - *((_DWORD *)a14 + 39);
              *((_DWORD *)a14 + 43) = a10;
              *((_DWORD *)a14 + 45) = a10 + v24;
            }
            if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                                 (struct BLTRECORD *)((char *)a14 + 72),
                                 0LL,
                                 *(_DWORD *)(*(_QWORD *)this + 120LL),
                                 *((_QWORD *)a14 + 4),
                                 *((_QWORD *)a14 + 2),
                                 *((_QWORD *)a14 + 5),
                                 *((Gre::Base **)a14 + 3),
                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 184LL),
                                 *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 176LL),
                                 a11,
                                 0) )
            {
              *((_DWORD *)a14 + 49) |= 2u;
              APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v52);
LABEL_17:
              v25 = a5;
              goto LABEL_18;
            }
LABEL_30:
            v15 = 0;
LABEL_31:
            APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v52);
            return v15;
          }
          v32 = 87;
        }
        else
        {
          v32 = 5;
        }
        EngSetLastError(v32);
        goto LABEL_30;
      }
    }
    else
    {
      *((_QWORD *)a14 + 7) = 0LL;
      if ( (a12 & 0x10000) == 0 )
      {
        goto LABEL_17;
      }
      if ( *((_QWORD *)a6 + 12) )
      {
        if ( !OPTAPIDCOBJ::bValid(a6, v18, v19) )
        {
          v36 = 6;
          goto LABEL_42;
        }
        APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, a6);
        v41 = (struct MATRIX *)DC::InitXform((__int64)v52[0], 516LL);
        v40 = (char *)a14 + 8;
        EXFORMOBJ::vInit((struct BLTRECORD *)((char *)a14 + 8), v41, 0);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v52);
      }
      else
      {
        v48 = 1;
        v39 = (struct MATRIX *)DC::InitXform(*(_QWORD *)this, 516LL);
        v40 = (char *)a14 + 8;
        EXFORMOBJ::vInit((struct BLTRECORD *)((char *)a14 + 8), v39, 0);
      }
      if ( (*(_BYTE *)(*(_QWORD *)v40 + 32LL) & 1) != 0 )
      {
        v25 = a5;
        if ( (unsigned int)BLTRECORD::Msk((struct _POINTL *)a14, a9, a10, a4, a5) )
        {
LABEL_18:
          if ( (a12 & 0xE8) != 0 )
          {
            v42 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 152LL);
            *((_QWORD *)a14 + 10) = *(_QWORD *)this + 1200LL;
            if ( (v42 & 0x1000) != 0 )
            {
              GreDCSelectBrush(*(_QWORD *)this, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 160LL));
            }
            v43 = *(_QWORD *)(*(_QWORD *)this + 976LL);
            v44 = *(_DWORD *)(v43 + 152);
            if ( (v44 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)this + 316LL) & 1) != 0 )
            {
              LODWORD(v47) = 1;
              *(_DWORD *)(v43 + 152) = v44 & 0xFFFFFFFE;
              *(_DWORD *)(*(_QWORD *)this + 316LL) &= ~1u;
              EBRUSHOBJ::vInitBrush(
                *((_QWORD *)a14 + 10),
                *(_QWORD *)this,
                *(_QWORD *)(*(_QWORD *)this + 136LL),
                *((_QWORD *)a14 + 3),
                *((_QWORD *)a14 + 2),
                *((_QWORD *)a14 + 6),
                v47);
            }
            *((_QWORD *)a14 + 23) = *(_QWORD *)(*(_QWORD *)this + 1192LL);
          }
          else
          {
            *((_QWORD *)a14 + 10) = 0LL;
          }
          if ( (unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)(*(_QWORD *)this + 496LL)) )
          {
            if ( (*(_BYTE *)(*(_QWORD *)a14 + 32LL) & 1) != 0 )
            {
              v26 = BLTRECORD::Trg(a14, a2, a3, a4, v25);
              v27 = 0;
              if ( v26 )
              {
                if ( !v51[0] || BLTRECORD::bEqualExtents(a14) )
                {
                  if ( v48 != v27 )
                  {
                    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v52, this);
                    v37 = XDCOBJ::pSurfaceEff(this);
                    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v55, (struct OPTAPIDCOBJ *)v52);
                    v56 = v37;
                    v30 = BLTRECORD::bBitBlt(a14, this, (struct BLTRECORD::PROXYDCOBJ *)v55, a12);
                    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v55);
                    v52[0] = (DC *)((unsigned __int64)v52[0] & -(__int64)((_BYTE)v54 != 0));
                    PopThreadGuardedObject((__int64)v53);
                    DCOBJ::~DCOBJ((DCOBJ *)v52);
                    return v30;
                  }
                  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v55, a6);
                  v56 = a15;
                  v28 = BLTRECORD::bBitBlt(a14, this, (struct BLTRECORD::PROXYDCOBJ *)v55, a12);
                  v29 = (DC **)v55;
                  goto LABEL_26;
                }
                if ( v48 != v27 )
                {
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v55, this);
                  v33 = XDCOBJ::pSurfaceEff(this);
                  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, (struct OPTAPIDCOBJ *)v55);
                  v34 = *(_QWORD *)this;
                  v54 = v33;
                  v35 = BLTRECORD::bStretch(
                          a14,
                          this,
                          (struct BLTRECORD::PROXYDCOBJ *)v52,
                          a12,
                          *(_BYTE *)(*(_QWORD *)(v34 + 976) + 215LL));
LABEL_35:
                  v30 = v35;
                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v52);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v55);
                  return v30;
                }
                APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, a6);
                v54 = a15;
                v28 = BLTRECORD::bStretch(
                        a14,
                        this,
                        (struct BLTRECORD::PROXYDCOBJ *)v52,
                        a12,
                        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 215LL));
LABEL_66:
                v29 = v52;
LABEL_26:
                v30 = v28;
                APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v29);
                return v30;
              }
            }
            else if ( (unsigned int)BLTRECORD::TrgPlg(a14, a2, a3, a4, v25) )
            {
              if ( v48 )
              {
                OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v55, this);
                v45 = XDCOBJ::pSurfaceEff(this);
                APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, (struct OPTAPIDCOBJ *)v55);
                v46 = *(_QWORD *)this;
                v54 = v45;
                v35 = BLTRECORD::bRotate(
                        (struct _POINTFIX *)a14,
                        (struct Gre::Base::SESSION_GLOBALS **)this,
                        (struct BLTRECORD::PROXYDCOBJ *)v52,
                        a12,
                        *(_BYTE *)(*(_QWORD *)(v46 + 976) + 215LL));
                goto LABEL_35;
              }
              APIDCOBJ::APIDCOBJ((APIDCOBJ *)v52, a6);
              v54 = a15;
              v28 = BLTRECORD::bRotate(
                      (struct _POINTFIX *)a14,
                      (struct Gre::Base::SESSION_GLOBALS **)this,
                      (struct BLTRECORD::PROXYDCOBJ *)v52,
                      a12,
                      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 215LL));
              goto LABEL_66;
            }
            goto LABEL_43;
          }
          v36 = 5;
LABEL_42:
          EngSetLastError(v36);
          return 0LL;
        }
      }
    }
LABEL_43:
    v36 = 87;
    goto LABEL_42;
  }
  return XDCOBJ::bFullScreen(this);
}

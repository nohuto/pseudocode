/*
 * XREFs of DxgkEngBltViaGDI
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 *     ?DxEngSetPaletteState@@YAHPEAUHPALETTE__@@K_K@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IntersectRect
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall DxgkEngBltViaGDI(
        __int64 a1,
        __int64 a2,
        const RECT *a3,
        __int64 a4,
        PVOID pvBits,
        LONG lWidth,
        int a7,
        int a8,
        char a9,
        char a10,
        unsigned int a11,
        __int64 a12,
        __int64 a13)
{
  unsigned int v15; // r12d
  struct Gre::Base::SESSION_GLOBALS *pulXlate; // r15
  HPALETTE v17; // rax
  char v18; // bl
  HPALETTE v19; // r14
  HBITMAP Bitmap; // r13
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 DisplayDC; // rax
  HDC v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // r13
  __m128i v29; // xmm2
  int v30; // r10d
  int v31; // eax
  int v32; // r9d
  int v33; // edx
  int v35; // r9d
  int v36; // r8d
  int v37; // r14d
  int v38; // esi
  int v39; // edi
  int v40; // r8d
  int v41; // r10d
  int v42; // ebx
  int v43; // r11d
  int v44; // edx
  unsigned int v45; // eax
  int v46; // r12d
  __int64 v47; // rcx
  int v48; // eax
  int v49; // r15d
  LONG right; // ebx
  LONG left; // r13d
  LONG bottom; // edi
  LONG v53; // esi
  int v54; // ebx
  LONG top; // eax
  int v56; // r12d
  int v57; // r9d
  __int64 v58; // rcx
  LONG x; // ebx
  unsigned int v60; // edi
  HDC v61; // r14
  void (__fastcall *v62)(_BYTE *, _BYTE *, tagRECT *, tagRECT *, LONG, LONG); // r12
  char v63; // [rsp+70h] [rbp-90h]
  struct _POINTL v64; // [rsp+78h] [rbp-88h] BYREF
  SIZEL sizl; // [rsp+80h] [rbp-80h] BYREF
  struct _POINTL v66; // [rsp+88h] [rbp-78h] BYREF
  tagRECT v67; // [rsp+90h] [rbp-70h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v68; // [rsp+A0h] [rbp-60h]
  __int64 v69; // [rsp+A8h] [rbp-58h]
  HDC v70; // [rsp+B0h] [rbp-50h]
  tagRECT rcDst; // [rsp+B8h] [rbp-48h] BYREF
  HPALETTE hpal; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+D0h] [rbp-30h]
  unsigned int v74; // [rsp+D4h] [rbp-2Ch]
  __int64 v75; // [rsp+D8h] [rbp-28h]
  HBITMAP v76; // [rsp+E0h] [rbp-20h]
  _OWORD v77[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v78; // [rsp+108h] [rbp+8h]
  _QWORD v79[8]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v80[2]; // [rsp+150h] [rbp+50h] BYREF
  HDC v81; // [rsp+170h] [rbp+70h]
  __int16 v82; // [rsp+178h] [rbp+78h]
  XLATEOBJ v83[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE rcSrc1[20]; // [rsp+1F0h] [rbp+F0h] BYREF
  int rcSrc2_4; // [rsp+204h] [rbp+104h]
  int rcSrc2_8; // [rsp+208h] [rbp+108h]
  int rcSrc2_12; // [rsp+20Ch] [rbp+10Ch]
  tagRECT v88; // [rsp+210h] [rbp+110h] BYREF
  tagRECT v89; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v90[96]; // [rsp+230h] [rbp+130h] BYREF

  *(_QWORD *)&v67.left = a12;
  v69 = a1;
  *(_QWORD *)&v88.left = a13;
  v75 = a4;
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v90);
  v15 = 0;
  if ( a2 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v83, a2);
    pulXlate = (struct Gre::Base::SESSION_GLOBALS *)v83[0].pulXlate;
    v68 = (struct Gre::Base::SESSION_GLOBALS *)v83[0].pulXlate;
    if ( !*(_QWORD *)&v83[0].iUniq )
    {
      goto LABEL_28;
    }
    v17 = a9
        ? EngCreatePalette(2u, 0, 0LL, 0xF800u, 0x7E0u, 0x1Fu)
        : EngCreatePalette(2u, 0, 0LL, 0xFF0000u, 0xFF00u, 0xFFu);
    hpal = v17;
    if ( !v17 )
    {
      goto LABEL_28;
    }
    sizl = (SIZEL)__PAIR64__(a8, a7);
    v18 = 1;
    v19 = hpal;
    Bitmap = EngCreateBitmap((SIZEL)__PAIR64__(a8, a7), lWidth, a9 != 0 ? 4 : 6, 1u, pvBits);
    v76 = Bitmap;
    DxEngSetPaletteState((Gre::Base *)hpal);
    if ( !Bitmap )
    {
LABEL_27:
      EngDeletePalette(v19);
LABEL_28:
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v83);
      goto LABEL_29;
    }
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((__int64 *)&sizl, pulXlate);
    memset(v77, 0, sizeof(v77));
    PushThreadGuardedObject(
      (__int64)v77,
      (__int64)v77,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v78 = 0LL;
    LOBYTE(v21) = 5;
    v22 = HmgShareLock((__int64)pulXlate, (__int64)Bitmap, v21, 16LL);
    v78 = v22;
    if ( v22 )
    {
      DxEngSelectPaletteToSurface((struct _SURFOBJ *)(v22 + 24), (__int64)v19);
      *(_DWORD *)(v78 + 112) |= 0x100000u;
      *(_DWORD *)(v78 + 112) |= 0x4000u;
      *(_DWORD *)(v78 + 112) |= 0x200u;
    }
    else
    {
      v18 = 0;
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v77);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, *(_QWORD *)&sizl);
    if ( !v18 )
    {
LABEL_26:
      EngDeleteSurface((HSURF)Bitmap);
      goto LABEL_27;
    }
    DisplayDC = GreCreateDisplayDC(*(_QWORD *)(*(_QWORD *)&v83[0].iUniq + 48LL), 1LL, 0LL);
    v70 = (HDC)DisplayDC;
    v24 = (HDC)DisplayDC;
    if ( !DisplayDC )
    {
LABEL_25:
      v19 = hpal;
      goto LABEL_26;
    }
    v25 = 0LL;
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v79, DisplayDC, pulXlate);
    if ( v79[0] )
    {
      LOBYTE(v26) = 7;
      v25 = *(_QWORD *)GrepSelectBitmap((__int64)&v89, (__int64)v79, (__int64)Bitmap, v26);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v79);
    if ( !v25 )
    {
LABEL_24:
      GrepDeleteDC((__int64)v24, 20971520LL);
      goto LABEL_25;
    }
    *(_OWORD *)rcSrc1 = 0LL;
    sizl = 0LL;
    v27 = *(_QWORD *)(*(_QWORD *)&v83[0].iUniq + 976LL);
    rcDst = 0LL;
    v74 = *(_DWORD *)(v27 + 108);
    v73 = v74 & 7;
    if ( (v74 & 7) != 0 )
    {
      DC::dwSetLayout(*(__int64 *)&v83[0].iUniq, 0xFFFFFFFFLL, 0LL);
    }
    GreAcquireSemaphoreShared<1,>(pulXlate);
    GreAcquireSemaphoreShared<2,>(pulXlate);
    GreAcquireSemaphoreShared<3,>(pulXlate);
    v28 = v69;
    if ( a3 )
    {
      if ( *(_QWORD *)(v69 + 8) )
      {
        v64 = 0LL;
        v54 = _bittest((const signed __int32 *)(*(_QWORD *)&v83[0].iUniq + 36LL), 0xEu);
        *(_OWORD *)rcSrc1 = *(_OWORD *)(*(_QWORD *)&v83[0].iUniq + 1032LL);
        if ( _bittest((const signed __int32 *)(*(_QWORD *)&v83[0].iUniq + 36LL), 0xEu) )
        {
          v66 = 0LL;
          if ( (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v66) )
          {
            ERECTL::bOffsetAdd((ERECTL *)rcSrc1, &v66, 0);
          }
        }
        if ( v54 && (unsigned int)UserGetRedirectedWindowOrigin(a2, (__int64)&v64) )
        {
          ERECTL::bOffsetAdd((ERECTL *)rcSrc1, &v64, 0);
        }
        IntersectRect(&rcDst, (const RECT *)rcSrc1, a3);
        v31 = *(_DWORD *)rcSrc1;
        v32 = *(_DWORD *)&rcSrc1[12];
        v30 = *(_DWORD *)&rcSrc1[8];
        if ( *(_DWORD *)rcSrc1 != rcDst.left
          || *(_DWORD *)&rcSrc1[8] != rcDst.right
          || *(_DWORD *)&rcSrc1[4] != rcDst.top
          || *(_DWORD *)&rcSrc1[12] != rcDst.bottom )
        {
          sizl = (SIZEL)a3;
          rcDst.left -= *(_DWORD *)rcSrc1;
          rcDst.right -= *(_DWORD *)rcSrc1;
          rcDst.top -= *(_DWORD *)&rcSrc1[4];
          rcDst.bottom -= *(_DWORD *)&rcSrc1[4];
        }
LABEL_19:
        v33 = *(_DWORD *)(v28 + 88);
        rcSrc2_4 = 0;
        *(_DWORD *)&rcSrc1[8] = v30 - v31;
        rcSrc2_8 = a7;
        rcSrc2_12 = a8;
        *(_QWORD *)&rcSrc1[12] = (unsigned int)(v32 - *(_DWORD *)&rcSrc1[4]);
        *(_QWORD *)rcSrc1 = 0LL;
        if ( (*(__int64 (__fastcall **)(_BYTE *, _BYTE *, __int64, __int64))&v88.left)(
               &rcSrc1[16],
               rcSrc1,
               (v28 + 48) & -(__int64)((v33 & 0x80u) != 0),
               (v28 + 32) & -(__int64)((v33 & 0x40) != 0))
          && (v35 = *(_DWORD *)&rcSrc1[8]) != 0
          && (v36 = *(_DWORD *)&rcSrc1[12]) != 0 )
        {
          if ( !a3 || *(_QWORD *)(v28 + 8) )
          {
            v37 = *(_DWORD *)&rcSrc1[4];
            v38 = *(_DWORD *)rcSrc1;
          }
          else
          {
            v35 = a3->left + *(_DWORD *)&rcSrc1[8];
            v38 = a3->left + *(_DWORD *)rcSrc1;
            top = a3->top;
            v37 = top + *(_DWORD *)&rcSrc1[4];
            v36 = top + *(_DWORD *)&rcSrc1[12];
            *(_DWORD *)rcSrc1 = v38;
            *(_DWORD *)&rcSrc1[12] += top;
            *(_DWORD *)&rcSrc1[8] = v35;
            *(_DWORD *)&rcSrc1[4] += top;
          }
          v39 = rcSrc2_12;
          v40 = v36 - v37;
          v41 = rcSrc2_4;
          v42 = rcSrc2_8;
          v43 = rcSrc2_12 - rcSrc2_4;
          v44 = *(_DWORD *)&rcSrc1[16];
          if ( v40 == rcSrc2_12 - rcSrc2_4 && v35 - v38 == rcSrc2_8 - *(_DWORD *)&rcSrc1[16] )
          {
            v45 = 0;
            v64.x = 0;
            if ( *(_DWORD *)(v28 + 64) )
            {
              while ( 1 )
              {
                v46 = v44;
                v47 = 2LL * v45;
                v67 = 0LL;
                v48 = *(_DWORD *)(v75 + 16LL * v45);
                if ( v48 > v44 )
                {
                  v46 = v48;
                }
                if ( *(_DWORD *)(v75 + 8 * v47 + 8) < v42 )
                {
                  v42 = *(_DWORD *)(v75 + 8 * v47 + 8);
                }
                if ( v46 >= v42 )
                {
                  goto LABEL_48;
                }
                v49 = v41;
                if ( *(_DWORD *)(v75 + 8 * v47 + 4) > v41 )
                {
                  v49 = *(_DWORD *)(v75 + 8 * v47 + 4);
                }
                if ( *(_DWORD *)(v75 + 8 * v47 + 12) < v39 )
                {
                  v39 = *(_DWORD *)(v75 + 8 * v47 + 12);
                }
                if ( v49 >= v39 )
                {
LABEL_48:
                  v39 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
                  v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
                  v67 = 0LL;
                  v42 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
                  v46 = _mm_cvtsi128_si32((__m128i)0LL);
                }
                right = v38 - v44 + v42;
                left = v38 + v46 - v44;
                v67.left = left;
                v67.right = right;
                bottom = v37 - v41 + v39;
                v67.bottom = bottom;
                v66.x = v37 + v49 - v41;
                v67.top = v66.x;
                if ( sizl )
                {
                  IntersectRect(&v67, &v67, &rcDst);
                  left = v67.left;
                  bottom = v67.bottom;
                  v56 = v67.left - v38;
                  v53 = v67.top;
                  v46 = *(_DWORD *)&rcSrc1[16] + v56;
                  v49 = rcSrc2_4 + v67.top - v37;
                  right = v67.right;
                }
                else
                {
                  v53 = v37 + v49 - v41;
                }
                if ( a10 )
                {
                  v24 = v70;
                  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v79, (__int64)v70, v68);
                  v15 = v79[0]
                      ? GrepTransparentBlt(
                          (struct XDCOBJ *)v83,
                          left,
                          v53,
                          right - left,
                          bottom - v53,
                          (struct XDCOBJ *)v79,
                          v46,
                          v49,
                          right - left,
                          bottom - v53,
                          a11)
                      : 0;
                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v79);
                }
                else
                {
                  DCOBJ::DCOBJ((DCOBJ *)v79, v68);
                  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v80);
                  v24 = v70;
                  v81 = v70;
                  v82 = 1;
                  v15 = GrepBitBltImpl(
                          v83,
                          left,
                          v53,
                          right - left,
                          bottom - v53,
                          (struct OPTAPIDCOBJ *)v79,
                          v46,
                          v49,
                          0x80CC0020,
                          0,
                          0);
                  v79[0] &= -(__int64)((_BYTE)v82 != 0);
                  PopThreadGuardedObject((__int64)v80);
                  DCOBJ::~DCOBJ((DCOBJ *)v79);
                }
                v45 = v64.x + 1;
                v64.x = v45;
                if ( v45 >= *(_DWORD *)(v69 + 64) )
                {
                  break;
                }
                v39 = rcSrc2_12;
                v42 = rcSrc2_8;
                v37 = *(_DWORD *)&rcSrc1[4];
                v38 = *(_DWORD *)rcSrc1;
                v44 = *(_DWORD *)&rcSrc1[16];
                v41 = rcSrc2_4;
              }
              pulXlate = v68;
              goto LABEL_21;
            }
          }
          else
          {
            v57 = v35 - v38;
            v64.x = 0;
            v66.x = 0;
            v58 = *(_QWORD *)(*(_QWORD *)&v83[0].iUniq + 976LL);
            v63 = *(_BYTE *)(v58 + 215);
            LODWORD(v69) = (v57 << 16) / (rcSrc2_8 - *(_DWORD *)&rcSrc1[16]);
            LODWORD(v68) = (v40 << 16) / v43;
            if ( sizl )
            {
              x = ((rcSrc2_8 - *(_DWORD *)&rcSrc1[16]) << 16) / v57;
              v64.x = x;
              v66.x = (v43 << 16) / v40;
            }
            else
            {
              x = 0;
            }
            *(_BYTE *)(v58 + 215) = 3;
            v60 = 0;
            if ( *(_DWORD *)(v28 + 64) )
            {
              v61 = v70;
              do
              {
                v88 = 0LL;
                v89 = 0LL;
                IntersectRect(&v89, (const RECT *)(v75 + 16LL * v60), (const RECT *)&rcSrc1[16]);
                v62 = *(void (__fastcall **)(_BYTE *, _BYTE *, tagRECT *, tagRECT *, LONG, LONG))&v67.left;
                (*(void (__fastcall **)(_BYTE *, _BYTE *, tagRECT *, tagRECT *, _DWORD, _DWORD))&v67.left)(
                  rcSrc1,
                  &rcSrc1[16],
                  &v88,
                  &v89,
                  v69,
                  (_DWORD)v68);
                if ( *(_QWORD *)&sizl && IntersectRect(&v88, &v88, &rcDst) )
                {
                  v62(&rcSrc1[16], rcSrc1, &v89, &v88, x, v66.x);
                }
                v15 = 0;
                if ( a10 )
                {
                  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v79, (__int64)v61, pulXlate);
                  if ( v79[0] )
                  {
                    v15 = GrepTransparentBlt(
                            (struct XDCOBJ *)v83,
                            v88.left,
                            v88.top,
                            v88.right - v88.left,
                            v88.bottom - v88.top,
                            (struct XDCOBJ *)v79,
                            v89.left,
                            v89.top,
                            v89.right - v89.left,
                            v89.bottom - v89.top,
                            a11);
                  }
                  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v79);
                }
                else
                {
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v79, v61, pulXlate);
                  v15 = GrepStretchBlt(
                          (struct SURFACE **)v83,
                          v88.left,
                          v88.top,
                          v88.right - v88.left,
                          v88.bottom - v88.top,
                          (struct OPTAPIDCOBJ *)v79,
                          v89.left,
                          v89.top,
                          v89.right - v89.left,
                          v89.bottom - v89.top,
                          -2134114272,
                          0,
                          0);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v79);
                }
                x = v64.x;
                ++v60;
              }
              while ( v60 < *(_DWORD *)(v28 + 64) );
            }
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v83[0].iUniq + 976LL) + 215LL) = v63;
          }
          v24 = v70;
        }
        else
        {
          v15 = 1;
        }
LABEL_21:
        GrepUnlockVisRgn(pulXlate);
        if ( v73 )
        {
          DC::dwSetLayout(*(__int64 *)&v83[0].iUniq, 0xFFFFFFFFLL, v74);
        }
        Bitmap = v76;
        goto LABEL_24;
      }
      v29 = *(__m128i *)a3;
      v30 = a3->right;
    }
    else
    {
      v29 = *(__m128i *)(*(_QWORD *)&v83[0].iUniq + 1032LL);
      v30 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 8));
    }
    v31 = _mm_cvtsi128_si32(v29);
    v32 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 12));
    *(__m128i *)rcSrc1 = v29;
    goto LABEL_19;
  }
LABEL_29:
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v90);
  return v15;
}

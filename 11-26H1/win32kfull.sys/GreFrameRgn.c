/*
 * XREFs of GreFrameRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     NtGdiFrameRgn
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAVEPATHOBJ@@AEBV2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 *     ?vInit@EXFORMOBJ@@QEAAXPEAUMATRIX@@K@Z
 *     ?vWidenSetupForFrameRgn@pathwide@@YAXAEAVXDCOBJ@@JJPEAVEXFORMOBJ@@PEAU_LINEATTRS@@@Z
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreFrameRgn(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned int v8; // esi
  int v9; // r12d
  int v10; // r14d
  int v11; // edi
  int v12; // ebx
  struct _RECTL *v13; // r9
  struct _RECTL *v14; // r9
  __int64 v15; // r9
  struct _RECTL v16; // xmm1
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  DC *v20; // rcx
  DC *v21; // rcx
  __int64 v22; // r15
  bool v23; // zf
  int v24; // eax
  struct REGION *v25; // rax
  DC *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdi
  struct ECLIPOBJ *v29; // rdx
  __int64 v30; // r14
  DC *v31; // rax
  DC *v32; // rcx
  DC *v33; // rdx
  MIX mix; // eax
  DC *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTFX v44; // [rsp+48h] [rbp-B8h] BYREF
  DC *v45[14]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h] BYREF
  bool v47; // [rsp+D8h] [rbp-28h]
  struct _LINEATTRS v48; // [rsp+E0h] [rbp-20h] BYREF
  __m128i rclBounds; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v50[8]; // [rsp+140h] [rbp+40h] BYREF
  BRUSHOBJ pbo; // [rsp+180h] [rbp+80h] BYREF
  int v52; // [rsp+19Ch] [rbp+9Ch]
  __int64 v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]
  char *v55; // [rsp+1B8h] [rbp+B8h]
  __int64 v56; // [rsp+1D8h] [rbp+D8h]
  __int128 v57; // [rsp+1E0h] [rbp+E0h]
  int v58; // [rsp+1F8h] [rbp+F8h]
  _BYTE v59[8]; // [rsp+210h] [rbp+110h] BYREF
  __int64 v60; // [rsp+218h] [rbp+118h]
  _BYTE v61[8]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v62; // [rsp+298h] [rbp+198h]
  _BYTE v63[160]; // [rsp+310h] [rbp+210h] BYREF
  struct _RECTL v64; // [rsp+3B0h] [rbp+2B0h] BYREF
  _OWORD v65[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v66; // [rsp+3E0h] [rbp+2E0h]
  CLIPOBJ pco; // [rsp+3F0h] [rbp+2F0h] BYREF

  v8 = 0;
  v9 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v45, a1);
  RGNOBJAPI::RGNOBJAPI((__int64)v50, a2, 1LL, 0LL);
  v10 = -a4;
  if ( a4 > 0 )
  {
    v10 = a4;
  }
  v11 = -a5;
  if ( a5 > 0 )
  {
    v11 = a5;
  }
  if ( v45[0] && (*((_DWORD *)v45[0] + 9) & 0x10000) == 0 && v50[0] && v10 > 0 && v11 > 0 )
  {
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v50) == 1 )
    {
      v8 = 1;
      goto LABEL_60;
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)v59);
    PATHMEMOBJ::PATHMEMOBJ((__int64)v61);
    v12 = *(_DWORD *)(*((_QWORD *)v45[0] + 122) + 208LL);
    DC::QuickInitXform((__int64)v45[0], (__int64)&v64, 2147484164LL);
    v46 = *(_QWORD *)&v64.left;
    v47 = v12 != 2;
    if ( !v60 )
    {
      goto LABEL_58;
    }
    if ( !v62 )
    {
      goto LABEL_58;
    }
    if ( !(unsigned int)RGNOBJ::bCreate((__int64)v50, (__int64)v59, (__int64)&v46) )
    {
      goto LABEL_58;
    }
    *(_QWORD *)&v44.xLeft = 0LL;
    v66 = 0;
    memset(&v48, 0, sizeof(v48));
    memset(v65, 0, sizeof(v65));
    EXFORMOBJ::vInit((EXFORMOBJ *)&v44, (struct MATRIX *)v65, 0);
    pathwide::vWidenSetupForFrameRgn(
      (pathwide *)v45,
      (struct XDCOBJ *)(unsigned int)v10,
      v11,
      (__int64)&v44,
      (struct EXFORMOBJ *)&v48);
    if ( !pathwide::bComputeWidenedBounds((pathwide *)v61, (struct EPATHOBJ *)v59, &v44, (const struct EXFORMOBJ *)&v48)
      || !pathwide::bWiden((pathwide *)v61, (struct EPATHOBJ *)v59, (struct EPATHOBJ *)&v44, &v48) )
    {
      goto LABEL_58;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v44.xRight, (struct EPATHOBJ *)v61, 2LL, v13);
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43);
    if ( !*(_QWORD *)&v44.xRight || !v43 )
    {
      goto LABEL_57;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v45[0] + 122) + 340LL) & 0x802) == 0x802 )
    {
      LOBYTE(v14) = 8;
      v8 = RGNOBJ::bMerge((__int64)&v43, (__int64)&v44.xRight, (__int64)v50, (__int64)v14);
    }
    else
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v64, (struct EPATHOBJ *)v59, 1LL, v14);
      if ( *(_QWORD *)&v64.left )
      {
        LOBYTE(v15) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v43, (__int64)&v44.xRight, (__int64)&v64, v15) )
        {
          v8 = 1;
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v64);
    }
    if ( !v8 )
    {
      goto LABEL_57;
    }
    v64 = 0LL;
    v16 = *(struct _RECTL *)(v43 + 52);
    v48.pstyle = (PFLOAT_LONG)v45;
    v64 = v16;
    if ( !ERECTL::bEmpty((ERECTL *)&v64) )
    {
      v9 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)&v48, &v64);
    }
    if ( (*((_DWORD *)v45[0] + 9) & 0xE0) != 0 )
    {
      XDCOBJ::vAccumulate((XDCOBJ *)v45, (struct ERECTL *)&v64);
    }
    if ( (unsigned int)XDCOBJ::bFullScreen((XDCOBJ *)v45) || !*(_QWORD *)(v17 + 496) )
    {
LABEL_57:
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v43);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v44.xRight);
LABEL_58:
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v61);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v59);
      if ( v9 )
      {
        v40 = UserReferenceDwmApiPort(v37, v36, v38, v39);
        DwmSyncFlushAndWaitForBatch(v40);
      }
      goto LABEL_60;
    }
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v63);
    v18 = DEVLOCKOBJ::bLock((__int64)v63, (__int64)v45, 0LL);
    v19 = v43;
    v20 = v45[0];
    if ( !v43 )
    {
      *((_DWORD *)v45[0] + 9) |= 0x10u;
    }
    *((_QWORD *)v20 + 141) = v19;
    v21 = v45[0];
    v22 = *((_QWORD *)v45[0] + 62);
    if ( v18 )
    {
      if ( DC::bTightenRao(v45[0]) )
      {
        v23 = (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() == 0;
        v24 = *((_DWORD *)v45[0] + 10);
        if ( v23 )
        {
          ERECTL::bOffsetAdd((ERECTL *)&v64, (const struct _POINTL *)v45[0] + (v24 & 1) + 127, 0);
        }
        else if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)&v64, (const struct _POINTL *)v45[0] + (v24 & 1) + 127, 1) )
        {
          v64 = 0LL;
        }
        GrepScaleValues((struct XDCOBJ *)v45, &v64.left, 4u);
        v25 = XDCOBJ::prgnEffRao(v45);
        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v25, (struct ERECTL *)&v64, 0LL);
        if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
        {
          v26 = v45[0];
          *((_DWORD *)v45[0] + 9) |= 0x10u;
          *((_QWORD *)v26 + 141) = 0LL;
        }
        else
        {
          v27 = *(_QWORD *)(v22 + 128);
          v28 = *((_QWORD *)v45[0] + 11);
          v56 = 0LL;
          v57 = 0LL;
          pbo.pvRbrush = 0LL;
          pbo.flColorType = 0;
          v52 = -1;
          v53 = 0LL;
          v54 = 0LL;
          v58 = 0;
          BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)&v48, a3);
          v8 = 0;
          v30 = *(_QWORD *)&v48.fl;
          if ( *(_QWORD *)&v48.fl )
          {
            v32 = v45[0];
            if ( (*((_DWORD *)v45[0] + 9) & 0xE0) != 0 && (*(_DWORD *)(*(_QWORD *)&v48.fl + 40LL) & 0x100) == 0 )
            {
              rclBounds = (__m128i)pco.rclBounds;
              XDCOBJ::vAccumulateTight((XDCOBJ *)v45, v29, &rclBounds);
              v32 = v45[0];
            }
            if ( v30 )
            {
              bSyncBrushObj((struct BRUSH *)v30);
              LODWORD(v42) = 1;
              EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v45[0], v30, v28, v27, v22, v42);
              v33 = v45[0];
              v55 = (char *)v45[0] + 176;
              if ( (*(_DWORD *)(v30 + 40) & 0x100) != 0 )
              {
                *((_DWORD *)v45[0] + 9) |= 0x10u;
                *((_QWORD *)v33 + 141) = 0LL;
              }
              else
              {
                mix = EBRUSHOBJ::mixBest(
                        (EBRUSHOBJ *)&pbo,
                        *(_BYTE *)(*((_QWORD *)v45[0] + 122) + 212LL),
                        *(_BYTE *)(*((_QWORD *)v45[0] + 122) + 213LL));
                ++*(_DWORD *)(v22 + 92);
                EngPaint((SURFOBJ *)((v22 + 24) & -(__int64)(v22 != 0)), &pco, &pbo, (POINTL *)v45[0] + 149, mix);
                v35 = v45[0];
                v8 = 1;
                *((_DWORD *)v45[0] + 9) |= 0x10u;
                *((_QWORD *)v35 + 141) = 0LL;
              }
              BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)&v48);
            }
            else
            {
              *((_DWORD *)v32 + 9) |= 0x10u;
              *((_QWORD *)v32 + 141) = 0LL;
            }
          }
          else
          {
            v31 = v45[0];
            *((_DWORD *)v45[0] + 9) |= 0x10u;
            *((_QWORD *)v31 + 141) = 0LL;
          }
          BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)&v48);
          EBRUSHOBJ::vDelete((__int64)&pbo);
        }
        goto LABEL_56;
      }
      v21 = v45[0];
    }
    *((_DWORD *)v21 + 9) |= 0x10u;
    *((_QWORD *)v21 + 141) = 0LL;
    v8 = XDCOBJ::bFullScreen((XDCOBJ *)v45);
LABEL_56:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v63);
    goto LABEL_57;
  }
LABEL_60:
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v50);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v45);
  return v8;
}

/*
 * XREFs of GreFillRgn
 * Callers:
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     NtGdiFillRgn
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJ@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bReadBackRect@DWMSCREENREADMODIFYWRITEASSIST@@QEAAHPEBU_RECTL@@@Z
 *     ?bSyncBrushObj@@YAHPEAVBRUSH@@@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?mixBest@EBRUSHOBJ@@QEBAKEE@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDecShareRefCntLazy0@BRUSHSELOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreFillRgn(__int64 a1, __int64 a2, HBRUSH a3)
{
  unsigned int v3; // esi
  int v5; // r14d
  struct BRUSH *v6; // r15
  int v7; // ebx
  int v8; // r12d
  DC *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r13
  bool v12; // zf
  int v13; // eax
  struct REGION *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  struct ECLIPOBJ *v18; // rdx
  MIX mix; // eax
  DC *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  HBRUSH v30[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  bool v32; // [rsp+70h] [rbp-90h]
  _QWORD v33[7]; // [rsp+78h] [rbp-88h] BYREF
  DC *v34[14]; // [rsp+B0h] [rbp-50h] BYREF
  BRUSHOBJ pbo; // [rsp+120h] [rbp+20h] BYREF
  int v36; // [rsp+13Ch] [rbp+3Ch]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  char *v39; // [rsp+158h] [rbp+58h]
  __int64 v40; // [rsp+178h] [rbp+78h]
  __int128 v41; // [rsp+180h] [rbp+80h]
  int v42; // [rsp+198h] [rbp+98h]
  struct BRUSH *v43[10]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v44[8]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v45; // [rsp+208h] [rbp+108h]
  _BYTE v46[160]; // [rsp+280h] [rbp+180h] BYREF
  struct _RECTL v47; // [rsp+320h] [rbp+220h] BYREF
  CLIPOBJ pco; // [rsp+330h] [rbp+230h] BYREF

  v3 = 0;
  v30[0] = a3;
  v27 = 0;
  v5 = 0;
  v6 = 0LL;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v34, a1);
  v29 = 0LL;
  if ( !v34[0] || (*((_DWORD *)v34[0] + 9) & 0x10000) != 0 )
  {
    goto LABEL_48;
  }
  v7 = *(_DWORD *)(*((_QWORD *)v34[0] + 122) + 208LL);
  DC::QuickInitXform((__int64)v34[0], (__int64)&v28, 2147484164LL);
  v31 = v28;
  v32 = v7 != 2;
  v8 = *(_DWORD *)(*((_QWORD *)v34[0] + 122) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v33, a2, 0LL, 0LL);
  if ( !v33[0] )
  {
LABEL_46:
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
    if ( (_DWORD)v6 )
    {
      v25 = UserReferenceDwmApiPort(v22, v21, v23, v24);
      DwmSyncFlushAndWaitForBatch(v25);
    }
LABEL_48:
    v3 = v5;
    goto LABEL_49;
  }
  if ( v8 == 2050 )
  {
LABEL_10:
    if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v33) == 1 )
    {
      v5 = 1;
    }
    else
    {
      v47 = 0LL;
      v47 = *(struct _RECTL *)(v33[0] + 52LL);
      if ( (*((_DWORD *)v34[0] + 9) & 0xE0) != 0 )
      {
        XDCOBJ::vAccumulate((XDCOBJ *)v34, (struct ERECTL *)&v47);
      }
      v43[3] = (struct BRUSH *)v34;
      if ( !ERECTL::bEmpty((ERECTL *)&v47) )
      {
        v27 = DWMSCREENREADMODIFYWRITEASSIST::bReadBackRect((DWMSCREENREADMODIFYWRITEASSIST *)v43, &v47);
      }
      DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v46);
      if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v46, (__int64)v34, 0LL) )
      {
        v9 = v34[0];
        if ( *((_QWORD *)v34[0] + 62) )
        {
          v10 = v33[0];
          if ( !v33[0] )
          {
            *((_DWORD *)v34[0] + 9) |= 0x10u;
          }
          *((_QWORD *)v9 + 141) = v10;
          v11 = *((_QWORD *)v34[0] + 62);
          if ( (v46[24] & 1) != 0 && DC::bTightenRao(v34[0]) )
          {
            v12 = (unsigned int)Feature_2165813562__private_IsEnabledDeviceUsageNoInline() == 0;
            v13 = *((_DWORD *)v34[0] + 10);
            if ( v12 )
            {
              ERECTL::bOffsetAdd((ERECTL *)&v47, (const struct _POINTL *)v34[0] + (v13 & 1) + 127, 0);
            }
            else if ( !(unsigned int)ERECTL::bOffsetAdd(
                                       (ERECTL *)&v47,
                                       (const struct _POINTL *)v34[0] + (v13 & 1) + 127,
                                       1) )
            {
              v47 = 0LL;
            }
            GrepScaleValues((struct XDCOBJ *)v34, &v47.left, 4u);
            v15 = XDCOBJ::prgnEffRao(v34);
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v15, (struct ERECTL *)&v47, 0LL);
            if ( ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
            {
              v5 = 1;
            }
            else
            {
              v16 = *(_QWORD *)(v11 + 128);
              v17 = *((_QWORD *)v34[0] + 11);
              v40 = 0LL;
              v41 = 0LL;
              pbo.pvRbrush = 0LL;
              pbo.flColorType = 0;
              v36 = -1;
              v37 = 0LL;
              v38 = 0LL;
              v42 = 0;
              BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v43, (__int64)v30[0]);
              if ( v43[0] )
              {
                v6 = v43[0];
              }
              if ( v6 )
              {
                if ( (*((_DWORD *)v34[0] + 9) & 0xE0) != 0 && (*((_DWORD *)v6 + 10) & 0x100) == 0 )
                {
                  *(RECTL *)v30 = pco.rclBounds;
                  XDCOBJ::vAccumulateTight((XDCOBJ *)v34, v18, (__m128i *)v30);
                }
                bSyncBrushObj(v6);
                LODWORD(v26) = 1;
                EBRUSHOBJ::vInitBrush((__int64)&pbo, (__int64)v34[0], (__int64)v6, v17, v16, v11, v26);
                v39 = (char *)v34[0] + 176;
                if ( (*((_DWORD *)v6 + 10) & 0x100) == 0 )
                {
                  mix = EBRUSHOBJ::mixBest(
                          (EBRUSHOBJ *)&pbo,
                          *(_BYTE *)(*((_QWORD *)v34[0] + 122) + 212LL),
                          *(_BYTE *)(*((_QWORD *)v34[0] + 122) + 213LL));
                  ++*(_DWORD *)(v11 + 92);
                  EngPaint((SURFOBJ *)((v11 + 24) & -(__int64)(v11 != 0)), &pco, &pbo, (POINTL *)v34[0] + 149, mix);
                  v5 = 1;
                }
                BRUSHSELOBJ::vDecShareRefCntLazy0((BRUSHSELOBJ *)v43);
              }
              BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v43);
              EBRUSHOBJ::vDelete((__int64)&pbo);
            }
          }
          else
          {
            v5 = XDCOBJ::bFullScreen((XDCOBJ *)v34);
          }
          v20 = v34[0];
          *((_DWORD *)v34[0] + 9) |= 0x10u;
          *((_QWORD *)v20 + 141) = 0LL;
        }
        else
        {
          v5 = 1;
        }
      }
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v46);
      LODWORD(v6) = v27;
    }
    if ( v8 != 2050 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)v33);
      v33[0] = v29;
    }
    goto LABEL_46;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v44);
  if ( v45 )
  {
    if ( !v31 || !(unsigned int)RGNOBJ::bCreate((__int64)v33, (__int64)v44, (__int64)&v31) )
    {
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v44);
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v34);
      return 0LL;
    }
    RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v28, (struct EPATHOBJ *)v44, 1LL, 0LL);
    if ( v28 )
    {
      v29 = v33[0];
      v33[0] = v28;
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v44);
      goto LABEL_10;
    }
  }
  EngSetLastError(8u);
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v44);
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v33);
LABEL_49:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v34);
  return v3;
}

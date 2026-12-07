/*
 * XREFs of ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@@Z
 * Callers:
 *     ?GreExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?GrepBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@K@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 *     bFToL
 */

_DWORD *__fastcall ExtTextOutRect(_DWORD *a1, __int64 a2, int *a3)
{
  __int64 v4; // r15
  POINTL *v5; // rcx
  int v8; // ebx
  int v9; // edx
  __int32 v10; // r9d
  __int32 v11; // r8d
  __int32 v12; // r10d
  POINTL *v13; // rsi
  int v14; // eax
  __int32 v15; // eax
  __int32 v16; // eax
  __int64 v17; // r13
  POINTL *v18; // r11
  __int64 v19; // rcx
  __int64 v20; // r14
  int v21; // edx
  BOOL v22; // r14d
  __int32 v23; // edx
  __int32 v24; // r8d
  __int32 v25; // ecx
  __int64 v26; // r11
  __m128i v27; // xmm1
  __int64 v28; // r8
  __int64 v29; // rsi
  struct ECLIPOBJ *v30; // rdx
  int (*v31)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  struct REGION *v33; // rax
  __int64 y; // rdx
  __int64 v35; // rsi
  __m128i *v36; // r15
  double v37; // xmm0_8
  __int64 v38; // [rsp+30h] [rbp-49h]
  __m128i v39; // [rsp+60h] [rbp-19h] BYREF
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  __m128i v41; // [rsp+80h] [rbp+7h] BYREF

  v4 = 0LL;
  v5 = *(POINTL **)a2;
  if ( !*(_QWORD *)a2 || (v5[4].y & 0x10000) != 0 )
  {
    goto LABEL_33;
  }
  DC::QuickInitXform((__int64)v5, (__int64)&v40, 2147484164LL);
  v8 = 1;
  if ( (*(_BYTE *)(v40 + 32) & 1) == 0 )
  {
    v8 = *GrepExtTextOutWLocked(
            &v39,
            (POINTL **)a2,
            0,
            0,
            2,
            a3,
            0LL,
            0,
            0LL,
            *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 213LL),
            0LL,
            0);
    goto LABEL_31;
  }
  v9 = *a3;
  v10 = a3[1];
  v11 = a3[2];
  v12 = a3[3];
  v13 = *(POINTL **)a2;
  v41.m128i_i64[0] = __PAIR64__(v10, v9);
  v41.m128i_i64[1] = __PAIR64__(v12, v11);
  if ( (*(_BYTE *)(v40 + 32) & 0x43) == 0x43
    || (v14 = bCvtPts1(v40, (__int64)&v41, 2LL),
        v12 = v41.m128i_i32[3],
        v11 = v41.m128i_i32[2],
        v10 = v41.m128i_i32[1],
        v9 = v41.m128i_i32[0],
        v14) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)&v13[122] + 108LL) & 1) != 0 )
    {
      ++v9;
      ++v11;
      v41.m128i_i32[0] = v9;
      v41.m128i_i32[2] = v11;
    }
  }
  if ( v9 > v11 )
  {
    v15 = v9;
    v9 = v11;
    v41.m128i_i32[0] = v11;
    v11 = v15;
    v41.m128i_i32[2] = v15;
  }
  if ( v10 > v12 )
  {
    v16 = v10;
    v41.m128i_i32[1] = v12;
    v10 = v12;
    v41.m128i_i32[3] = v16;
    v12 = v16;
  }
  if ( v10 == v12 || v9 == v11 )
  {
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate((XDCOBJ *)a2, (struct ERECTL *)&v41);
  }
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 496LL);
  if ( !v17 )
  {
    goto LABEL_31;
  }
  if ( !(unsigned int)DestSurfaceAccessCheck(*(struct SURFACE **)(*(_QWORD *)a2 + 496LL)) )
  {
    EngSetLastError(5u);
LABEL_33:
    v8 = 0;
    goto LABEL_31;
  }
  v18 = *(POINTL **)a2;
  v19 = *(_DWORD *)(*(_QWORD *)a2 + 40LL) & 1LL;
  v20 = *(int *)(*(_QWORD *)a2 + 8 * v19 + 1016);
  if ( (unsigned __int64)(v20 + v41.m128i_i32[0] + 0x80000000LL) <= 0xFFFFFFFF
    && (unsigned __int64)(v20 + v41.m128i_i32[2] + 0x80000000LL) <= 0xFFFFFFFF )
  {
    y = v18[v19 + 127].y;
    if ( (unsigned __int64)(y + v41.m128i_i32[1] + 0x80000000LL) <= 0xFFFFFFFF
      && (unsigned __int64)(y + v41.m128i_i32[3] + 0x80000000LL) <= 0xFFFFFFFF )
    {
      v39.m128i_i64[0] = 0LL;
      v41.m128i_i32[0] += v20;
      v22 = 0;
      v23 = v41.m128i_i32[2] + v18[v19 + 127].x;
      v24 = v41.m128i_i32[1] + v18[v19 + 127].y;
      *(__int64 *)((char *)v41.m128i_i64 + 4) = __PAIR64__(v23, v24);
      v25 = v41.m128i_i32[3] + v18[v19 + 127].y;
      v41.m128i_i32[3] = v25;
      if ( v41.m128i_i32[0] >= v18[125].x && v23 <= v18[126].x && v24 >= v18[125].y )
      {
        v22 = v25 <= v18[126].y;
      }
      if ( (unsigned int)DC::bDpiScaleTransform((DC *)v18) )
      {
        v35 = 0LL;
        v36 = &v41;
        do
        {
          *(_QWORD *)&v37 = COERCE_UNSIGNED_INT((float)v36->m128i_i32[0]);
          *(float *)&v37 = *(float *)&v37 * *(float *)(v26 + 524);
          if ( !(unsigned int)bFToL(v37, &v41.m128i_i32[v35], 6u) )
          {
            break;
          }
          v35 = (unsigned int)(v35 + 1);
          v36 = (__m128i *)((char *)v36 + 4);
        }
        while ( (unsigned int)v35 < 4 );
        v4 = v39.m128i_i64[0];
      }
      if ( v22 )
      {
        v27 = v41;
LABEL_27:
        v28 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
        v29 = *(_QWORD *)a2 + 1608LL;
        v30 = (struct ECLIPOBJ *)*(unsigned int *)(v28 + 152);
        if ( ((*(_BYTE *)(*(_QWORD *)a2 + 316LL) | *(_BYTE *)(v28 + 152)) & 8) != 0 )
        {
          *(_DWORD *)(v28 + 152) = (unsigned int)v30 & 0xFFFFFFF7;
          *(_DWORD *)(*(_QWORD *)a2 + 316LL) &= ~8u;
          LODWORD(v38) = (*(_DWORD *)(*(_QWORD *)a2 + 72LL) >> 15) & 1;
          EBRUSHOBJ::vInitBrush(
            v29,
            *(_QWORD *)a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 16) + 168LL),
            *(_QWORD *)(*(_QWORD *)a2 + 88LL),
            *(_QWORD *)(v17 + 128),
            v17,
            v38);
          v27 = v41;
        }
        if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0xE0) != 0 && (*(_DWORD *)(v29 + 120) & 0x100) == 0 )
        {
          v39 = v27;
          XDCOBJ::vAccumulateTight((XDCOBJ *)a2, v30, &v39);
        }
        ++*(_DWORD *)(v17 + 92);
        v31 = SURFACE::pfnBitBlt((SURFACE *)v17);
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD, __m128i *, _QWORD, _QWORD, __int64, __int64, int))v31)(
               v17 + 24,
               0LL,
               0LL,
               v4,
               0LL,
               &v41,
               0LL,
               0LL,
               v29,
               *(_QWORD *)a2 + 1192LL,
               61680);
        goto LABEL_31;
      }
      v4 = v26 + 1768;
      v33 = XDCOBJ::prgnEffRao((DC **)a2);
      XCLIPOBJ::vSetup(v4, (__int64)v33, (__int64)&v41, 2LL);
      v41 = *(__m128i *)(v4 + 4);
      v27 = v41;
      if ( _mm_cvtsi128_si32(v27) != _mm_cvtsi128_si32(_mm_srli_si128(v27, 8))
        && v41.m128i_i32[1] != _mm_srli_si128(v41, 8).m128i_i32[1] )
      {
        goto LABEL_27;
      }
LABEL_31:
      v21 = v8;
      goto LABEL_32;
    }
  }
  v21 = 0;
LABEL_32:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a1, v21);
  return a1;
}

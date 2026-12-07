/*
 * XREFs of ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KQEAU_POINTL@@H@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bSetFontXform@PFEOBJ@@QEAAHAEAVXDCOBJ@@PEAUtagLOGFONTW@@PEAU_FD_XFORM@@KQEAU_POINTL@@AEAVIFIOBJ@@H@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KH@Z
 *     ?bParityViolatingXform@@YAHAEBVXDCOBJ@@@Z
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall bGetNtoD_Win31(
        struct _FD_XFORM *a1,
        struct tagLOGFONTW *a2,
        __int16 **a3,
        struct XDCOBJ *a4,
        char a5,
        struct _POINTL *const a6,
        int a7)
{
  _DWORD *v11; // rdx
  int v12; // ecx
  __int64 v13; // r8
  __m128 v15; // xmm0
  __int16 *v16; // rax
  int v17; // ecx
  LONG v18; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v20; // r14d
  int v21; // eax
  int v22; // r14d
  unsigned int v23; // eax
  int v24; // ecx
  int v25; // eax
  __int64 lfEscapement; // rcx
  int v27; // edx
  __int64 v28; // rax
  int v29; // eax
  __m128i v30; // xmm0
  int v31; // eax
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // eax
  float v35; // xmm6_4
  int v36; // edx
  __int64 x; // rax
  int v38; // edx
  __int64 y; // rax
  __int64 v40; // rax
  _DWORD *v41; // [rsp+38h] [rbp-D0h] BYREF
  __m128 *v42; // [rsp+40h] [rbp-C8h] BYREF
  __m128 v43; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v44; // [rsp+58h] [rbp-B0h]
  int v45; // [rsp+68h] [rbp-A0h]
  _DWORD v46[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h]
  __int64 v48; // [rsp+88h] [rbp-80h]
  int v49; // [rsp+90h] [rbp-78h]
  __m128 v50; // [rsp+98h] [rbp-70h] BYREF
  __m128 v51; // [rsp+A8h] [rbp-60h]
  int v52; // [rsp+B8h] [rbp-50h]
  __m128 v53[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v54; // [rsp+E0h] [rbp-28h]

  v52 = 0;
  v50 = 0LL;
  v45 = 0;
  v51 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v11 = *(_DWORD **)(W32GetSessionState(a1, a2) + 96);
  v41 = v11;
  if ( a6->x )
  {
    v12 = *((_DWORD *)*a3 + 12);
    if ( (v12 & 0x3000010) == 0 )
    {
      if ( v11[5085]
        && (v12 & 0x200000) != 0
        && ((lfEscapement = (unsigned int)a2->lfEscapement,
             (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 976LL) + 340LL) & 0x40) != 0)
          ? (v27 = (int)(3600 - lNormAngle(lfEscapement)) / 900 % 4)
          : (v27 = (int)lNormAngle(lfEscapement) / 900),
            v27) )
      {
        v36 = v27 - 1;
        if ( !v36 )
        {
          x = a6->x;
          a1->eXX = 0.0;
          a1->eYY = 0.0;
          LODWORD(a1->eYX) = dword_140376C78[x];
          LODWORD(a1->eXY) = dword_140376C78[a6->y];
          return 1LL;
        }
        v38 = v36 - 1;
        if ( v38 )
        {
          if ( v38 == 1 )
          {
            y = a6->y;
            a1->eXX = 0.0;
            a1->eYY = 0.0;
            LODWORD(a1->eXY) = dword_140376C50[y];
            LODWORD(a1->eYX) = dword_140376C50[a6->x];
          }
          return 1LL;
        }
        v40 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_140376C78[v40];
        v29 = dword_140376C50[a6->y];
      }
      else
      {
        v28 = a6->x;
        *(_QWORD *)&a1->eXY = 0LL;
        LODWORD(a1->eXX) = dword_140376C50[v28];
        v29 = dword_140376C78[a6->y];
      }
      LODWORD(a1->eYY) = v29;
      return 1LL;
    }
  }
  if ( !(unsigned int)bGetNtoW_Win31((struct MATRIX *)&v50, a2, a3, a4, a5, a7) )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)a4;
  v42 = &v43;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 976) + 340LL) & 0x802) == 0x802 || (a5 & 2) != 0 )
  {
    v15 = v50;
    v45 = v52;
    v44 = v51;
  }
  else
  {
    if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v42, (__int64)&v50, v13 + 320, 0LL) )
    {
      return 0LL;
    }
    v15 = _mm_mul_ps(v43, (__m128)_xmm);
  }
  v16 = *a3;
  v43 = v15;
  v17 = *((_DWORD *)v16 + 12);
  if ( (v17 & 4) == 0 )
  {
    v18 = a2->lfEscapement;
    if ( (v17 & 0x200000) != 0 )
    {
      v18 = 900 * ((int)lNormAngle((unsigned int)v18) / 900 % 4);
    }
    if ( v18 && ((a5 & 1) == 0 || v41[5085]) )
    {
      if ( (unsigned int)bParityViolatingXform((float **)a4) )
      {
        v18 = -v18;
      }
      v30 = (__m128i)COERCE_UNSIGNED_INT((float)v18);
      v48 = 0LL;
      v49 = 0;
      *(float *)v30.m128i_i32 = *(float *)v30.m128i_i32 / 10.0;
      v46[0] = efCos((unsigned int)_mm_cvtsi128_si32(v30));
      v46[3] = v46[0];
      v31 = efSin((unsigned int)_mm_cvtsi128_si32(v30));
      v47 = 0LL;
      v46[2] = v31;
      v46[1] = v31 ^ _xmm;
      v54 = v45;
      v53[1] = v44;
      v53[0] = v43;
      if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v42, (__int64)v53, (__int64)v46, 0LL) )
      {
        return 0LL;
      }
    }
    v41 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v20 = CurrentThreadDpiAwarenessContext;
    if ( (v41[10] & 1) == 0 || (v21 = CurrentThreadDpiAwarenessContext & 0xF, v21 == 1) || v21 == 2 )
    {
      v22 = v41[540];
    }
    else
    {
      v22 = (v20 >> 8) & 0x1FF;
    }
    v23 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v41[10] & 1) == 0 || (v24 = v23 & 0xF, v24 == 1) || v24 == 2 )
    {
      v25 = v41[541];
    }
    else
    {
      v25 = (v23 >> 8) & 0x1FF;
    }
    if ( v22 != v25 )
    {
      v32 = W32GetCurrentThreadDpiAwarenessContext();
      if ( (v41[10] & 1) == 0 || (v33 = v32 & 0xF, v33 == 1) || v33 == 2 )
      {
        v34 = v41[540];
      }
      else
      {
        v34 = (v32 >> 8) & 0x1FF;
      }
      v35 = (float)v34 / (float)(int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v41);
      v53[0] = *(__m128 *)(*(_QWORD *)a4 + 320LL);
      if ( _mm_shuffle_ps(v53[0], v53[0], 85).m128_f32[0] == 0.0 && v53[0].m128_f32[2] == 0.0 )
      {
        v43.m128_f32[1] = v43.m128_f32[1] / v35;
        v43.m128_f32[2] = v43.m128_f32[2] * v35;
      }
      else
      {
        v43.m128_f32[0] = v43.m128_f32[0] * v35;
        v43.m128_f32[3] = v43.m128_f32[3] / v35;
      }
    }
  }
  *a1 = (struct _FD_XFORM)v43;
  return 1LL;
}

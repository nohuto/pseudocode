/*
 * XREFs of ?bGetNtoW_Win31@@YAHPEAUMATRIX@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KH@Z
 * Callers:
 *     ?bGetNtoD_Win31@@YAHPEAU_FD_XFORM@@PEAUtagLOGFONTW@@AEAVIFIOBJ@@AEAVXDCOBJ@@KQEAU_POINTL@@H@Z
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?lGetDefaultWorldHeight@@YAJAEAVXDCOBJ@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     ?vAbs@EFLOAT@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall bGetNtoW_Win31(
        struct MATRIX *a1,
        struct tagLOGFONTW *a2,
        __int16 **a3,
        struct XDCOBJ *a4,
        char a5,
        int a6)
{
  __int64 v7; // r9
  int v10; // r8d
  int v11; // r13d
  char v12; // r14
  LONG lfHeight; // ebx
  int v14; // r12d
  __int16 *v15; // rax
  int v16; // ecx
  __m128 v17; // xmm6
  float v18; // xmm3_4
  float v19; // xmm7_4
  __int64 v20; // rax
  int *v21; // rcx
  int v22; // edx
  __m128 v23; // xmm2
  BOOL v24; // eax
  _DWORD *v25; // rbx
  int lfWidth; // ecx
  __int16 *v27; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v29; // esi
  int v30; // eax
  int v31; // esi
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ebx
  int v36; // ecx
  __int16 *v37; // rax
  int lfOrientation; // eax
  __m128i v40; // xmm0
  __int32 v41; // eax
  __int128 v42; // xmm1
  int v43; // eax
  __int128 v44; // xmm0
  int v45; // r8d
  __m128i v46; // xmm1
  __int64 v47; // rdx
  int v48; // r11d
  float v49; // xmm2_4
  __m128i v50; // xmm0
  int v51; // r8d
  unsigned int v52; // ecx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r10d
  unsigned int v57; // edx
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // eax
  int v61; // eax
  __int64 v62; // [rsp+28h] [rbp-A9h] BYREF
  struct tagLOGFONTW *v63; // [rsp+30h] [rbp-A1h]
  _DWORD *v64; // [rsp+38h] [rbp-99h] BYREF
  struct MATRIX *v65; // [rsp+40h] [rbp-91h] BYREF
  _DWORD v66[4]; // [rsp+48h] [rbp-89h] BYREF
  __int64 v67; // [rsp+58h] [rbp-79h]
  __int64 v68; // [rsp+60h] [rbp-71h]
  int v69; // [rsp+68h] [rbp-69h]
  __int128 v70; // [rsp+70h] [rbp-61h] BYREF
  __int128 v71; // [rsp+80h] [rbp-51h]
  int v72; // [rsp+90h] [rbp-41h]

  v63 = a2;
  v7 = *(_QWORD *)a4;
  v10 = 1;
  if ( *(float *)(v7 + 452) == 0.0 || EFLOAT::bIsZero((EFLOAT *)(v7 + 456)) )
  {
    v11 = 0;
  }
  else
  {
    v11 = v10;
  }
  if ( (a5 & 2) != 0 || !v11 && (*(_DWORD *)(*(_QWORD *)(v7 + 976) + 340LL) & 0x1000) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v10;
  }
  lfHeight = a2->lfHeight;
  v14 = v10;
  if ( !a2->lfHeight )
  {
    lfHeight = lGetDefaultWorldHeight(a4);
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 19684LL)
    && !_wcsicmp(v63->lfFaceName, L"MS Shell Dlg")
    && !a6 )
  {
    if ( lfHeight > 0 )
    {
      if ( lfHeight >= 12 )
      {
        if ( lfHeight <= 15 )
        {
          v15 = *a3;
          lfHeight = 14;
          goto LABEL_96;
        }
        if ( lfHeight <= 19 )
        {
          lfHeight = 16;
        }
      }
    }
    else
    {
      if ( (unsigned int)(lfHeight + 12) <= 3 )
      {
        lfHeight = -11;
LABEL_58:
        v15 = *a3;
        goto LABEL_12;
      }
      if ( (unsigned int)(lfHeight + 15) <= 2 )
      {
        lfHeight = -13;
        goto LABEL_58;
      }
    }
  }
  v15 = *a3;
  if ( lfHeight <= 0 )
  {
LABEL_12:
    v16 = v15[28];
    lfHeight = -lfHeight;
    goto LABEL_13;
  }
LABEL_96:
  v16 = v15[30] + v15[31];
LABEL_13:
  v17 = (__m128)COERCE_UNSIGNED_INT((float)lfHeight);
  v17.m128_f32[0] = v17.m128_f32[0] / (float)v16;
  v18 = v17.m128_f32[0];
  *((_DWORD *)a1 + 3) = v17.m128_i32[0];
  if ( v12 )
  {
    v20 = *(_QWORD *)a4;
    if ( v11 )
    {
      v19 = *(float *)(v20 + 452);
      v23 = (__m128)*(unsigned int *)(v20 + 456);
    }
    else
    {
      v21 = *(int **)(v20 + 976);
      v22 = v21[85];
      if ( (v22 & 0x1000) != 0 )
      {
        v19 = *(float *)&v62;
        v23 = (__m128)(unsigned int)v62;
      }
      else if ( (v22 & 2) != 0 )
      {
        v23 = (__m128)*(unsigned int *)(v20 + 332);
        v19 = *(float *)(v20 + 320) * 0.0625;
        v23.m128_f32[0] = v23.m128_f32[0] * 0.0625;
      }
      else
      {
        v23 = (__m128)COERCE_UNSIGNED_INT((float)v21[84]);
        v19 = (float)v21[83] / (float)v21[79];
        v23.m128_f32[0] = v23.m128_f32[0] / (float)v21[80];
      }
    }
    if ( v19 != 1.0 )
    {
      v14 = 0;
    }
    v24 = v23.m128_f32[0] < 0.0;
    if ( v23.m128_f32[0] != 1.0 )
    {
      v23.m128_f32[0] = v23.m128_f32[0] * v17.m128_f32[0];
      v17 = v23;
    }
    if ( v17.m128_f32[0] < 0.0 )
    {
      v17 = _mm_xor_ps(v17, (__m128)(unsigned int)_xmm);
    }
    if ( v24 )
    {
      *((_DWORD *)a1 + 3) ^= _xmm;
    }
  }
  else
  {
    v19 = *(float *)&v62;
  }
  v25 = *(_DWORD **)(*(_QWORD *)a4 + 48LL);
  v64 = v25;
  if ( !v25 )
  {
    return 0LL;
  }
  lfWidth = v63->lfWidth;
  if ( !lfWidth )
  {
    goto LABEL_29;
  }
  v45 = -lfWidth;
  v46 = (__m128i)v17;
  if ( lfWidth >= 0 )
  {
    v45 = v63->lfWidth;
  }
  LODWORD(v47) = v45;
  v48 = 1;
  v49 = (float)(*a3)[38];
  v50 = (__m128i)COERCE_UNSIGNED_INT((float)v45);
  if ( v12 )
  {
    if ( !v14 )
    {
      *(float *)v50.m128i_i32 = *(float *)v50.m128i_i32 * v19;
      v56 = _mm_cvtsi128_si32(v50);
      v57 = (unsigned __int8)(v56 >> 23);
      if ( v57 > 0x9E )
      {
        v48 = 0;
        LODWORD(v47) = v45;
      }
      else
      {
        v58 = v56 & 0x7FFFFF | 0x800000LL;
        if ( v57 < 0x76 )
        {
          v59 = v58 >> (118 - (unsigned __int8)v57);
        }
        else
        {
          v59 = v58 << ((unsigned __int8)v57 - 118);
        }
        v47 = (v59 + 0x80000000LL) >> 32;
        if ( v56 < 0 )
        {
          LODWORD(v47) = -(int)v47;
        }
      }
    }
    if ( *(float *)v50.m128i_i32 < 0.0 )
    {
      v50.m128i_i32[0] ^= _xmm;
    }
    if ( (int)v47 < 0 )
    {
      LODWORD(v47) = -(int)v47;
    }
  }
  *(float *)v46.m128i_i32 = v17.m128_f32[0] * v49;
  v51 = _mm_cvtsi128_si32(v46);
  v52 = (unsigned __int8)(v51 >> 23);
  if ( v52 <= 0x9E )
  {
    v53 = v51 & 0x7FFFFF | 0x800000LL;
    if ( v52 < 0x76 )
    {
      v54 = v53 >> (118 - (unsigned __int8)v52);
    }
    else
    {
      v54 = v53 << ((unsigned __int8)v52 - 118);
    }
    v55 = (v54 + 0x80000000LL) >> 32;
    if ( v51 < 0 )
    {
      LODWORD(v55) = -(int)v55;
    }
    if ( (int)v55 > 0 && v48 && (int)v47 / 256 < (int)v55 )
    {
      goto LABEL_79;
    }
  }
  if ( (*((_DWORD *)*a3 + 12) & 4) != 0 )
  {
LABEL_79:
    v17.m128_f32[0] = *(float *)v50.m128i_i32 / v49;
  }
  else
  {
LABEL_29:
    v27 = *a3;
    if ( (*((_DWORD *)*a3 + 12) & 4) != 0 )
    {
      v17.m128_f32[0] = v18;
      if ( !v14 )
      {
        *(float *)&v62 = v18 * v19;
        EFLOAT::vAbs((EFLOAT *)&v62);
        v17.m128_i32[0] = v62;
      }
    }
    v62 = *((_QWORD *)v27 + 16);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v29 = CurrentThreadDpiAwarenessContext;
    if ( (v25[10] & 1) == 0 || (v30 = CurrentThreadDpiAwarenessContext & 0xF, v30 == 1) || v30 == 2 )
    {
      v31 = v25[540];
    }
    else
    {
      v31 = (v29 >> 8) & 0x1FF;
    }
    v32 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (v25[10] & 1) == 0 || (v33 = v32 & 0xF, v33 == 1) || v33 == 2 )
    {
      v34 = v25[541];
    }
    else
    {
      v34 = (v32 >> 8) & 0x1FF;
    }
    if ( v31 == v34 || v11 )
    {
      v35 = HIDWORD(v62);
      v36 = v62;
    }
    else
    {
      v60 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v64);
      v35 = v60 * HIDWORD(v62);
      v61 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v64);
      v36 = v61 * v62;
    }
    if ( v36 != v35 )
    {
      v17.m128_f32[0] = (float)((float)v35 * v17.m128_f32[0]) / (float)v36;
    }
  }
  if ( !v14 )
  {
    v17.m128_f32[0] = v17.m128_f32[0] / v19;
  }
  *(_DWORD *)a1 = v17.m128_i32[0];
  *((_QWORD *)a1 + 2) = 0LL;
  *(_QWORD *)((char *)a1 + 4) = 0LL;
  v37 = *a3;
  v65 = a1;
  if ( (*((_DWORD *)v37 + 12) & 4) != 0 )
  {
    lfOrientation = v63->lfOrientation;
    if ( lfOrientation )
    {
      v40 = (__m128i)COERCE_UNSIGNED_INT((float)lfOrientation);
      v68 = 0LL;
      v69 = 0;
      v72 = 0;
      *(float *)v40.m128i_i32 = *(float *)v40.m128i_i32 / 10.0;
      v70 = 0LL;
      v71 = 0LL;
      v66[0] = efCos((unsigned int)_mm_cvtsi128_si32(v40));
      v66[3] = v66[0];
      v41 = efSin((unsigned int)_mm_cvtsi128_si32(v40));
      v42 = *((_OWORD *)a1 + 1);
      v67 = 0LL;
      v40.m128i_i32[0] = v41;
      v43 = *((_DWORD *)a1 + 8);
      v66[1] = v40.m128i_i32[0];
      v66[2] = v40.m128i_i32[0] ^ _xmm;
      v44 = *(_OWORD *)a1;
      v72 = v43;
      v71 = v42;
      v70 = v44;
      if ( !(unsigned __int8)EXFORMOBJ::bMultiply((__int64)&v65, (__int64)&v70, (__int64)v66, 0LL) )
      {
        return 0LL;
      }
    }
  }
  *((_DWORD *)a1 + 1) ^= _xmm;
  *((_DWORD *)a1 + 3) ^= _xmm;
  EXFORMOBJ::vComputeAccelFlags((__int64)&v65, 8LL);
  return 1LL;
}

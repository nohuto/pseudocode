/*
 * XREFs of cjCopyFontDataW
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     ?bIFIMetricsToLogFontW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 *     ?bIFIMetricsToTextMetricW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     ?lfOutPrecision@IFIOBJ@@QEBAEXZ
 *     ?vLookupScript@@YAXKPEAGK@Z
 *     __security_check_cookie
 *     Feature_2277664059__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall cjCopyFontDataW(
        __int64 a1,
        __int64 a2,
        PFEOBJ *a3,
        int a4,
        const wchar_t *a5,
        unsigned int a6,
        int a7)
{
  int v9; // ebp
  struct _IFIMETRICS *v11; // rsi
  int v12; // r12d
  __int64 v13; // r14
  __m128i v14; // xmm6
  unsigned int v15; // eax
  __int64 v16; // r13
  unsigned int *v17; // rdx
  int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // r8d
  int v21; // eax
  __m128i v22; // xmm0
  __m128i v23; // xmm1
  _DWORD *v24; // r15
  int v25; // ecx
  const wchar_t *v26; // r8
  int v27; // ecx
  int flInfo; // eax
  int v29; // ebp
  int v31; // [rsp+20h] [rbp-A8h]
  unsigned int y; // [rsp+40h] [rbp-88h]
  int x; // [rsp+44h] [rbp-84h]
  unsigned int v35; // [rsp+4Ch] [rbp-7Ch]
  _BYTE v37[12]; // [rsp+60h] [rbp-68h] BYREF

  v9 = 1;
  v11 = *(struct _IFIMETRICS **)(*(_QWORD *)a3 + 32LL);
  v12 = *(_DWORD *)(*(_QWORD *)a3 + 12LL) & 1;
  *(_QWORD *)v37 = v11;
  y = v11->ptlAspect.y;
  x = v11->ptlAspect.x;
  LODWORD(v13) = 0;
  if ( v11->fwdWinAscender + v11->fwdWinDescender == 0 || v11->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  if ( v12 )
  {
    if ( (v11->flInfo & 0x3000010) == 0 )
    {
      y = *(_DWORD *)(a1 + 36);
      x = *(_DWORD *)(a1 + 40);
      LODWORD(v13) = 0;
LABEL_5:
      v14 = (__m128i)y;
      goto LABEL_6;
    }
  }
  else if ( (v11->flInfo & 0x3000010) == 0 )
  {
    goto LABEL_5;
  }
  if ( IFIOBJ::lfOutPrecision((IFIOBJ *)v37) == 8 )
  {
    y = *(_DWORD *)(a1 + 40);
    x = *(_DWORD *)(a1 + 36);
  }
  if ( v12 )
  {
    v21 = *(_DWORD *)(a1 + 44);
    if ( v21 >= 0 )
    {
      v22 = _mm_cvtsi32_si128(v20);
    }
    else
    {
      v21 = -v21;
      v22 = _mm_cvtsi32_si128(v19);
    }
    v23 = (__m128i)COERCE_UNSIGNED_INT((float)v21);
  }
  else
  {
    v23 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(a1 + 40));
    v22 = _mm_cvtsi32_si128(v19);
    *(float *)v23.m128i_i32 = *(float *)v23.m128i_i32 * 0.33333334;
  }
  *(float *)v23.m128i_i32 = *(float *)v23.m128i_i32 / _mm_cvtepi32_ps(v22).m128_f32[0];
  v14 = v23;
LABEL_6:
  if ( !(unsigned int)bIFIMetricsToLogFontW2(a1, a2 + 12, (__int64)v11, _mm_cvtsi128_si32(v14)) )
  {
    return 0LL;
  }
  if ( ((v35 = *(_DWORD *)(*(_QWORD *)a3 + 128LL),
         *(_DWORD *)a2 = v35,
         v15 = PFEOBJ::dpNtmi(a3),
         v16 = a2 + v15,
         *(_DWORD *)(a2 + 4) = v15,
         (v11->flInfo & 0x4000) != 0)
     || IsVariableFont(v11))
    && HasValidDesignVector(v11) )
  {
    v17 = (ULONG *)((char *)&v11->cjThis + v11[1].dpwszStyleName);
    v13 = v17[1];
    if ( (unsigned int)v13 > 0x10 )
    {
      v13 = 16LL;
    }
    memmove((void *)(a2 + 360), v17, 4 * v13 + 8);
    v18 = v13;
  }
  else
  {
    *(_DWORD *)(a2 + 360) = 134248036;
    v18 = 0;
  }
  *(_DWORD *)(a2 + 364) = v18;
  if ( (v11->flInfo & 0x4000) != 0 && HasValidAxesList(v11) )
  {
    v24 = (ULONG *)((char *)&v11->cjThis + v11[1].dpwszFaceName);
    if ( (unsigned int)Feature_2277664059__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = 16;
      if ( v24[1] < 0x10u )
      {
        v25 = v24[1];
      }
      if ( (_DWORD)v13 != v25 )
      {
        *(_DWORD *)v37 = 62786729;
        *(_QWORD *)&v37[4] = 3LL;
        RtlLogUnexpectedCodepath((__int64)v37);
      }
      LODWORD(v13) = v24[1];
      if ( (unsigned int)v13 > 0x10 )
      {
        LODWORD(v13) = 16;
      }
    }
    memmove((void *)(v16 + 108), v24, 40LL * (unsigned int)v13 + 8);
  }
  else
  {
    *(_QWORD *)(v16 + 108) = 134245473LL;
  }
  if ( !(unsigned int)bIFIMetricsToTextMetricW2(a1, v16, (__int64)a3, v12, v31, *(float *)v14.m128i_i32, y, x) )
  {
    return 0LL;
  }
  if ( a7 )
  {
    *(_BYTE *)(a2 + 35) = a6;
    *(_BYTE *)(v16 + 64) = a6;
    vLookupScript(a6, (unsigned __int16 *)(a2 + 296));
  }
  else
  {
    *(_WORD *)(a2 + 296) = 0;
  }
  if ( a5 )
  {
    v26 = a5;
  }
  else
  {
    if ( a4 != 5 )
    {
      goto LABEL_44;
    }
    v26 = (const wchar_t *)(a2 + 104);
  }
  wcsncpy_s((wchar_t *)(a2 + 40), 0x20uLL, v26, 0x1FuLL);
  *(_WORD *)(a2 + 102) = 0;
LABEL_44:
  *(_DWORD *)(a2 + 8) = 0;
  v27 = 2;
  flInfo = v11->flInfo;
  if ( (flInfo & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 50) || *(_BYTE *)(a1 + 51) || (v9 = 6, !*(_BYTE *)(a1 + 52)) )
    {
      v9 = 4;
    }
  }
  else if ( (flInfo & 2) == 0 )
  {
    v9 = 0;
    if ( flInfo < 0 )
    {
      *(_DWORD *)(a2 + 8) = 2;
      v9 = 2;
    }
    goto LABEL_53;
  }
  *(_DWORD *)(a2 + 8) = v9;
LABEL_53:
  if ( v12 )
  {
    v29 = v9 | 2;
    if ( (v11->flInfo & 0x3000010) == 0 )
    {
      v27 = v29;
    }
    *(_DWORD *)(a2 + 8) = v27;
    if ( *(_BYTE *)(a1 + 48) && !*(_BYTE *)(a1 + 49) && (v11->flInfo & 0x3000010) != 0 )
    {
      *(_DWORD *)(a2 + 8) = v27 | 0x80000000;
    }
  }
  return v35;
}

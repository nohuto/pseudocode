/*
 * XREFs of InitializeMonitorInfo
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     UpdateWindowSpriteMonitor
 * Callees:
 *     ?_IsModernAppTopLevelWindow@@YAHQEAUtagWND@@@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 *     GetAppCompatFlags2QuadWord
 *     GetMonitorRectForDpi
 */

__int64 __fastcall InitializeMonitorInfo(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  unsigned int v8; // r15d
  INT ScaledLogPixels; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  double v14; // xmm1_8
  int v15; // ecx
  __int64 result; // rax
  __int64 *v17; // rax
  INT v18; // eax
  INT v19; // ecx
  __int64 UserSessionState; // rax
  __m128i v21; // xmm1
  int v22; // ecx
  __m128i v23[3]; // [rsp+20h] [rbp-38h] BYREF

  v8 = *(unsigned __int16 *)(a3[5] + 60LL);
  LOWORD(ScaledLogPixels) = (a2 >> 8) & 0x1FF;
  *(_DWORD *)(a1 + 8) = v8;
  *(_DWORD *)(a1 + 12) = v8;
  GetMonitorRectForDpi(v23, (__int64)a3, ScaledLogPixels);
  *(_QWORD *)(a1 + 16) = v23[0].m128i_i64[0];
  GetMonitorRectForDpi(v23, (__int64)a3, 0);
  *(_DWORD *)(a1 + 36) &= 0xFFFFFFFA;
  *(_QWORD *)(a1 + 24) = v23[0].m128i_i64[0];
  if ( (_WORD)v8 != 96 )
  {
    if ( PtiCurrent() )
    {
      if ( *((_QWORD *)PtiCurrent() + 61) )
      {
        v17 = *(__int64 **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
        v11 = *v17;
        LOBYTE(v11) = (*(_BYTE *)(*v17 + 64) & 1) != 0;
        if ( ((unsigned __int8)v11 & ((a2 & 0x4000000F) == 0x40000000)) != 0 )
        {
          ScaledLogPixels = (unsigned __int16)GreGetScaledLogPixels((unsigned __int16)v8);
          v18 = EngMulDiv(*(_DWORD *)(a1 + 16), ScaledLogPixels, 96);
          v19 = *(_DWORD *)(a1 + 20);
          *(_DWORD *)(a1 + 16) = v18;
          *(_DWORD *)(a1 + 20) = EngMulDiv(v19, ScaledLogPixels, 96);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 32) = (unsigned __int16)ScaledLogPixels;
  if ( (_WORD)ScaledLogPixels )
  {
    UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
    if ( (unsigned int)DrvIsUniformSpaceMapping(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL))
      && a4
      && IsTopLevelWindow(a4) )
    {
      v22 = *(unsigned __int16 *)(a3[5] + 64LL);
      *(_DWORD *)(a1 + 36) |= 1u;
      *(_DWORD *)(a1 + 12) = v22;
      v21 = _mm_cvtsi32_si128(*(unsigned __int16 *)(a3[5] + 64LL));
    }
    else
    {
      v21 = _mm_cvtsi32_si128(v8);
    }
    v14 = _mm_cvtepi32_pd(v21).m128d_f64[0] / (double)(unsigned __int16)ScaledLogPixels;
  }
  else
  {
    if ( a4 && (*(_DWORD *)(a4 + 380) & 0x80000) == 0 )
    {
      *(_DWORD *)(a1 + 12) = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a4 + 16) + 456LL) + 272LL);
    }
    v14 = DOUBLE_1_0;
  }
  *(double *)a1 = v14;
  if ( a4 && IsChildWindowDpiBoundary((const struct tagWND *)a4) )
  {
    *(_DWORD *)(a1 + 36) |= 4u;
  }
  *(_QWORD *)(a1 + 48) = *a3;
  if ( a4
    && (GetAppCompatFlags2QuadWord(*(_QWORD *)(a4 + 16), v10) & 0x8400000000000000uLL) == 0x8000000000000000uLL
    && (IsTopLevelWindow(a4) || (unsigned int)_IsModernAppTopLevelWindow((struct tagWND *const)a4)) )
  {
    v15 = 8;
  }
  else
  {
    v15 = 0;
  }
  *(_DWORD *)(a1 + 36) = v15 | *(_DWORD *)(a1 + 36) & 0xFFFFFFF7;
  result = DrvGetWDDMAdapterInfo(a3[10], 0LL, a1 + 56, a1 + 64);
  if ( !(_DWORD)result )
  {
    result = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_DWORD *)(a1 + 64) = -1;
  }
  return result;
}

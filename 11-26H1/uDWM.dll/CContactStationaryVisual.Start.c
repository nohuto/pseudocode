/*
 * XREFs of ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CContactStationaryVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CContactStationaryVisual::Start(__int64 a1, unsigned int a2, POINT *a3, _DWORD *a4, char a5)
{
  __int64 v6; // rax
  __int128 v9; // xmm1
  __int64 v10; // xmm0_8
  int v11; // ecx
  struct CBitmapSource ***v12; // r15
  void *Theme; // rax
  int BitmapsFromAtlasImageStrip; // eax
  int v15; // ebp
  float v16; // xmm0_4
  CTimelineBase *v17; // rcx
  CTimelineBase *v18; // rcx
  CBaseObject *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // r9
  CContactManager *v23; // rcx
  DWORD v24; // r9d
  POINT v25; // r8
  int v26; // eax
  int v27; // edx
  int BoundedContactWidth; // eax
  struct tagSIZE *v29; // r14
  int v30; // eax
  _DWORD *v31; // rbx
  int v32; // ebx
  struct CBitmapSource **v33; // rdx
  double v34; // xmm1_8
  unsigned int v35; // eax
  _QWORD *v37; // rax
  float v38; // xmm1_4
  int v39; // eax
  __m128i v40; // xmm0
  int v41; // ecx

  *(_DWORD *)(a1 + 344) = a2;
  v6 = 44LL * (int)a2;
  v9 = *(_OWORD *)((char *)&csadAnimData + v6 + 16);
  *(_OWORD *)(a1 + 236) = *(_OWORD *)((char *)&csadAnimData + v6);
  v10 = *(_QWORD *)((char *)&csadAnimData + v6 + 32);
  LODWORD(v6) = *(_DWORD *)((char *)&csadAnimData + v6 + 40);
  *(_OWORD *)(a1 + 252) = v9;
  *(_QWORD *)(a1 + 268) = v10;
  *(_DWORD *)(a1 + 276) = v6;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer((__int64)&csadAnimData, &UdwmContactStationaryVisual_Start, a2);
  }
  v11 = *(_DWORD *)(a1 + 236);
  if ( v11 == 1
    && *(_DWORD *)(a1 + 240) == 2
    && *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20) + 324LL) )
  {
    *(_DWORD *)(a1 + 240) = 7;
    *(_DWORD *)(a1 + 248) = 1;
  }
  v12 = (struct CBitmapSource ***)(a1 + 312);
  Theme = (void *)CDesktopManager::GetTheme(v11);
  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 Theme,
                                 *(_DWORD *)(a1 + 240),
                                 *(_DWORD *)(a1 + 248),
                                 0LL,
                                 a1 + 312);
  v15 = BitmapsFromAtlasImageStrip;
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v24 = BitmapsFromAtlasImageStrip;
    v35 = 99;
    goto LABEL_32;
  }
  if ( a5 )
  {
    v16 = FLOAT_0_050000001;
  }
  else
  {
    v16 = 0.0;
  }
  v17 = *(CTimelineBase **)(a1 + 280);
  *(float *)(a1 + 348) = v16;
  if ( v17 )
  {
    CTimelineBase::Release(v17);
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  v18 = *(CTimelineBase **)(a1 + 288);
  if ( v18 )
  {
    CTimelineBase::Release(v18);
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  v19 = (CBaseObject *)CTimeline<float>::operator new();
  if ( a5 )
  {
    if ( v19 )
    {
      CTimelineBase::CTimelineBase(v19, *(float *)(a1 + 348), 0.0, 1.0, 0);
      *v22 = &CTimeline<float>::`vftable';
      *(_QWORD *)(a1 + 288) = v22;
      if ( v22 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 288) = 0LL;
    }
    v24 = -2147024882;
    v35 = 117;
    v15 = -2147024882;
    goto LABEL_32;
  }
  if ( !v19 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
LABEL_42:
    v24 = -2147024882;
    v35 = 122;
    v15 = -2147024882;
    goto LABEL_32;
  }
  v37 = CTimeline<float>::CTimeline<float>(v19, *(float *)(a1 + 244), 0.0, 1.0, *(_DWORD *)(a1 + 272));
  *(_QWORD *)(a1 + 280) = v37;
  if ( !v37 )
  {
    goto LABEL_42;
  }
LABEL_14:
  v15 = CTouchVisual::RegisterGlobalTimer((CTouchVisual *)a1, v20, v21, (__int64)v22);
  v24 = v15;
  if ( v15 < 0 )
  {
    v35 = 125;
    goto LABEL_32;
  }
  v25 = *a3;
  v26 = *(_DWORD *)(a1 + 276);
  *(POINT *)(a1 + 224) = *a3;
  if ( (v26 & 8) != 0 )
  {
    v29 = (struct tagSIZE *)(a1 + 304);
    v38 = *(float *)(a1 + 264);
    v31 = (_DWORD *)(a1 + 308);
    *(_QWORD *)(a1 + 304) = *((_QWORD *)**v12 + 16);
    v39 = (int)(float)((float)*(int *)(a1 + 304) * v38);
    v40 = _mm_cvtsi32_si128(*(_DWORD *)(a1 + 308));
    *(_DWORD *)(a1 + 304) = v39;
    v41 = (int)(float)(_mm_cvtepi32_ps(v40).m128_f32[0] * v38);
    *(_DWORD *)(a1 + 308) = v41;
    if ( v39 < 1 )
    {
      v29->cx = 1;
    }
    if ( v41 < 1 )
    {
      *v31 = 1;
    }
    goto LABEL_23;
  }
  if ( (v26 & 4) != 0 )
  {
    if ( a4 )
    {
      v27 = a4[3] - a4[1];
      if ( a4[2] - *a4 <= v27 )
      {
        v27 = a4[2] - *a4;
      }
      BoundedContactWidth = CContactManager::GetBoundedContactWidth(v23, v27, v25);
      *(_DWORD *)(a1 + 232) = BoundedContactWidth;
      v29 = (struct tagSIZE *)(a1 + 304);
      v30 = (int)(float)((float)BoundedContactWidth * *(float *)(a1 + 264));
      *(_DWORD *)(a1 + 304) = v30;
      if ( v30 < 1 )
      {
        v29->cx = 1;
        v30 = 1;
      }
      v31 = (_DWORD *)(a1 + 308);
      *(_DWORD *)(a1 + 308) = v30;
      goto LABEL_23;
    }
    v15 = -2147024809;
    v35 = 149;
    v24 = -2147024809;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, v35, 0LL);
    CContactStationaryVisual::Stop((CTimelineBase **)a1);
    return (unsigned int)v15;
  }
  v29 = (struct tagSIZE *)(a1 + 304);
  v31 = (_DWORD *)(a1 + 308);
  *(_QWORD *)(a1 + 304) = *((_QWORD *)**v12 + 16);
LABEL_23:
  CVisual::SetSize(*(CVisual **)(a1 + 296), v29);
  v32 = a3->y - *v31 / 2;
  CVisual::SetInsetFromParentLeft(*(CVisual **)(a1 + 296), a3->x - v29->cx / 2);
  CVisual::SetInsetFromParentTop(*(CVisual **)(a1 + 296), v32);
  if ( (*(_BYTE *)(a1 + 276) & 1) != 0 )
  {
    v33 = *v12;
  }
  else
  {
    v33 = &(*v12)[*(unsigned int *)(a1 + 252)];
  }
  CImage::SetBitmapSource(*(CImage **)(a1 + 296), *v33);
  if ( a5 )
  {
    v34 = 0.0;
  }
  else if ( (*(_BYTE *)(a1 + 276) & 2) != 0 )
  {
    v34 = *(float *)(a1 + 256);
  }
  else
  {
    v34 = DOUBLE_1_0;
  }
  CVisual::SetOpacity((CVisual *)a1, v34);
  return (unsigned int)v15;
}

/*
 * XREFs of ?_WindowEnumCallback@CSlideIn@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations@@@details@wil@@QEAA_NXZ
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 *     ?_GetWPT@CStoryboard@@IEAAPEAVCWindowPropertyTracker@@XZ
 *     ?_SlideWindow@CSlide@@IEAAJPEAVCWindowData@@MPEAPEAVCAnimationComponent@@@Z
 *     ?_SlideWindowHorizontally@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEBU3@PEAPEAVCAnimationComponent@@@Z
 *     ?_SlideWindowVertically@CSlide@@IEAAJPEAVCWindowData@@AEBUtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?GetBeginRect@CAnimatedTransitionVisual@@UEAAJPEAUtagRECT@@@Z
 *     ?GetEndRect@CAnimatedTransitionVisual@@UEAAJPEAUtagRECT@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?GetTaggedWindow@CStoryboard@@SAPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?HasVisibleStyle@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?IsWindowTrackedAndCloakChanged@CWindowPropertyTracker@@QEAA_NPEAUHWND__@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetChopPosition@CAnimatedTransitionVisual@@QEAAXPEBN0I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CSlideIn::_WindowEnumCallback(CStoryboard *a1, __int64 a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // ebx
  int v8; // esi
  unsigned __int64 v9; // rcx
  signed __int32 v10; // eax
  CBaseObject *v11; // rsi
  double v12; // xmm8_8
  LONG *TaggedWindow; // rax
  LONG bottom; // edi
  int v15; // edx
  double v16; // xmm6_8
  LONG v17; // ecx
  __m128i v18; // xmm6
  CWindowPropertyTracker *WPT; // rax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  int v22; // eax
  signed __int32 v23; // eax
  int v24; // ecx
  int v25; // ecx
  CWindowPropertyTracker *v26; // rax
  CStoryboard *v27; // rcx
  int v28; // eax
  tagRECT v29; // xmm0
  CWindowPropertyTracker *v30; // rax
  CStoryboard *v31; // rcx
  CWindowPropertyTracker *v32; // rax
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  LONG v37; // ecx
  struct tagSIZE *v38; // r8
  struct tagPOINT *v39; // rdx
  CBaseObject *v41; // [rsp+38h] [rbp-79h] BYREF
  struct tagPOINT v42; // [rsp+40h] [rbp-71h] BYREF
  struct tagSIZE v43; // [rsp+48h] [rbp-69h] BYREF
  struct tagRECT v44; // [rsp+50h] [rbp-61h] BYREF
  tagRECT rcDst; // [rsp+60h] [rbp-51h] BYREF
  RECT rcSrc2; // [rsp+70h] [rbp-41h] BYREF
  RECT rcSrc1; // [rsp+80h] [rbp-31h] BYREF
  RECT v48; // [rsp+90h] [rbp-21h] BYREF

  v4 = 0;
  v41 = 0LL;
  if ( (a3 & 1) == 0 )
  {
    goto LABEL_75;
  }
  v44 = 0LL;
  CTransitionVisualController::GetMonitorRectFromRectImpl((const struct tagRECT *)(a2 + 48), &v44);
  v8 = *(_DWORD *)(a2 + 744);
  v9 = v8 & 0xFFF;
  if ( (unsigned int)v9 <= 0x2B )
  {
    if ( (_DWORD)v9 == 43 )
    {
      v22 = (*(__int64 (__fastcall **)(CStoryboard *, _QWORD))(*(_QWORD *)a1 + 112LL))(a1, (unsigned int)v8);
      v23 = CStoryboard::_CreateAndAddNullComponentWithWindow(a1, (struct CWindowData *)a2, v22, &v41);
      v4 = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v23, 0x2EEu, 0LL);
      }
      goto LABEL_73;
    }
    if ( (v8 & 0xFFF) == 0 )
    {
      if ( v8 < 0 )
      {
        v21 = CSlide::_SlideWindow(a1, (struct CWindowData *)a2, 1.0, 0LL);
        v4 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(
            20,
            &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
            1LL,
            v21,
            0x2E8u,
            0LL);
        }
      }
      goto LABEL_75;
    }
    if ( (_DWORD)v9 == 8 )
    {
      WPT = CStoryboard::_GetWPT((CStoryboard *)v9);
      if ( !CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(WPT, *(HWND *)(a2 + 40), 0) )
      {
        goto LABEL_75;
      }
      *(_DWORD *)(a2 + 744) |= 0x200000u;
      v20 = CSlide::_SlideWindowVertically(a1, (struct CWindowData *)a2, &v44, 1, &v41);
      v4 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v20, 0x297u, 0LL);
      }
      else
      {
        *(_BYTE *)(*((_QWORD *)v41 + 5) + 912LL) = 1;
      }
      goto LABEL_73;
    }
    if ( (_DWORD)v9 != 11 )
    {
      if ( (_DWORD)v9 != 24 && (_DWORD)v9 != 42 )
      {
        goto LABEL_75;
      }
      goto LABEL_38;
    }
    v8 |= 0x200000u;
    *(_DWORD *)(a2 + 744) = v8;
LABEL_11:
    v10 = CSlide::_SlideWindow(a1, (struct CWindowData *)a2, 1.0, &v41);
    v4 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v10, 0x2A5u, 0LL);
    }
    else
    {
      *(_DWORD *)(a2 + 744) = v8;
      if ( (v8 & 0xFFF) == 0x3C )
      {
        v11 = v41;
        *(_BYTE *)(*((_QWORD *)v41 + 5) + 912LL) = 1;
        v48 = 0LL;
        rcSrc1 = 0LL;
        if ( (int)CAnimatedTransitionVisual::GetBeginRect(*((CAnimatedTransitionVisual **)v11 + 5), &v48) >= 0
          && (int)CAnimatedTransitionVisual::GetEndRect(*((CAnimatedTransitionVisual **)v11 + 5), &rcSrc1) >= 0 )
        {
          v12 = 0.0;
          v43 = 0LL;
          *(double *)&v42 = 0.0;
          rcDst = 0LL;
          rcSrc2 = 0LL;
          TaggedWindow = (LONG *)CStoryboard::GetTaggedWindow();
          bottom = v44.bottom;
          if ( TaggedWindow )
          {
            v15 = 0;
            rcSrc2.left = TaggedWindow[12];
            if ( TaggedWindow[15] - TaggedWindow[13] >= 0 )
            {
              v15 = TaggedWindow[15] - TaggedWindow[13];
            }
            rcSrc2.top = v44.bottom - v15;
            rcSrc2.right = TaggedWindow[14];
            rcSrc2.bottom = v44.bottom;
          }
          v16 = 0.0;
          if ( v48.bottom <= rcSrc1.bottom )
          {
            if ( v48.bottom < rcSrc1.bottom )
            {
              if ( IntersectRect(&rcDst, &v48, &rcSrc2) && !IsRectEmpty(&rcDst) )
              {
                v37 = 0;
                if ( rcDst.bottom - rcDst.top >= 0 )
                {
                  v37 = rcDst.bottom - rcDst.top;
                }
                v12 = (double)-v37;
                *(double *)&v42 = v12;
              }
              v18 = _mm_cvtsi32_si128(bottom - rcSrc1.bottom);
              goto LABEL_64;
            }
          }
          else
          {
            v12 = (double)(v44.bottom - v48.bottom);
            *(double *)&v42 = v12;
            if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) && !IsRectEmpty(&rcDst) )
            {
              v17 = 0;
              if ( rcDst.bottom - rcDst.top >= 0 )
              {
                v17 = rcDst.bottom - rcDst.top;
              }
              v18 = _mm_cvtsi32_si128(-v17);
LABEL_64:
              *(_QWORD *)&v16 = *(_OWORD *)&_mm_cvtepi32_pd(v18);
              v43 = *(struct tagSIZE *)&v16;
            }
          }
          if ( v16 == 0.0 )
          {
            v38 = 0LL;
          }
          else
          {
            v38 = &v43;
          }
          if ( v12 == 0.0 )
          {
            v39 = 0LL;
          }
          else
          {
            v39 = &v42;
          }
          CAnimatedTransitionVisual::SetChopPosition(
            *((CAnimatedTransitionVisual **)v11 + 5),
            (const double *)v39,
            (const double *)v38);
        }
      }
    }
LABEL_73:
    if ( v41 )
    {
      CBaseObject::Release(v41);
    }
    goto LABEL_75;
  }
  v24 = v9 - 60;
  if ( !v24 )
  {
    goto LABEL_11;
  }
  v25 = v24 - 9;
  if ( !v25 )
  {
    v36 = CSlide::_SlideWindowVertically(a1, (struct CWindowData *)a2, &v44, 1, &v41);
    v4 = v36;
    if ( v36 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v36, 0x28Du, 0LL);
    }
    goto LABEL_73;
  }
  v9 = (unsigned int)(v25 - 1);
  if ( !(_DWORD)v9 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations>::GetImpl'::`2'::impl) )
    {
      if ( (*(_DWORD *)(a2 + 744) & 0x1800000) == 0 )
      {
        goto LABEL_75;
      }
      v34 = CSlide::_SlideWindow(a1, (struct CWindowData *)a2, 1.0, &v41);
      v4 = v34;
      if ( v34 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v34, 0x283u, 0LL);
      }
    }
    else
    {
      v35 = CSlide::_SlideWindow(a1, (struct CWindowData *)a2, 1.0, &v41);
      v4 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v35, 0x288u, 0LL);
      }
    }
    goto LABEL_73;
  }
  if ( (_DWORD)v9 != 17 )
  {
    goto LABEL_75;
  }
LABEL_38:
  v26 = CStoryboard::_GetWPT((CStoryboard *)v9);
  if ( CWindowPropertyTracker::IsWindowTrackedAndCloakChanged(v26, *(HWND *)(a2 + 40), 0)
    || ((v28 = *(_DWORD *)(a2 + 744) & 0xFFF, v28 == 42) || v28 == 87)
    && CTransitionVisualController::HasVisibleStyle(*(HWND *)(a2 + 40)) )
  {
    v29 = *(tagRECT *)(a2 + 48);
    *(double *)&v42 = 0.0;
    v43 = 0LL;
    rcDst = v29;
    v30 = CStoryboard::_GetWPT(v27);
    if ( (int)CWindowPropertyTracker::GetWindowEndPosition(v30, *(HWND *)(a2 + 40), &v42) >= 0 )
    {
      OffsetRect(&rcDst, v42.x - rcDst.left, v42.y - rcDst.top);
    }
    v32 = CStoryboard::_GetWPT(v31);
    if ( (int)CWindowPropertyTracker::GetWindowEndSize(v32, *(HWND *)(a2 + 40), &v43) >= 0 )
    {
      rcDst.right = v43.cx + rcDst.left;
      rcDst.bottom = v43.cy + rcDst.top;
    }
    CTransitionVisualController::GetMonitorRectFromRectImpl(&rcDst, &v44);
    v33 = CSlide::_SlideWindowHorizontally(
            a1,
            (struct CWindowData *)a2,
            &v44,
            1,
            (__m128i *)&rcDst,
            (CAnimatedTransitionVisual ***)&v41);
    v4 = v33;
    if ( v33 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v33, 0x278u, 0LL);
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)v41 + 5) + 912LL) = 1;
    }
    goto LABEL_73;
  }
LABEL_75:
  *a4 = v4;
  return 1;
}

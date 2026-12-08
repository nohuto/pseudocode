/*
 * XREFs of ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 * Callers:
 *     ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCWindowData@@@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@AEAAPEAPEAVCWindowData@@QEAPEAV2@AEBQEAV2@@Z
 *     ??$_Find_vectorized@PEAVCWindowData@@PEBV1@@std@@YAPEAPEAVCWindowData@@QEAPEAV1@0QEBV1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3727919417@@@details@wil@@QEAA_NXZ
 *     ?_GetDesktopWorkArea@CLivePreview@@AEAA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?FindTabWindowData@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetMonitorDesktopWorkArea@CImmersiveState@@QEAA?AUtagRECT@@PEAUHMONITOR__@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetMonitorDesktopWorkArea@CImmersiveState@@QEAAXPEAUHMONITOR__@@AEBUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::Activate(__int64 a1, __int64 a2, unsigned int a3, HWND a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // r15
  __int64 v9; // rbx
  CDesktopManager *v10; // rcx
  const __m128i **v12; // rdi
  __int64 v13; // rdx
  __int64 i; // rcx
  __int64 v15; // r12
  struct CWindowData *WindowDataByHwnd; // rax
  unsigned __int64 v17; // rbx
  char IsEnabled; // al
  __m128i *v19; // rdx
  const __m128i *v20; // rax
  int v21; // eax
  bool v22; // al
  struct tagRECT *v23; // r14
  HMONITOR v24; // rax
  HMONITOR v25; // r15
  struct tagRECT *DesktopWorkArea; // rax
  struct tagRECT v27; // xmm0
  int LastError; // eax
  struct CWindowData *v30; // [rsp+30h] [rbp-81h] BYREF
  __int64 v31; // [rsp+38h] [rbp-79h]
  __int64 v32; // [rsp+40h] [rbp-71h]
  struct tagRECT v33; // [rsp+48h] [rbp-69h] BYREF
  struct tagRECT v34; // [rsp+58h] [rbp-59h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+68h] [rbp-49h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-19h] BYREF
  RECT rc1; // [rsp+A8h] [rbp-9h] BYREF

  v7 = a7;
  v9 = a2;
  v31 = a2;
  v32 = a7;
  *(_DWORD *)(a1 + 408) = a5;
  v10 = CDesktopManager::s_pDesktopManagerInstance;
  *(_BYTE *)(a1 + 187) = a5 == 4;
  *(_BYTE *)(a1 + 188) = 0;
  *(_WORD *)(a1 + 185) = 1;
  *(_DWORD *)(a1 + 200) = a6;
  v12 = (const __m128i **)(a1 + 368);
  *(_QWORD *)(a1 + 392) = CWindowList::FindWindowDataByHwnd(*((CWindowList **)v10 + 53), a4);
  v13 = *(_QWORD *)(a1 + 376);
  for ( i = *(_QWORD *)(a1 + 368); i != v13; i += 8LL )
  {
    *(_BYTE *)(*(_QWORD *)i + 742LL) &= ~1u;
  }
  if ( *(_QWORD *)(a1 + 368) != *(_QWORD *)(a1 + 376) )
  {
    *(_QWORD *)(a1 + 376) = *v12;
  }
  v15 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           *(HWND *)(v9 + 8 * v15));
      v30 = WindowDataByHwnd;
      v17 = (unsigned __int64)WindowDataByHwnd;
      if ( WindowDataByHwnd
        || (WindowDataByHwnd = CWindowList::FindTabWindowData(
                                 *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                 *(HWND *)(v31 + 8 * v15)),
            v30 = WindowDataByHwnd,
            (v17 = (unsigned __int64)WindowDataByHwnd) != 0) )
      {
        if ( (*((_BYTE *)WindowDataByHwnd + 736) & 4) == 0 )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3727919417>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3727919417>::GetImpl'::`2'::impl);
          v19 = *(__m128i **)(a1 + 376);
          if ( !IsEnabled
            || (v20 = std::_Find_vectorized<CWindowData *,CWindowData const *>(*v12, v19, v17),
                v19 = *(__m128i **)(a1 + 376),
                v20 == v19) )
          {
            if ( v19 == *(__m128i **)(a1 + 384) )
            {
              std::vector<CWindowData *>::_Emplace_reallocate<CWindowData * const &>(
                a1 + 368,
                (__int64)v19,
                (__int64 *)&v30);
              v17 = (unsigned __int64)v30;
            }
            else
            {
              v19->m128i_i64[0] = v17;
              *(_QWORD *)(a1 + 376) += 8LL;
            }
          }
          *(_BYTE *)(v17 + 742) |= 1u;
        }
        if ( (*(_DWORD *)(v17 + 116) & 0x20000000) != 0
          && !*(_QWORD *)(v17 + 480)
          && !CWindowData::GetMDIOwner((HWND *)v17) )
        {
          wndpl.length = 44;
          memset(&wndpl.flags, 0, 40);
          SetLastError(0);
          if ( !GetWindowPlacement(*(HWND *)(v17 + 40), &wndpl) )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
            }
            if ( LastError >= 0 )
            {
              LastError = -2003304445;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LastError, 0x361u, 0LL);
            return CLivePreview::Activate((CLivePreview *)a1);
          }
          if ( (wndpl.flags & 2) == 0 )
          {
            Rect = 0LL;
            AdjustWindowRectEx(&Rect, *(_DWORD *)(v17 + 116), 0, *(_DWORD *)(v17 + 120));
          }
        }
        if ( !*(_BYTE *)(a1 + 186) )
        {
          v21 = *(_DWORD *)(v17 + 128);
          v22 = v21 == 1 || ((v21 - 8) & 0xFFFFFFFD) == 0;
          *(_BYTE *)(a1 + 186) = v22;
        }
        if ( !v7
          || (v23 = (struct tagRECT *)(v7 + 16LL * (unsigned int)v15),
              TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMILSurfaceRect_>::IsEmpty(v23)) )
        {
          if ( *(_DWORD *)(v17 + 128) == 1 )
          {
            v27 = *CLivePreview::_GetDesktopWorkArea((CLivePreview *)a1, &v34, (HWND *)v17);
          }
          else
          {
            v27 = *(struct tagRECT *)(v17 + 48);
          }
        }
        else if ( *(_DWORD *)(v17 + 128) == 1 )
        {
          v24 = MonitorFromWindow(*(HWND *)(v17 + 40), 0);
          v25 = v24;
          if ( v24 )
          {
            CImmersiveState::GetMonitorDesktopWorkArea(*(CImmersiveState **)(a1 + 400), &rc1, v24);
            if ( !EqualRect(&rc1, v23) )
            {
              CImmersiveState::SetMonitorDesktopWorkArea(*(CImmersiveState **)(a1 + 400), v25, v23);
            }
          }
          DesktopWorkArea = CLivePreview::_GetDesktopWorkArea((CLivePreview *)a1, &v33, (HWND *)v17);
          v7 = v32;
          v27 = *DesktopWorkArea;
        }
        else
        {
          v27 = *v23;
        }
        *(struct tagRECT *)(v17 + 860) = v27;
      }
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= a3 )
      {
        return CLivePreview::Activate((CLivePreview *)a1);
      }
      v9 = v31;
    }
  }
  return CLivePreview::Activate((CLivePreview *)a1);
}

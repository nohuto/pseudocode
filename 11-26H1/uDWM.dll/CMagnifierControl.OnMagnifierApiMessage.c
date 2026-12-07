/*
 * XREFs of ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAUHMONITOR__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@PEAX@std@@_N@1@AEBQEAUHMONITOR__@@@Z
 *     ??$wnf_query_nothrow@I@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAIPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0MagnifierExperienceHelper@@QEAA@AEBNAEBM1@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?clear@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?LookupAndValidateMagnifier@CMagnifierControl@@AEAAJ_KPEAPEAVCMagnifier@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 *     ?OnMagnifierDestroy@CMagnifierControl@@AEAAJPEAUHWND__@@@Z
 *     ?OnModifyWindowFilterList@CMagnifier@@QEAAJPEBUMAGN_FILTERLIST@@@Z
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetDesktopColorEffect@CFullScreenMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetDesktopMagnificationFactor@CFullScreenMagnifier@@QEAAJNHH@Z
 *     ?OnSetDesktopMagnifierSamplingMode@CFullScreenMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 *     ?OnSetMagnifierSamplingMode@CMagnifier@@QEAAJW4Enum@MilMagnifierSamplingMode@@@Z
 *     ?OnSetPersistentDesktopColorEffect@CFullScreenMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 *     ?RegisterForSoftwareCursorChangeNotification@CWindowList@@QEAAJPEAUISoftwareCursorChangeListener@@@Z
 *     ?RenderAndCommit@CMagnifierControl@@AEAAJXZ
 *     ?SetMagnificationFactor@MagnifierExperienceHelper@@QEAAXAEBN@Z
 *     ?UnregisterForSoftwareCursorChangeNotification@CWindowList@@QEAAXPEAUISoftwareCursorChangeListener@@@Z
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::OnMagnifierApiMessage(unsigned __int64 a1, int a2, __int64 a3, char a4)
{
  unsigned __int32 v7; // esi
  signed __int32 v8; // r14d
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  CMagnifierControl *v22; // rcx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  struct CMagnifier *v28; // rax
  MagnifierExperienceHelper *v29; // rax
  void *v30; // rcx
  unsigned __int64 v31; // rcx
  signed __int32 v32; // eax
  signed __int32 v33; // eax
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  _QWORD *v37; // rcx
  __int64 v38; // r9
  double *v39; // rbx
  signed __int32 v40; // eax
  signed __int32 v41; // eax
  signed __int32 v42; // eax
  __int64 v43; // xmm6_8
  int v44; // edi
  int v45; // ebx
  __int64 v46; // rcx
  signed __int32 updated; // eax
  struct CMagnifier *v49[2]; // [rsp+30h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v50; // [rsp+40h] [rbp-20h] BYREF
  int v51; // [rsp+A8h] [rbp+48h] BYREF
  char v52; // [rsp+B8h] [rbp+58h] BYREF

  v52 = a4;
  v7 = 0;
  v8 = 0;
  v50 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( a2 > 1073741981 )
  {
    goto LABEL_70;
  }
  if ( a2 == 1073741981 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
    {
      if ( *(_QWORD *)(a3 + 12) )
      {
        v43 = *(_QWORD *)(a3 + 20);
        v44 = *(_DWORD *)(a3 + 28);
        v45 = *(_DWORD *)(a3 + 32);
        v46 = *(_QWORD *)std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::_Try_emplace<HMONITOR__ * const &,>(
                           (char *)(a1 + 192),
                           (__int64)v49,
                           (unsigned __int8 *)(a3 + 12));
        *(_QWORD *)(v46 + 24) = v43;
        *(_DWORD *)(v46 + 32) = v44;
        *(_DWORD *)(v46 + 36) = v45;
        if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
        {
          updated = CDesktopManager::UpdateMonitorMagnification(
                      CDesktopManager::s_pDesktopManagerInstance,
                      *(HMONITOR *)(a3 + 12),
                      *(double *)(a3 + 20),
                      (float)*(int *)(a3 + 28));
          v8 = updated;
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, updated, 0x15Bu, 0LL);
          }
        }
      }
    }
    goto LABEL_70;
  }
  if ( a2 <= 1073741939 )
  {
    if ( a2 != 1073741939 )
    {
      v9 = a2 - 1073741932;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 1 )
              {
                v49[0] = 0LL;
                v13 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 8), v49);
                v8 = v13;
                if ( v13 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v13, 0xEFu, 0LL);
                }
                else
                {
                  v14 = CMagnifier::OnSetRenderTargetTextures(v49[0], (const struct MAGN_ADAPTERTEXTURES *)(a3 + 16));
                  v8 = v14;
                  if ( v14 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v14, 0xF3u, 0LL);
                  }
                }
              }
            }
            else
            {
              v49[0] = 0LL;
              v15 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 8), v49);
              v8 = v15;
              if ( v15 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v15, 0xE1u, 0LL);
              }
              else
              {
                v16 = CMagnifier::OnModifyWindowFilterList(
                        (struct CVisualGroupProxy **)v49[0],
                        (const struct MAGN_FILTERLIST *)(a3 + 16));
                v8 = v16;
                if ( v16 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v16, 0xE5u, 0LL);
                }
              }
            }
          }
          else
          {
            v49[0] = 0LL;
            v17 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4), v49);
            v8 = v17;
            if ( v17 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v17, 0xD5u, 0LL);
            }
            else
            {
              v18 = CMagnifier::OnSetColorEffect(v49[0], (const struct MilColorTransform *)(a3 + 20));
              v8 = v18;
              if ( v18 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v18, 0xD7u, 0LL);
              }
            }
          }
        }
        else
        {
          *(_BYTE *)(a1 + 128) = 0;
          v19 = CMagnifierControl::OnMagnifierDestroy((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4));
          v8 = v19;
          if ( v19 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v19, 0xCBu, 0LL);
          }
        }
      }
      else
      {
        v20 = CMagnifierControl::OnMagnifierCreate((struct CVisual **)a1, *(HWND *)(a3 + 4), *(_DWORD *)(a3 + 20));
        v8 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v20, 0xC0u, 0LL);
        }
      }
      goto LABEL_70;
    }
    v21 = CFullScreenMagnifier::OnSetDesktopColorEffect(
            *(CFullScreenMagnifier **)(a1 + 48),
            (const struct MilColorTransform *)(a3 + 12));
    v8 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v21, 0xFBu, 0LL);
      goto LABEL_70;
    }
    goto LABEL_63;
  }
  v23 = a2 - 1073741940;
  if ( !v23 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
    {
      v37 = (_QWORD *)(a1 + 192);
      if ( *(_QWORD *)(a1 + 208) )
      {
        std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::clear(v37);
      }
    }
    v39 = (double *)(a3 + 12);
    if ( *(_BYTE *)(a1 + 128) )
    {
      if ( *(double *)(a1 + 152) == *v39 )
      {
        v51 = 0;
        v52 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned int>((__int64)v37, &v52, &v51, v38) >= 0 && v52 && !v51 )
        {
          goto LABEL_70;
        }
      }
      *(double *)(a1 + 152) = *v39;
      MagnifierExperienceHelper::SetMagnificationFactor(*(MagnifierExperienceHelper **)(a1 + 160), (double *)(a3 + 12));
      v40 = CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
              *(CFullScreenMagnifier **)(a1 + 48),
              *v39,
              *(_DWORD *)(a3 + 20),
              *(_DWORD *)(a3 + 24));
      v8 = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v40, 0x12Fu, 0LL);
        goto LABEL_70;
      }
    }
    else
    {
      v41 = CFullScreenMagnifier::OnSetDesktopMagnificationFactor(
              *(CFullScreenMagnifier **)(a1 + 48),
              *v39,
              *(_DWORD *)(a3 + 20),
              *(_DWORD *)(a3 + 24));
      v8 = v41;
      if ( v41 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v41, 0x137u, 0LL);
        goto LABEL_70;
      }
    }
    goto LABEL_63;
  }
  v24 = v23 - 5;
  if ( !v24 )
  {
    v49[0] = 0LL;
    v35 = CMagnifierControl::LookupAndValidateMagnifier((CMagnifierControl *)a1, *(_QWORD *)(a3 + 4), v49);
    v8 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v35, 0x167u, 0LL);
    }
    else
    {
      v36 = CMagnifier::OnSetMagnifierSamplingMode((__int64)v49[0], *(_DWORD *)(a3 + 20));
      v8 = v36;
      if ( v36 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v36, 0x169u, 0LL);
      }
    }
    goto LABEL_70;
  }
  v25 = v24 - 1;
  if ( !v25 )
  {
    v34 = CFullScreenMagnifier::OnSetDesktopMagnifierSamplingMode(*(_QWORD *)(a1 + 48), *(_DWORD *)(a3 + 12));
    v8 = v34;
    if ( v34 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v34, 0x171u, 0LL);
      goto LABEL_70;
    }
    goto LABEL_63;
  }
  v26 = v25 - 3;
  if ( !v26 )
  {
    v33 = CFullScreenMagnifier::OnSetPersistentDesktopColorEffect(
            *(CFullScreenMagnifier **)(a1 + 48),
            (const struct MilColorTransform *)(a3 + 12));
    v8 = v33;
    if ( v33 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v33, 0x17Bu, 0LL);
      goto LABEL_70;
    }
LABEL_63:
    v42 = CMagnifierControl::RenderAndCommit(v22);
    v8 = v42;
    if ( v42 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v42, 0x1A1u, 0LL);
    }
    goto LABEL_70;
  }
  if ( v26 != 1 )
  {
    goto LABEL_70;
  }
  v27 = *(_DWORD *)(a3 + 12);
  v28 = (struct CMagnifier *)operator new(0x80uLL);
  v49[0] = v28;
  if ( v28 )
  {
    v29 = MagnifierExperienceHelper::MagnifierExperienceHelper(
            v28,
            (double *)(a1 + 152),
            (float *)(a3 + 16),
            (const float *)(a3 + 20));
  }
  else
  {
    v29 = 0LL;
  }
  v30 = *(void **)(a1 + 160);
  *(_QWORD *)(a1 + 160) = v29;
  if ( v30 )
  {
    operator delete(v30, (const struct std::nothrow_t *)0x80);
  }
  v31 = a1 + 16;
  if ( v27 )
  {
    v32 = CWindowList::RegisterForSoftwareCursorChangeNotification(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            (struct ISoftwareCursorChangeListener *)(v31 & ((unsigned __int128)-(__int128)a1 >> 64)));
    v8 = v32;
    if ( v32 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180107A68, 1LL, v32, 0x193u, 0LL);
      goto LABEL_70;
    }
  }
  else
  {
    CWindowList::UnregisterForSoftwareCursorChangeNotification(
      *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
      (struct ISoftwareCursorChangeListener *)(v31 & ((unsigned __int128)-(__int128)a1 >> 64)));
  }
  *(_BYTE *)(a1 + 128) = *(_DWORD *)(a3 + 12) != 0;
LABEL_70:
  if ( v8 != -2147023728 )
  {
    v7 = v8;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v50);
  return v7;
}

/*
 * XREFs of ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?DisplayModeChanged@CGlobalLightSet@@QEAAXXZ
 *     ?DisplayModeChanged@CMagnifierControl@@QEAAXXZ
 *     ?DisplayModeChanged@CProjectedShadowScene@@QEAAXXZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 *     ?WindowCanHaveIconicBitmapChanged@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SettingsChange(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE *a2)
{
  unsigned int v4; // r12d
  signed __int32 updated; // eax
  unsigned __int32 v6; // r15d
  unsigned int v7; // esi
  _RTL_GENERIC_TABLE *v8; // r13
  _QWORD *v9; // rdi
  HWND i; // rbx
  CTopLevelWindow *v11; // rcx
  CTopLevelWindow **v12; // rcx
  CProjectedShadowScene *v13; // rcx
  CGlobalLightSet *v14; // rcx
  CMagnifierControl *v15; // rcx
  CImmersiveIconicBitmapRegistry *v17; // [rsp+30h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+10h] BYREF
  signed __int32 v20; // [rsp+90h] [rbp+18h]
  PVOID RestartKey; // [rsp+98h] [rbp+20h] BYREF

  RestartKey = 0LL;
  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v19 = *((_DWORD *)a2 + 1);
  v4 = v19 & 0x81C;
  updated = CDesktopManager::UpdateSettings(CDesktopManager::s_pDesktopManagerInstance, &v19);
  v6 = updated;
  v20 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1CB9u, 0LL);
  }
  else
  {
    v7 = v19 & 0x20;
    if ( (v19 & 0x20) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59) + 48LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59));
    }
    v17 = (CImmersiveIconicBitmapRegistry *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 29);
    if ( v19 )
    {
      v8 = (_RTL_GENERIC_TABLE *)((char *)this + 8);
      v9 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)this + 8), &RestartKey);
      if ( v9 )
      {
        do
        {
          for ( i = (HWND)v9[10]; i != (HWND)(v9 + 10); i = *(HWND *)i )
          {
            v11 = (CTopLevelWindow *)*((_QWORD *)i + 55);
            if ( v11 )
            {
              CTopLevelWindow::OnSettingsUpdated(v11, v19);
            }
            v12 = (CTopLevelWindow **)*((_QWORD *)i + 61);
            if ( v12 )
            {
              CWindowIconic::OnSettingsUpdated(v12, v19);
            }
            if ( CWindowData::IsImmersiveWindow((CWindowData *)i) && *((_DWORD *)i + 130) )
            {
              CImmersiveIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(v17, (HWND *)i);
            }
          }
          v13 = (CProjectedShadowScene *)v9[6];
          if ( v13 && v7 )
          {
            CProjectedShadowScene::DisplayModeChanged(v13);
          }
          v14 = (CGlobalLightSet *)v9[7];
          if ( v14 && v7 )
          {
            CGlobalLightSet::DisplayModeChanged(v14);
          }
          v15 = (CMagnifierControl *)v9[2];
          if ( v15 && v7 )
          {
            CMagnifierControl::DisplayModeChanged(v15);
          }
          v9 = RtlEnumerateGenericTableWithoutSplaying(v8, &RestartKey);
        }
        while ( v9 );
        v6 = v20;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl)
      && v4 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59) + 88LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59));
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v18);
  return v6;
}

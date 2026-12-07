/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55479964@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?Tray_IsTaskbarVisible@@YAHPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v5; // di
  IUnknown *v7; // rcx
  char v8; // dl
  ShareWindowHelpers *v9; // rcx
  __int64 v10; // r8
  int *v11; // r9
  HWND TrayWindowForMonitor; // r15
  unsigned __int8 v13; // r14
  char IsShareWindowCommandSourceAvailable; // r12
  TabletModeHelpers *v15; // rcx
  TabletModeHelpers *v16; // rcx
  bool v17; // si
  BOOL IsTaskbarVisible; // eax
  bool v19; // zf
  bool v20; // zf
  __int64 v21; // rcx
  __int64 v22; // rcx
  EdgeTelemetry *v23; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF

  v5 = (unsigned __int8)a2;
  v7 = *(IUnknown **)(a1 + 16);
  try
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v7, a2, a3);
    if ( TrayWindowForMonitor )
    {
      v13 = 0;
      IsShareWindowCommandSourceAvailable = 0;
      if ( v5 )
      {
        if ( (IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(
                                                      v9,
                                                      v8,
                                                      v10,
                                                      v11),
              *(_BYTE *)(a1 + 116))
          || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
          && TabletModeHelpers::IsTabletMode(v15)
          && TabletModeHelpers::IsTabletModeAutoHideEnabled(v16)
          || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 117) )
        {
          v17 = 1;
          v13 = 1;
        }
        else
        {
          v17 = 1;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55479964>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55479964>::GetImpl'::`2'::impl) )
        {
          IsTaskbarVisible = Tray_IsTaskbarVisible(TrayWindowForMonitor);
          v17 = IsTaskbarVisible;
          v19 = !IsTaskbarVisible;
        }
        else
        {
          v19 = SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) == 0;
        }
        if ( !v19 )
        {
          *(_BYTE *)(a1 + 80) = v17;
          if ( *(_BYTE *)(a1 + 81) )
          {
            v5 = 0;
          }
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55479964>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55479964>::GetImpl'::`2'::impl) )
      {
        v20 = !PostMessageW(TrayWindowForMonitor, 0x5DBu, v5, v13);
      }
      else
      {
        v20 = SendMessageW(TrayWindowForMonitor, 0x5BEu, v5, v13) == 0;
      }
      if ( !v20 )
      {
        *(_BYTE *)(a1 + 80) = v5;
        if ( v5 )
        {
          if ( EdgeTelemetry::IsEnabled(v21) )
          {
            wil::details::static_lazy<EdgeTelemetry>::get(
              v22,
              (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
            EdgeTelemetry::EdgeUiInvokeTaskbar_(v23, a4);
          }
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 16),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 &ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 120LL))(ppvOut);
          }
          if ( IsShareWindowCommandSourceAvailable )
          {
            EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>((char *)(a1 + 117));
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        }
      }
      if ( !*(_BYTE *)(a1 + 80) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 16),
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
        }
        *(_BYTE *)(a1 + 81) = 0;
        *(_BYTE *)(a1 + 118) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
                           (const char *)v11);
  }
  return result;
}

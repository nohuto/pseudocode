/*
 * XREFs of ?SetCornerStyle@CWindowList@@UEAAJPEAUIDwmWindow@@W4CORNER_STYLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetCornerStyle(CWindowList *a1, struct IDwmWindow *a2, int a3)
{
  struct CWindowData *v6; // rbx
  CCaptureBorderVisual **v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-18h] BYREF
  struct CWindowData *v10; // [rsp+58h] [rbp+20h] BYREF

  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v10 = 0LL;
  CWindowList::GetSyncedWindowData(a1, a2, 1, &v10);
  v6 = v10;
  if ( v10 )
  {
    if ( *((_DWORD *)v10 + 46) != a3 )
    {
      *((_DWORD *)v10 + 46) = a3;
      CWindowData::OnColorizationUpdated(v6);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
      {
        v7 = (CCaptureBorderVisual **)*((_QWORD *)v6 + 58);
        if ( v7 )
        {
          CProjectionBorderVisualShim::UpdateRectFromWindow(v7, v6);
        }
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
  return 0LL;
}

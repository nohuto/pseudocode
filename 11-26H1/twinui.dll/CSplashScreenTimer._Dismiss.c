/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 128));
  v2 = 0;
  if ( !*((_BYTE *)this + 115) )
  {
    wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)this + 40,
      &v5);
    v3 = *(_QWORD *)v5.Ptr;
    if ( *(_QWORD *)v5.Ptr )
    {
      v6 = *(_QWORD *)v5.Ptr;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 115) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)((char *)this + 16));
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v5);
  }
  return v2;
}

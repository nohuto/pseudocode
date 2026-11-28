/*
 * XREFs of ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ @ 0x1801F3DDC
 * Callers:
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180031A84 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1801FA7E4 (-TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ.c)
 */

void __fastcall CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch(
        CSharePickerExperienceManager *this)
{
  CSharePickerExperienceManager *v1; // rbx
  SmartCookie *v2; // rcx
  int v3; // edi
  DWORD CurrentThreadId; // eax
  int v5; // edi
  DWORD v6; // eax
  DWORD v7; // eax
  DWORD v8; // eax

  try
  {
    v1 = this;
    v2 = (CSharePickerExperienceManager *)((char *)this + 256);
    if ( *((_DWORD *)v2 + 30) )
    {
      v3 = SmartCookie::Unregister(v2);
      if ( v3 < 0 )
      {
        CurrentThreadId = GetCurrentThreadId();
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Message service cookie was not registered (already unregistered). hrMessageUnregistered=0x%08X ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
          701,
          v3,
          CurrentThreadId);
      }
    }
  }
  catch ( ... )
  {
    v7 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Exception during message service cookie cleanup. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
      708,
      v7);
    v1 = this;
  }
  try
  {
    if ( *((_DWORD *)v1 + 62) )
    {
      v5 = SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)v1 + 128));
      if ( v5 < 0 )
      {
        v6 = GetCurrentThreadId();
        NearbyShareUXTraceLogging::TraceLoggingInfo(
          "%S(%d) Application view changes registration cookie was not registered (already unregistered). hrViewChangesUn"
          "registered=0x%08X ThreadId=%u",
          (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
          719,
          v5,
          v6);
      }
    }
  }
  catch ( ... )
  {
    v8 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Exception during application view changes registration cleanup. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch",
      726,
      v8);
    v1 = this;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 9);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v1 + 10);
}

/*
 * XREFs of ?LaunchOrCloseAppAsync@CortanaStoreAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AppLaunched@W4Location@PerfTrack@@PEBG@AppLaunchTelemetry@PerfTrack@@SAX$$QEAW4Location@1@$$QEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActivateAppAsync@CortanaStoreAppExperienceManager@@AEAAJ_NPEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetStoreCortanaAumId@CortanaExperienceHelpers@@YA?AUhstring@winrt@@XZ
 *     ?OnViewConsolidationRequested@CortanaStoreAppExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CortanaStoreAppExperienceManager::LaunchOrCloseAppAsync(
        CortanaStoreAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CortanaStoreAppExperienceManager *v3; // rbx
  ExperienceManagerUtils *v4; // rcx
  winrt::hstring *v5; // rax
  CortanaStoreAppExperienceManager *v6; // rcx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  __int64 result; // rax
  HWND v11; // rsi
  HMONITOR v12; // r14
  HMONITOR v13; // rdi
  HRESULT WindowAttribute; // eax
  bool *v15; // rdx
  winrt::hstring *StoreCortanaAumId; // rax
  CortanaStoreAppExperienceManager *v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int pvAttribute; // [rsp+50h] [rbp+8h] BYREF
  int v22; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v23; // [rsp+60h] [rbp+18h] BYREF
  volatile signed __int32 *v24; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    v3 = (CortanaStoreAppExperienceManager *)((char *)this - 120);
    v4 = (ExperienceManagerUtils *)*((_QWORD *)this + 14);
    if ( v4 )
    {
      v11 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
      v12 = MonitorFromWindow(v11, 0);
      v13 = MonitorFromRect((LPCRECT)((char *)this + 184), 0);
      pvAttribute = 0;
      WindowAttribute = DwmGetWindowAttribute(v11, 0xEu, &pvAttribute, 4u);
      if ( WindowAttribute < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          502LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)WindowAttribute);
      }
      if ( pvAttribute || v12 != v13 )
      {
        StoreCortanaAumId = CortanaExperienceHelpers::GetStoreCortanaAumId(
                              (CortanaExperienceHelpers::Testing *)&v24,
                              v15);
        v23 = winrt::hstring::c_str(StoreCortanaAumId);
        v22 = 38;
        PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const *>(&v22, &v23);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        v18 = CortanaStoreAppExperienceManager::ActivateAppAsync(v17, 0, &pvData);
        v19 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            509LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
            (const char *)(unsigned int)v18);
          return v19;
        }
      }
      else
      {
        CortanaStoreAppExperienceManager::OnViewConsolidationRequested(v3);
      }
      result = 0LL;
    }
    else
    {
      v5 = CortanaExperienceHelpers::GetStoreCortanaAumId((CortanaExperienceHelpers::Testing *)&v24, (bool *)a2);
      v23 = winrt::hstring::c_str(v5);
      v22 = 38;
      PerfTrack::AppLaunchTelemetry::AppLaunched<enum PerfTrack::Location,unsigned short const *>(&v22, &v23);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      v7 = CortanaStoreAppExperienceManager::ActivateAppAsync(v6, 0, &pvData);
      v9 = v7;
      if ( v7 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          491LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x205,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
                           v8);
  }
  return result;
}

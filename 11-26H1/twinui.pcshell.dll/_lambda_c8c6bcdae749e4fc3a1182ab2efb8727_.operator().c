/*
 * XREFs of _lambda_c8c6bcdae749e4fc3a1182ab2efb8727_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::CortanaExperienceManager___Windows::Internal::Shell::Experience::ICortanaExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager___IInspectable_____lambda_c8c6bcdae749e4fc3a1182ab2efb8727___1_Windows::Internal::Shell::Experience::ICortanaExperienceManager___IInspectable___::Invoke
 * Callees:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 *     ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ
 *     ?CortanaKeepsCrashing@StartWindowTelemetry@@SAXXZ
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 *     _lambda_a371abce4ec53f5ea7d939076f3814bf_::operator()
 */

__int64 __fastcall lambda_c8c6bcdae749e4fc3a1182ab2efb8727_::operator()(__int64 a1)
{
  DisableSearchPolicy *v2; // rcx
  XamlLauncher *v3; // rcx
  __int64 v4; // rdx
  HWND WindowW; // rax
  __int64 v6; // rcx

  lambda_a371abce4ec53f5ea7d939076f3814bf_::operator()(a1 + 8, 0LL);
  if ( !DisableSearchPolicy::IsSearchDisabled(v2) )
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 364LL) < *(_DWORD *)(*(_QWORD *)a1 + 368LL)
      && XamlLauncher::AllowAutoAppRestartOnCrash(v3) )
    {
      ++*(_DWORD *)(*(_QWORD *)a1 + 364LL);
      RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(
        *(IUnknown **)(*(_QWORD *)a1 + 176LL),
        v4);
    }
    else
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      if ( WindowW && !GetPropW(WindowW, L"IsExplorerShuttingDown") )
      {
        StartWindowTelemetry::CortanaKeepsCrashing(v6);
      }
    }
  }
  return 0LL;
}

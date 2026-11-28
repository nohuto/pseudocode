/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_e6b28de9245b45918b748c578d62590f_@@@details@wil@@QEAA@XZ @ 0x18036F7B4
 * Callers:
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370300 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 * Callees:
 *     ??$OnCortanaFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F10C (--$OnCortanaFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemet.c)
 */

char __fastcall wil::details::ScopeExitFn<_lambda_e6b28de9245b45918b748c578d62590f_>::~ScopeExitFn<_lambda_e6b28de9245b45918b748c578d62590f_>(
        __int64 a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return OneStartTelemetry::OnCortanaFailedToGetForeground<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
             (int *)a1,
             (int *)(*(_QWORD *)(a1 + 8) + 56LL));
  }
  return result;
}

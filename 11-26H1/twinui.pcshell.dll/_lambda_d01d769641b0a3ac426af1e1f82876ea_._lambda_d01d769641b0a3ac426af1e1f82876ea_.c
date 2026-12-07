/*
 * XREFs of _lambda_d01d769641b0a3ac426af1e1f82876ea_::_lambda_d01d769641b0a3ac426af1e1f82876ea_
 * Callers:
 *     ?ApplyWindowingEnvironmentSettingsRequested@UwpWindowEventDispatcher@@UEAAJPEAUIApplyWindowingEnvironmentSettingsRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?ApplyWindowingEnvironmentSettingsRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewApplyWindowingEnvironmentSettingsRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_d01d769641b0a3ac426af1e1f82876ea_::_lambda_d01d769641b0a3ac426af1e1f82876ea_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  a1[1] = a3;
  return a1;
}

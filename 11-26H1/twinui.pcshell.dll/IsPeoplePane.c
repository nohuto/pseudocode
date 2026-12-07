/*
 * XREFs of IsPeoplePane
 * Callers:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     wil::details::functor_wrapper_void__lambda_578b8e496c151886b2fdc5cbfbe17c49__&_::Run
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall IsPeoplePane(__int64 *a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64 *, const WCHAR *, int *))(v1 + 152))(
         a1,
         L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App",
         &v5) >= 0
    && v5
    || (*(int (__fastcall **)(__int64 *, const WCHAR *, int *))(*a1 + 152))(
         a1,
         L"PeopleExperienceHostVS_ccv6fwk6gx0xp!App",
         &v5) >= 0
    && v5 )
  {
    return 1;
  }
  return v2;
}

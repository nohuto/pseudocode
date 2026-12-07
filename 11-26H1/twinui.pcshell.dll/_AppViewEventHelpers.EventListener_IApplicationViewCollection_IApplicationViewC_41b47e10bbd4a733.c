/*
 * XREFs of _AppViewEventHelpers::EventListener_IApplicationViewCollection_IApplicationViewChangeListener_AppViewEventHelpers::details::ApplicationViewEventRegistration_::Register_::_1_::catch$5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall AppViewEventHelpers::EventListener_IApplicationViewCollection_IApplicationViewChangeListener_AppViewEventHelpers::details::ApplicationViewEventRegistration_::Register_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xEA,
                           (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewEventHelpers.h",
                           a4);
  return 0LL;
}

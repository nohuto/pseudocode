/*
 * XREFs of _CShellSnapComponent::PerformDelayedInitialization_::_1_::catch$52
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization_::_1_::catch_52(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 304) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x240,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            a4);
  return 0LL;
}

/*
 * XREFs of _CShellSnapComponent::StartSnapLaunch_::_1_::catch$16
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CShellSnapComponent::StartSnapLaunch_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 184) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x3EE,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            a4);
  return 0LL;
}

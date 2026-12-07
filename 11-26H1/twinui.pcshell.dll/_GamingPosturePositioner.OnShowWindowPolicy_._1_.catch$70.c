/*
 * XREFs of _GamingPosturePositioner::OnShowWindowPolicy_::_1_::catch$70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall GamingPosturePositioner::OnShowWindowPolicy_::_1_::catch_70(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 808),
                            (void *)0x90D,
                            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
                            a4);
  return 0LL;
}

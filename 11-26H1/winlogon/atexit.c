/*
 * XREFs of atexit @ 0x140055C68
 * Callers:
 *     _dynamic_initializer_for__CEasPolicySettings::EasPolicySettings__ @ 0x140003900 (_dynamic_initializer_for__CEasPolicySettings--EasPolicySettings__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140003930 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     _dynamic_initializer_for__s_ULogSynchronizer__ @ 0x140003960 (_dynamic_initializer_for__s_ULogSynchronizer__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x1400039D0 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits___0 @ 0x1400039F0 (OOBE--Health--details--_dynamic_initializer_for__s_traits___0.c)
 *     wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x140003A10 (wil--details--_dynamic_initializer_for__g_threadFailureCallbacks__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x140003A30 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     _dynamic_initializer_for__g_uacIndicatorControlHost__ @ 0x140003A50 (_dynamic_initializer_for__g_uacIndicatorControlHost__.c)
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z @ 0x14002B4C0 (--$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEB.c)
 *     ?Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x14002B714 (-Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14002B7D8 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z @ 0x14002B8A0 (--$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x14003721C (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x14003F7A0 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1400413A0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     _dynamic_initializer_for__g_lockObject__ @ 0x1400448E0 (_dynamic_initializer_for__g_lockObject__.c)
 *     ?get@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateAccountManagerPolicyTraceProvider@@P6AXXZ@Z @ 0x14004F67C (-get@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAAPEAVCandidateA.c)
 *     pre_c_initialization @ 0x140055750 (pre_c_initialization.c)
 *     __scrt_initialize_thread_safe_statics @ 0x140055CA0 (__scrt_initialize_thread_safe_statics.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x14007E988 (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x14007EA50 (-get@-$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z.c)
 *     ?get@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z @ 0x1400A7DC8 (-get@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAAPEAVWinlogonCoreProvider@@P6AXXZ@Z.c)
 * Callees:
 *     _onexit @ 0x140055C28 (_onexit.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}

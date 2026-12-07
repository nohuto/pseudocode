/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_0e1b8b5bee743701abc9eb6319cea1a7_::operator()_::_1_::catch$0
 *     CanSetGamingFullScreenExperience$catch$8
 *     IsGamingFullScreenExperienceActive$catch$24
 *     IsGamingFullScreenExperienceSupported$catch$0
 *     UnregisterGamingFullScreenExperienceChangeNotification$catch$0
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}

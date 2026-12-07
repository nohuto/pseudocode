/*
 * XREFs of _CStartExperienceManager::SetDockedStartController_::_1_::catch$20
 * Callers:
 *     <none>
 * Callees:
 *     ??$DockedStartController_CallbackRegistrationFailed@AEAY0BK@$$CBGAEAJ@StartExperienceManagerLogging@@SAXAEAY0BK@$$CBGAEAJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStartExperienceManager::SetDockedStartController_::_1_::catch_20(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[26],long &>(
    v4,
    (_DWORD *)(a2 + 80));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 72),
      1736LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
  return 0LL;
}

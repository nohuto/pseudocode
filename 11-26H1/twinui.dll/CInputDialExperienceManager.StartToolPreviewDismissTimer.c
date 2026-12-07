/*
 * XREFs of ?StartToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall CInputDialExperienceManager::StartToolPreviewDismissTimer(CInputDialExperienceManager *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1445,
    "StartPreviewDismissTimer");
  v2 = (_TP_TIMER *)*((_QWORD *)this + 39);
  pftDueTime = (_FILETIME)-10000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
  return 0LL;
}

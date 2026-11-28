/*
 * XREFs of ?CancelToolPreviewDismissTimer@CInputDialExperienceManager@@UEAAJXZ @ 0x18022C110
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::CancelToolPreviewDismissTimer(PTP_TIMER *this)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x5AEu,
    "CancelPreviewDismissTimer");
  SetThreadpoolTimer(this[39], 0LL, 0, 0);
  return 0LL;
}

/*
 * XREFs of ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z
 * Callers:
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
        CInputDialExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1908,
    "RegisterInputDialBackgroundAccess");
  if ( (unsigned int)AcquireInteractiveControlBackgroundAccess(0LL, 750LL, a4) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x775,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v5);
  }
}

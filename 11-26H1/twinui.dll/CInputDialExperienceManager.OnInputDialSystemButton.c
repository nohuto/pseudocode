/*
 * XREFs of ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialSystemButton(
        CInputDialExperienceManager *this,
        unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1025,
    "OnSystemButton: systemButton=%d",
    a2);
  CInputDialExperienceManager::EnsureDelaySettingsDataLoadInvoked((CInputDialExperienceManager *)((char *)this - 24));
  if ( !a2 )
  {
    return 0LL;
  }
  v4 = InputDialMenuStateModel::ProcessEvent(*((_QWORD *)this + 46), 4, 0LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1030LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}

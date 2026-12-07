/*
 * XREFs of ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 */

__int64 __fastcall CInputDialExperienceManager::AnimateIn(CInputDialExperienceManager *this)
{
  int IsPenRightHanded; // eax
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1394,
    "AnimateIn");
  v8 = 0;
  IsPenRightHanded = CInputDialExperienceManager::IsPenRightHanded((bool *)&v8);
  v3 = IsPenRightHanded;
  if ( IsPenRightHanded >= 0 )
  {
    v4 = v8 != 0;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      1398,
      "AnimateIn: orientation=%d",
      v4);
    v5 = CInputDialExperienceManager::SendReactivateEvent(
           (CInputDialExperienceManager *)((char *)this - 104),
           L"AnimateIn",
           v4);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1399LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1396LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPenRightHanded);
  }
  return v3;
}

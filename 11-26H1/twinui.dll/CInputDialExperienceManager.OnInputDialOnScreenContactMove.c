/*
 * XREFs of ?OnInputDialOnScreenContactMove@CInputDialExperienceManager@@UEAAJUtagPOINT@@@Z
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??$OnScreenByContactMove@AEAJAEAJ@InputDialTelemetry@InputDial@@SAXAEAJ0@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactMove(
        CInputDialExperienceManager *this,
        struct tagPOINT a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct tagPOINT v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1108,
    "ContactMove: x=%d,y=%d",
    a2.x,
    a2.y);
  if ( !*((_BYTE *)this + 454) )
  {
    *((_BYTE *)this + 454) = 1;
    InputDial::InputDialTelemetry::OnScreenByContactMove<long &,long &>((int *)&v8, &v8.y);
  }
  *((struct tagPOINT *)this + 57) = a2;
  v4 = CInputDialExperienceManager::SendOnScreenPositionUpdate((CInputDialExperienceManager *)((char *)this - 24), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1119LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}

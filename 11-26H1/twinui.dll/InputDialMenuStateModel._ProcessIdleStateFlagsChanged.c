/*
 * XREFs of ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessIdleStateFlagsChanged(InputDialMenuStateModel *this, int a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1141,
    "_ProcessIdleStateFlagsChanged");
  *((_DWORD *)this + 342) = a2;
  v4 = InputDialMenuStateModel::AbortMenuShowActivity(this);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1146LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
  }
  return 0LL;
}

/*
 * XREFs of ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessClickEvent(InputDialMenuStateModel *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rdx
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v6; // rax
  unsigned int v7; // eax
  int v8; // ecx
  volatile signed __int32 *v9[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    839,
    "ClickEvent: viewState=%d",
    *((_DWORD *)this + 92));
  v2 = *((_DWORD *)this + 92);
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      if ( *((_DWORD *)this + 4) && *((_DWORD *)this + 4) != 5 && **((_DWORD **)this + 160) != 1 )
      {
        v6 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
               (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v9,
               (int *)this + 342);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((_QWORD *)this + 126, (__int64)v6);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(v9);
      }
      if ( *((_DWORD *)this + 4) == 2 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 4);
      }
      v7 = *((_DWORD *)this + 4);
      if ( v7 == 4 )
      {
        v3 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
        if ( v3 < 0 )
        {
          v4 = 865LL;
          goto LABEL_4;
        }
      }
      else if ( v7 <= 5 )
      {
        v8 = 43;
        if ( _bittest(&v8, v7) )
        {
          v3 = InputGlobalToolHandler::ExecuteClickCommand(*((LARGE_INTEGER **)this + 49));
          if ( v3 < 0 )
          {
            v4 = 873LL;
            goto LABEL_4;
          }
        }
      }
    }
  }
  else
  {
    v3 = InputGlobalToolHandler::ExecuteClickCommand(*((LARGE_INTEGER **)this + 49));
    if ( v3 < 0 )
    {
      v4 = 844LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxTrackMouseMove
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::NotifyPartExit
 *     _GetTopLevelWindow
 *     _lambda_bb68417babed644e5befeb743872af35_::operator()
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall NotifyShell::HitTestPartUpdate(
        NotifyShell *this,
        const struct tagDESKTOP *a2,
        struct tagWND *a3,
        _WORD *a4)
{
  __int64 v5; // rdx
  int v7; // ebp
  char v9; // bl
  __int64 TopLevelWindow; // rax
  __int64 v11; // rdx
  const struct tagDESKTOP *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-18h]

  v5 = *((_QWORD *)this + 24);
  v7 = (int)a3;
  v9 = 1;
  if ( v5
    && (*(_DWORD *)(v5 + 380) & 1) != 0
    && !lambda_bb68417babed644e5befeb743872af35_::operator()((__int64)this, v5, *((_DWORD *)this + 50), 1, v15) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1801);
  }
  if ( *(char *)(*((_QWORD *)a2 + 5) + 20LL) >= 0 )
  {
    TopLevelWindow = GetTopLevelWindow((__int64)a2);
    if ( TopLevelWindow )
    {
      if ( v7 == 9 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(TopLevelWindow + 40) + 30LL) & 1) == 0
          || !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x80, v11) )
        {
LABEL_12:
          v9 = 0;
        }
      }
      else if ( v7 != 10 && v7 != 11 && v7 != 12 && v7 != 15
             || !ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x40, v11)
             || ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)8, v13) )
      {
        goto LABEL_12;
      }
      v12 = (const struct tagDESKTOP *)*((_QWORD *)this + 24);
      if ( !v9 )
      {
        goto LABEL_14;
      }
      v14 = *((_DWORD *)this + 50);
      if ( v12 != a2 )
      {
        goto LABEL_25;
      }
      if ( v14 == v7 )
      {
        return;
      }
      if ( v12 == a2 )
      {
        if ( v14 == v7 )
        {
          goto LABEL_27;
        }
        v12 = a2;
      }
      else
      {
LABEL_25:
        if ( !v12 )
        {
LABEL_27:
          anonymous_namespace_::NotifyPartEnter((__int64)a2, v7, a4);
          return;
        }
      }
      anonymous_namespace_::NotifyPartExit((__int64)v12);
      goto LABEL_27;
    }
  }
  v12 = (const struct tagDESKTOP *)*((_QWORD *)this + 24);
LABEL_14:
  if ( v12 )
  {
    anonymous_namespace_::NotifyPartExit((__int64)v12);
  }
}

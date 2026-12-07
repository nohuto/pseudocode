/*
 * XREFs of ?HandleConnectIfNewPrimaryArrives@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     s_HandleConnectIfNewPrimaryArrives
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCurrentMonitorAlsoPrimary@ImmersiveMonitorHelper@@AEAA_NXZ
 *     ?MoveStartToMonitorWithoutHiding@ImmersiveMonitorHelper@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall ImmersiveMonitorHelper::HandleConnectIfNewPrimaryArrives(
        ImmersiveMonitorHelper *a1,
        struct IUnknown *a2,
        char a3)
{
  struct IUnknown v6; // rax
  char v7; // bl
  int v8; // eax
  __int64 v9; // rdx
  IUnknownVtbl *lpVtbl; // rax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  if ( (a3 & 2) == 0 )
  {
    return 0;
  }
  v6.lpVtbl = a2->lpVtbl;
  v7 = 0;
  v13 = 0;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v6.lpVtbl[2].QueryInterface)(a2, &v13);
  if ( v8 < 0 )
  {
    v9 = 418LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v8);
    return v7;
  }
  if ( v13 )
  {
    lpVtbl = a2->lpVtbl;
    v14 = 0;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))lpVtbl[2].AddRef)(a2, &v14);
    if ( v8 >= 0 )
    {
      if ( v14 && !ImmersiveMonitorHelper::IsCurrentMonitorAlsoPrimary(a1) )
      {
        v11 = ImmersiveMonitorHelper::MoveStartToMonitorWithoutHiding(a1, a2);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            427LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
            (const char *)(unsigned int)v11);
        }
        return 1;
      }
      return v7;
    }
    v9 = 421LL;
    goto LABEL_8;
  }
  return v7;
}

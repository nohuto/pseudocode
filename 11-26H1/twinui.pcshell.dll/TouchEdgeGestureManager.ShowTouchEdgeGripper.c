/*
 * XREFs of ?ShowTouchEdgeGripper@TouchEdgeGestureManager@@UEAAJHPEAUIImmersiveMonitor@@PEAUITouchEdgeGripperEventHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowTouchEdgeGripper@AEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@TouchEdgeGestureTelemetry@@SAXAEAHAEAPEAUIImmersiveMonitor@@AEAPEAUITouchEdgeGripperEventHandler@@@Z
 *     ?ShowGripperAsync@TouchEdgeGripperHost@@QEAA?AUfire_and_forget@winrt@@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchEdgeGestureManager::ShowTouchEdgeGripper(
        TouchEdgeGestureManager *this,
        int a2,
        struct IImmersiveMonitor *a3,
        struct ITouchEdgeGripperEventHandler *a4)
{
  struct ITouchEdgeGripperEventHandler **v8; // rsi
  int v9; // edi
  int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+68h] [rbp+10h] BYREF
  struct IImmersiveMonitor *v15; // [rsp+70h] [rbp+18h] BYREF
  struct ITouchEdgeGripperEventHandler *v16; // [rsp+78h] [rbp+20h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  TouchEdgeGestureTelemetry::ShowTouchEdgeGripper<int &,IImmersiveMonitor * &,ITouchEdgeGripperEventHandler * &>(
    &v14,
    (__int64 *)&v15,
    (__int64 *)&v16);
  try
  {
    v8 = (struct ITouchEdgeGripperEventHandler **)((char *)this + 72);
    if ( *((struct ITouchEdgeGripperEventHandler **)this + 9) != a4 )
    {
      if ( *v8 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 9);
      }
      *v8 = a4;
      if ( a4 )
      {
        (*(void (__fastcall **)(struct ITouchEdgeGripperEventHandler *))(*(_QWORD *)a4 + 8LL))(a4);
      }
    }
    v9 = 0;
    v10 = a2 - 2;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v9 = 2;
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
    }
    else
    {
      v9 = 1;
    }
    TouchEdgeGripperHost::ShowGripperAsync(*((_QWORD *)this + 11), &v14, v9, (__int64)a3, 0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4B,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v11);
  }
  return result;
}

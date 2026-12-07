/*
 * XREFs of PopDispatchShutdownEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopEventCalloutDispatch
 *     PopUserShutdownScenarioNotifyWinlogonCallout
 */

struct _KTHREAD *__fastcall PopDispatchShutdownEvent(__int64 a1, __int64 a2)
{
  unsigned __int32 v2; // ebx
  struct _KTHREAD *result; // rax

  v2 = _InterlockedExchange(&PopShutdownEventCode, 0);
  if ( v2 )
  {
    PopUserShutdownScenarioNotifyWinlogonCallout(a1, a2);
    PopEventCalloutDispatch(1, v2);
  }
  if ( (_QWORD)PoPdcCallbacks )
  {
    guard_dispatch_icall_no_overrides(a1);
  }
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    __fastfail(0x20u);
  }
  return result;
}

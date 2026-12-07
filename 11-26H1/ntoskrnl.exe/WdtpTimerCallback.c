/*
 * XREFs of WdtpTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     KeResetEvent
 *     WdtpArmTimer
 */

void __fastcall WdtpTimerCallback(PEX_TIMER Timer, char *Context)
{
  int v2; // ecx
  int v4; // edx

  v2 = *((_DWORD *)Context + 34);
  *((_DWORD *)Context + 34) = v2 + 1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      guard_dispatch_icall_no_overrides((__int64)(Context + 141));
    }
  }
  else
  {
    if ( *((_QWORD *)Context + 2) )
    {
      guard_dispatch_icall_no_overrides((__int64)(Context + 141));
    }
    if ( *((_QWORD *)Context + 3) )
    {
      KeResetEvent((PRKEVENT)Context + 4);
      _InterlockedIncrement((volatile signed __int32 *)Context + 22);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(Context + 56), CriticalWorkQueue);
    }
    v4 = *((_DWORD *)Context + 9);
    if ( v4 )
    {
      WdtpArmTimer((__int64)Context, v4 - *((_DWORD *)Context + 8));
    }
  }
}

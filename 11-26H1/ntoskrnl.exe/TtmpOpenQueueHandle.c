/*
 * XREFs of TtmpOpenQueueHandle
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessId
 *     TtmiLogQueueHandleOpened
 */

__int64 __fastcall TtmpOpenQueueHandle(unsigned int a1, char a2, struct _KPROCESS *a3, __int64 a4)
{
  HANDLE ProcessId; // rax

  if ( !a2 )
  {
    a3 = PsInitialSystemProcess;
  }
  ProcessId = 0LL;
  if ( a3 )
  {
    ProcessId = PsGetProcessId(a3);
  }
  TtmiLogQueueHandleOpened(a4, (__int64)ProcessId, a1);
  return 0LL;
}

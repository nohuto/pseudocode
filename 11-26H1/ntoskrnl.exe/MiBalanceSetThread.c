/*
 * XREFs of MiBalanceSetThread
 * Callers:
 *     <none>
 * Callees:
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiPartitionPeriodicTick
 */

NTSTATUS __fastcall MiBalanceSetThread(__int64 a1)
{
  NTSTATUS result; // eax
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF

  KeSetPriorityThread(KeGetCurrentThread(), 17);
  Object[0] = (PVOID)(a1 + 88);
  Object[1] = (PVOID)(a1 + 112);
  while ( 1 )
  {
    result = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
    if ( !result )
    {
      break;
    }
    if ( result == STATUS_WAIT_1 )
    {
      MiPartitionPeriodicTick(a1);
    }
  }
  return result;
}

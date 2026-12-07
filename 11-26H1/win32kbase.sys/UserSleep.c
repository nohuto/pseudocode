/*
 * XREFs of UserSleep
 * Callers:
 *     ?Reconnect@CIVChannel@@AEAAJXZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UserSleep(int a1)
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -10000LL * a1;
  return KeDelayExecutionThread(1, 0, &Interval);
}

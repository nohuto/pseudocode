/*
 * XREFs of PciDevice_DelayByTimePassive
 * Callers:
 *     ExpressPcWaitForRootPort
 *     PciBridgeInterface_Delay
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciDevice_DelayByTimePassive(_QWORD *a1)
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10LL * *a1;
  return KeDelayExecutionThread(0, 0, &Interval);
}

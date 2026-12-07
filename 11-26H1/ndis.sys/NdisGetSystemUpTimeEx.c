/*
 * XREFs of NdisGetSystemUpTimeEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall NdisGetSystemUpTimeEx(PLARGE_INTEGER pSystemUpTime)
{
  pSystemUpTime->QuadPart = (signed __int64)(SharedUserData.TickCountQuad * (int)KeQueryTimeIncrement()) / 10000;
}

/*
 * XREFs of WheapDeviceDriverGetPacketLength
 * Callers:
 *     WheaAddErrorSourceDeviceDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall WheapDeviceDriverGetPacketLength(int a1, int a2)
{
  return a1 + 72 * a2 - (((_BYTE)a1 + 3) & 7u) + 219;
}

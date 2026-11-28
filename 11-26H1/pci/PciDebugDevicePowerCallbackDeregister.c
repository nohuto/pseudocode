/*
 * XREFs of PciDebugDevicePowerCallbackDeregister @ 0x1400AA140
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackDeregister(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1808) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1808) = 0LL;
  return result;
}

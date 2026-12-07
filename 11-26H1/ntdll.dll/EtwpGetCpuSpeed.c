/*
 * XREFs of EtwpGetCpuSpeed
 * Callers:
 *     <none>
 * Callees:
 *     EtwpGetCpuSpeedFromRegistry
 */

// attributes: thunk
NTSTATUS __fastcall EtwpGetCpuSpeed(_DWORD *a1)
{
  return EtwpGetCpuSpeedFromRegistry(a1);
}

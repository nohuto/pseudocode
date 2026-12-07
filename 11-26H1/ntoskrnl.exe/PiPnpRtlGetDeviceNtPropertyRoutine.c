/*
 * XREFs of PiPnpRtlGetDeviceNtPropertyRoutine
 * Callers:
 *     <none>
 * Callees:
 *     PlugPlayGetDeviceProperty
 */

__int64 __fastcall PiPnpRtlGetDeviceNtPropertyRoutine(
        __int64 a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        int a7)
{
  return PlugPlayGetDeviceProperty(a2, a3, a4, a5, a6, a7);
}

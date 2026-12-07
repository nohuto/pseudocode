/*
 * XREFs of PnpIsLegacyDriver
 * Callers:
 *     IopUnloadDriver
 *     IovpBuildDriverObjectList
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PnpIsLegacyDriver(__int64 a1)
{
  return !*(_QWORD *)(*(_QWORD *)(a1 + 48) + 8LL) && (*(_DWORD *)(a1 + 16) & 2) != 0;
}

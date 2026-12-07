/*
 * XREFs of NtRIMGetDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetDeviceProperties
 */

__int64 __fastcall NtRIMGetDeviceProperties(char *a1, char *a2, _DWORD *a3)
{
  return RIMGetDeviceProperties(a1, a2, a3, 1);
}

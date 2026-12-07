/*
 * XREFs of NtRIMGetDevicePreparsedData
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetDevicePreparsedData
 */

__int64 __fastcall NtRIMGetDevicePreparsedData(char *a1, char *a2, volatile void *a3, unsigned int *a4)
{
  return RIMGetDevicePreparsedData(a1, a2, a3, a4, 1);
}

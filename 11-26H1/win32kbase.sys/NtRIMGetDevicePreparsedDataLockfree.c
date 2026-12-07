/*
 * XREFs of NtRIMGetDevicePreparsedDataLockfree
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetDevicePreparsedDataLockfree
 */

__int64 __fastcall NtRIMGetDevicePreparsedDataLockfree(char *a1, volatile void *a2, unsigned int *a3)
{
  return RIMGetDevicePreparsedDataLockfree(a1, a2, a3, 1);
}

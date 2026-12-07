/*
 * XREFs of NtRIMGetSourceProcessId
 * Callers:
 *     <none>
 * Callees:
 *     RIMGetSourceProcessId
 */

__int64 __fastcall NtRIMGetSourceProcessId(char *a1, char *a2, volatile void *a3)
{
  return RIMGetSourceProcessId(a1, a2, a3);
}

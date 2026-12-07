/*
 * XREFs of PfpPartitionCanDoAccessLoggingCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpPartitionCanDoAccessLoggingCallback(__int64 a1, BOOL *a2)
{
  BOOL v2; // eax

  v2 = *(_DWORD *)(a1 + 600) < *(_DWORD *)(a1 + 604);
  *a2 = v2;
  return v2 ? 0 : 0xC0000189;
}

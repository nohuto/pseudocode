/*
 * XREFs of EtwpCoverageResetWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageReset
 */

void __fastcall EtwpCoverageResetWorkItemCallback(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  *(_DWORD *)(EtwpCoverageNonPagedContext + 8) = 0;
  EtwpCoverageReset(a1, 2, a3, a4);
}

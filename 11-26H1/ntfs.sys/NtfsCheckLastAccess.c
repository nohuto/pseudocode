/*
 * XREFs of NtfsCheckLastAccess
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     <none>
 */

bool __fastcall NtfsCheckLastAccess(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a2 + 192);
  v3 = *(_QWORD *)(a2 + 152);
  return v3 + NtfsLastAccess < v2 || v2 < v3;
}

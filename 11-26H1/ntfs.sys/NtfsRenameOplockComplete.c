/*
 * XREFs of NtfsRenameOplockComplete
 * Callers:
 *     <none>
 * Callees:
 *     NtfsOplockComplete
 */

void __fastcall NtfsRenameOplockComplete(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)*a1;
  ExFreePoolWithTag(a1, 0);
  NtfsOplockComplete(v2, a2);
}

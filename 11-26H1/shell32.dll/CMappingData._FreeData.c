/*
 * XREFs of ?_FreeData@CMappingData@@AEAAXXZ
 * Callers:
 *     ??1CMappingData@@QEAA@XZ
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CMappingData::_FreeData(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(this[2]);
  v2 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v2);
  v3 = this[5];
  this[3] = 0LL;
  CoTaskMemFree(v3);
  this[5] = 0LL;
}

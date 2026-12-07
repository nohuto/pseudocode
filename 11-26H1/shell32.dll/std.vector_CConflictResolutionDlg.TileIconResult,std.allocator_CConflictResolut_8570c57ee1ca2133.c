/*
 * XREFs of ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAPEAUTileIconResult@CConflictResolutionDlg@@QEAU23@$$QEAU23@@Z
 */

char *__fastcall std::vector<CConflictResolutionDlg::TileIconResult>::push_back(__int64 *a1, __int64 a2)
{
  __int64 v2; // r9
  char *result; // rax

  v2 = a1[1];
  if ( v2 == a1[2] )
  {
    return std::vector<CConflictResolutionDlg::TileIconResult>::_Emplace_reallocate<CConflictResolutionDlg::TileIconResult>(
             a1,
             a1[1],
             (int *)a2);
  }
  *(_DWORD *)v2 = *(_DWORD *)a2;
  result = *(char **)(a2 + 8);
  *(_QWORD *)(v2 + 8) = result;
  *(_QWORD *)(a2 + 8) = 0LL;
  a1[1] += 16LL;
  return result;
}

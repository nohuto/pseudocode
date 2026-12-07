/*
 * XREFs of ??$insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@std@@$0A@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@1@1@Z
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 * Callees:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall std::vector<CConflictResolutionDlg::TileIconResult>::insert<std::move_iterator<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CConflictResolutionDlg::TileIconResult>>>>,0>(
        __int64 *a1,
        _QWORD *a2,
        void **a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned __int64 v5; // rbx
  _QWORD *result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v5 = (unsigned __int64)a3 - *a1;
  std::vector<CConflictResolutionDlg::TileIconResult>::_Insert_counted_range<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
    a1,
    a3,
    a4,
    (a5 - (__int64)a4) >> 4,
    v9);
  result = a2;
  *a2 = *a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
  return result;
}

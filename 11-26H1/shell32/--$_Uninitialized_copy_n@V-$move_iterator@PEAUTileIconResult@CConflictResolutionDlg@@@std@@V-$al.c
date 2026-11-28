/*
 * XREFs of ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD624
 * Callers:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x1803BD35C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

__int64 __fastcall std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // r8
  int v5; // eax

  for ( i = a2; i; --i )
  {
    v5 = *a1;
    a1 += 4;
    *(_DWORD *)a3 = v5;
    *(_QWORD *)(a3 + 8) = *((_QWORD *)a1 - 1);
    a3 += 16LL;
    *((_QWORD *)a1 - 1) = 0LL;
  }
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(a3, a3);
  return a3;
}

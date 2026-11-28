/*
 * XREFs of ??1_Reallocation_guard2@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BDA40
 * Callers:
 *     ??$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAPEAUTileIconResult@CConflictResolutionDlg@@QEAU23@$$QEAU23@@Z @ 0x1803BD224 (--$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@-$vector@UTileIconResult@CConfli.c)
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x1803BD35C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

void __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Reallocation_guard2::~_Reallocation_guard2(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(_QWORD **)(a1 + 8), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a1 + 16)));
  }
}

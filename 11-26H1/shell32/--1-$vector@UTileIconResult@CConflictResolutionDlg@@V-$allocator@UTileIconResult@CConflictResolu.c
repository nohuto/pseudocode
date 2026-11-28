/*
 * XREFs of ??1?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BD8DC
 * Callers:
 *     _CConflictResolutionDlg::ApplyReadyTileIcons_::_1_::dtor$0 @ 0x1805D5DA4 (_CConflictResolutionDlg--ApplyReadyTileIcons_--_1_--dtor$0.c)
 *     _CConflictResolutionDlg::ApplyReadyTileIcons_::_1_::dtor$2 @ 0x1805D5DB6 (_CConflictResolutionDlg--ApplyReadyTileIcons_--_1_--dtor$2.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

void __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::~vector<CConflictResolutionDlg::TileIconResult>(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v2, a1[1]);
    std::_Deallocate<16>((_QWORD *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}

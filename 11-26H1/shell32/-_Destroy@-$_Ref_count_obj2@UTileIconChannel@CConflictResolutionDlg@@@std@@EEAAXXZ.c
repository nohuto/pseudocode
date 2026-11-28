/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UTileIconChannel@CConflictResolutionDlg@@@std@@EEAAXXZ @ 0x1803C0490
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

void __fastcall std::_Ref_count_obj2<CConflictResolutionDlg::TileIconChannel>::_Destroy(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v2, a1[5]);
    std::_Deallocate<16>((_QWORD *)a1[4], (const struct std::nothrow_t *)((a1[6] - a1[4]) & 0xFFFFFFFFFFFFFFF0uLL));
    a1[4] = 0LL;
    a1[5] = 0LL;
    a1[6] = 0LL;
  }
}

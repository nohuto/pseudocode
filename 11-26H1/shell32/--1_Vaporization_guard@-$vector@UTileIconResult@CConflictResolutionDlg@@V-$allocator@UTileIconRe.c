/*
 * XREFs of ??1_Vaporization_guard@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BDA7C
 * Callers:
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::dtor$2 @ 0x1805D5C4F (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolutionDlg--TileI.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 */

__int64 __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Vaporization_guard::~_Vaporization_guard(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(a1[3], *(_QWORD *)(v1 + 8));
    result = a1[1];
    *(_QWORD *)(v1 + 8) = result;
  }
  return result;
}

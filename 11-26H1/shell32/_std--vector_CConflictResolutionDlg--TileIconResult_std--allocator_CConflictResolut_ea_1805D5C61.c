/*
 * XREFs of _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$3 @ 0x1805D5C61
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8 (--$_Destroy_range@V-$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIc.c)
 *     ??$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z @ 0x1803BD5C0 (--$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD674 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rbx

  v3 = a2[23];
  a2[8] = v3;
  v4 = a2[5];
  a2[9] = v4;
  v5 = a2[6];
  a2[10] = v3 + 16 * v5;
  std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v3 + 16 * v5, v3 + 32 * v5, v3);
  a2[7] = 0LL;
  v6 = v3 + 16 * v5;
  v7 = v3 + 32 * v5;
  v8 = (__int64 *)a2[4];
  std::_Move_unchecked<CConflictResolutionDlg::TileIconResult *,CConflictResolutionDlg::TileIconResult *>(v7, *v8, v6);
  std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v4, *v8);
  *v8 = v4;
  throw;
}

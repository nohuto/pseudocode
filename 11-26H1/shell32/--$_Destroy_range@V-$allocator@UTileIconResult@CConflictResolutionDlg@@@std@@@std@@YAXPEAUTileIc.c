/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD1E8
 * Callers:
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1801F50B0 (-OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x1803BD35C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD624 (--$_Uninitialized_copy_n@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V-$al.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD674 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     ??1?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BD8DC (--1-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConflictResolu.c)
 *     ??1_Reallocation_guard2@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BDA40 (--1_Reallocation_guard2@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconR.c)
 *     ??1_Vaporization_guard@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BDA7C (--1_Vaporization_guard@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconRe.c)
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BDF30 (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z @ 0x1803C0240 (-_Change_array@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CCo.c)
 *     ?_Destroy@?$_Ref_count_obj2@UTileIconChannel@CConflictResolutionDlg@@@std@@EEAAXXZ @ 0x1803C0490 (-_Destroy@-$_Ref_count_obj2@UTileIconChannel@CConflictResolutionDlg@@@std@@EEAAXXZ.c)
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$3 @ 0x1805D5C61 (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolut_ea_1805D5C61.c)
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$4 @ 0x1805D5CF6 (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolut_ea_1805D5CF6.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800ABF44 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 */

BOOL __fastcall std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  BOOL result; // eax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)(v3 + 8));
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
  return result;
}

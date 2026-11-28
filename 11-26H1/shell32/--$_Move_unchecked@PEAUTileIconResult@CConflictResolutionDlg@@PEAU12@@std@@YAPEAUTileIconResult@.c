/*
 * XREFs of ??$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z @ 0x1803BD5C0
 * Callers:
 *     _std::vector_CConflictResolutionDlg::TileIconResult_std::allocator_CConflictResolutionDlg::TileIconResult___::_Insert_counted_range_std::move_iterator_CConflictResolutionDlg::TileIconResult______::_1_::catch$3 @ 0x1805D5C61 (_std--vector_CConflictResolutionDlg--TileIconResult_std--allocator_CConflictResolut_ea_1805D5C61.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 */

__int64 __fastcall std::_Move_unchecked<CConflictResolutionDlg::TileIconResult *,CConflictResolutionDlg::TileIconResult *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rbx

  for ( i = a1; i != a2; i += 16LL )
  {
    *(_DWORD *)a3 = *(_DWORD *)i;
    if ( a3 != i )
    {
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
        (void **)(a3 + 8),
        *(void **)(i + 8));
      *(_QWORD *)(i + 8) = 0LL;
    }
    a3 += 16LL;
  }
  return a3;
}

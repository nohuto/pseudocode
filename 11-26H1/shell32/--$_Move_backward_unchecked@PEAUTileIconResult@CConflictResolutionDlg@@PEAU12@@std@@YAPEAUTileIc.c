/*
 * XREFs of ??$_Move_backward_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z @ 0x1803BD560
 * Callers:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z @ 0x1803BD35C (--$_Insert_counted_range@V-$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@-$ve.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 */

_DWORD *__fastcall std::_Move_backward_unchecked<CConflictResolutionDlg::TileIconResult *,CConflictResolutionDlg::TileIconResult *>(
        void **a1,
        void **a2,
        _DWORD *a3)
{
  void **v4; // rbx
  void **v6; // r9
  void **v7; // rcx
  void **v8; // rbp

  v4 = a2;
  while ( v4 != a1 )
  {
    v6 = v4;
    v7 = (void **)a3;
    a3 -= 4;
    v8 = v4;
    v4 -= 2;
    *a3 = *(_DWORD *)v4;
    if ( v7 != v6 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
        v7 - 1,
        *(v6 - 1));
      *(v8 - 1) = 0LL;
    }
  }
  return a3;
}

/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800DECB8
 * Callers:
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800DE600 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DED4C (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?Release@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ @ 0x18016FF1C (-Release@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~test_data_control<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>(
        LPVOID *a1)
{
  char *v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  v2 = (char *)*a1;
  if ( v2 )
  {
    result = tip2::details::shared_data<0,0,0>::end_update(v2 + 8);
    v4 = *a1;
    *a1 = 0LL;
    if ( v4 )
      result = tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v4);
  }
  if ( *a1 )
    return tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(*a1);
  return result;
}

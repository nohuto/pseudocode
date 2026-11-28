/*
 * XREFs of ??1?$tip_test@V?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18016FF04
 * Callers:
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$2 @ 0x1805D0296 (_CFSDropTarget--CFSDropTarget_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>::~tip_test<tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_FileSystemDropTargetTest,_tip_FileSystemDropTargetTest>::Release(v1);
  return result;
}

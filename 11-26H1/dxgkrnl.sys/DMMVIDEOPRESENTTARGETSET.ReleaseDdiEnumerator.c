/*
 * XREFs of ?ReleaseDdiEnumerator@DMMVIDEOPRESENTTARGETSET@@QEAAJPEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 * Callers:
 *     ?AddStaticTarget@DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?ReleaseTargetInfo@DXGDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@QEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 *     ?ReleaseTargetInfo@DXGPORTDMM_VIDEOPRESENTTARGETSET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDEOPRESENTTARGETSET__@@PEBU_D3DKMDT_VIDEO_PRESENT_TARGET@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDEOPRESENTTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDEOPRESENTTARGET@@@@@@QEAAEQEBVDMMVIDEOPRESENTTARGET@@@Z
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::ReleaseDdiEnumerator(
        DMMVIDEOPRESENTTARGETSET *this,
        const struct _D3DKMDT_VIDEO_PRESENT_TARGET *a2)
{
  D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *p_VideoOutputTechnology; // r10
  __int64 v3; // rdx

  if ( !a2 )
  {
    return 3223192325LL;
  }
  p_VideoOutputTechnology = &a2[-1].VideoOutputTechnology;
  if ( a2[-1].VideoOutputTechnology != 305419896 )
  {
    return 3223192325LL;
  }
  v3 = *(_QWORD *)&a2[-1].MonitorOrientationAwareness;
  if ( v3
    && !DoublyLinkedList<DMMVIDEOPRESENTTARGET,DoubleLinkedListElementDeleter<DMMVIDEOPRESENTTARGET>>::ContainsByReference(
          (__int64)this + 8,
          v3) )
  {
    return 3223192368LL;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(p_VideoOutputTechnology);
  return 0LL;
}

/*
 * XREFs of ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18040B350
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D8B30 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x18040CC80 (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragEnter(
        CBitBucketDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *a5 &= 2u;
  *((_DWORD *)this + 16) = *a5;
  CBitBucketDropTarget::_AddDescriptionToDataObject(this);
  return 0LL;
}

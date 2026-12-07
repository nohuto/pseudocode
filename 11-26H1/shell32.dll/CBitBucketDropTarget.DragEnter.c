/*
 * XREFs of ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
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
  CBitBucketDropTarget::_AddDescriptionToDataObject((struct IDataObject **)this);
  return 0LL;
}

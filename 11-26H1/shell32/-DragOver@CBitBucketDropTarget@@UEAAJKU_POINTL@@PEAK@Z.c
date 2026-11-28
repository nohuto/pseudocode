/*
 * XREFs of ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18040B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x18040CC80 (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragOver(
        CBitBucketDropTarget *this,
        int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  *((_DWORD *)this + 12) = a2;
  if ( a4 )
    *a4 = *((_DWORD *)this + 16);
  CBitBucketDropTarget::_AddDescriptionToDataObject(this);
  return 0LL;
}

/*
 * XREFs of ?DragLeave@CBitBucketDropTarget@@UEAAJXZ
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 */

__int64 __fastcall CBitBucketDropTarget::DragLeave(struct IDataObject **this)
{
  IUnknown *v1; // rbx

  v1 = (IUnknown *)(this + 7);
  RemoveDescriptionFromDataObject(this[7], g_cfDropDescription);
  SafeRelease<IUpdatableItemSet>(v1);
  return 0LL;
}

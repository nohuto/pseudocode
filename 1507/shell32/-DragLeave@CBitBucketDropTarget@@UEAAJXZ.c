/*
 * XREFs of ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1804D3990
 * Callers:
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B7A90 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D39C0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     RemoveDescriptionFromDataObject @ 0x1804EDA68 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CBitBucketDropTarget::DragLeave(CBitBucketDropTarget *this)
{
  CIDLDataObj **v1; // rbx

  v1 = (CIDLDataObj **)((char *)this + 56);
  RemoveDescriptionFromDataObject(*((_QWORD *)this + 7), (unsigned __int16)g_cfDropDescription);
  SafeRelease<IDataObject>(v1);
  return 0LL;
}

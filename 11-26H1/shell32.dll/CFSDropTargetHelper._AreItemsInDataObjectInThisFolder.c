/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(CFSDropTargetHelper *this)
{
  unsigned int v1; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  pidl = 0LL;
  if ( (int)DataObj_GetIDList(*((struct IDataObject **)this + 8), DOGIF_NO_URL|DOGIF_NO_HDROP, &pidl) >= 0 )
  {
    v1 = ILIsParentByPath(*(_QWORD *)this, (__int64)pidl, 1LL);
    ILFree(pidl);
  }
  return v1;
}

/*
 * XREFs of ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEFAU_ITEMIDLIST@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ReleaseStgMediumHGLOBAL(const void *a1, struct tagSTGMEDIUM *a2)
{
  HBITMAP hBitmap; // rcx

  hBitmap = a2->hBitmap;
  if ( hBitmap && a2->tymed == 1 )
  {
    GlobalUnlock(hBitmap);
  }
  ReleaseStgMedium(a2);
}

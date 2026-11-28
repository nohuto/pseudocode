/*
 * XREFs of ReleaseStgMediumHGLOBAL @ 0x18051D514
 * Callers:
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 * Callees:
 *     <none>
 */

void __fastcall ReleaseStgMediumHGLOBAL(__int64 a1, STGMEDIUM *a2)
{
  HBITMAP hBitmap; // rcx

  hBitmap = a2->hBitmap;
  if ( hBitmap && a2->tymed == 1 )
    GlobalUnlock(hBitmap);
  ReleaseStgMedium(a2);
}

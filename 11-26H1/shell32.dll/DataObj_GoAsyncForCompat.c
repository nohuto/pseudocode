/*
 * XREFs of DataObj_GoAsyncForCompat
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall DataObj_GoAsyncForCompat(struct IDataObject *a1)
{
  BOOL v1; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v4; // [rsp+20h] [rbp-E0h] BYREF
  int v5; // [rsp+22h] [rbp-DEh]
  __int16 v6; // [rsp+26h] [rbp-DAh]
  __int64 v7; // [rsp+28h] [rbp-D8h]
  int v8; // [rsp+30h] [rbp-D0h]
  int v9; // [rsp+34h] [rbp-CCh]
  __int64 v10; // [rsp+38h] [rbp-C8h]
  STGMEDIUM hDrop; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR szFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = -1;
  v1 = 0;
  memset(&hDrop, 0, sizeof(hDrop));
  v4 = 15;
  v8 = 1;
  v5 = 0;
  v6 = 0;
  v7 = 0LL;
  lpVtbl = a1->lpVtbl;
  v10 = 1LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v4, &hDrop) >= 0
    && DragQueryFileW((HDROP)hDrop.hBitmap, 0xFFFFFFFF, 0LL, 0) == 1
    && DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
  {
    v1 = StrStrIW(szFile, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&hDrop);
  return v1;
}

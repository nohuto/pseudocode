/*
 * XREFs of DataObj_GoAsyncForCompat @ 0x180408970
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall DataObj_GoAsyncForCompat(__int64 *a1)
{
  BOOL v1; // esi
  __int64 v2; // rax
  __int16 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h]
  int v7; // [rsp+44h] [rbp-BCh]
  int v8; // [rsp+48h] [rbp-B8h]
  STGMEDIUM v9; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFirst[264]; // [rsp+70h] [rbp-90h] BYREF

  v7 = -1;
  v1 = 0;
  v5 = 0LL;
  v4 = 15;
  v2 = *a1;
  v6 = 1;
  v8 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v2 + 24))(a1, &v4, &v9) >= 0 )
  {
    if ( (unsigned int)DragQueryFileAorW(v9.hBitmap, -1, 0LL, 0, 0, 0) == 1
      && (unsigned int)DragQueryFileAorW(v9.hBitmap, 0, (char *)pszFirst, 0x104u, 0, 0) )
    {
      v1 = StrStrIW(pszFirst, L"WS_FTPE\\Notify") != 0LL;
    }
    ReleaseStgMedium(&v9);
  }
  return v1;
}

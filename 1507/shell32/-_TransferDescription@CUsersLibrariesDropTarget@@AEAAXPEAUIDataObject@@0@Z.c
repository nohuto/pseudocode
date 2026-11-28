/*
 * XREFs of ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x1802A192C
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A10D0 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 */

void __fastcall CUsersLibrariesDropTarget::_TransferDescription(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject *a3)
{
  LPVOID v4; // rax
  STGMEDIUM v5; // [rsp+20h] [rbp-40h] BYREF
  __int16 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  int v10; // [rsp+50h] [rbp-10h]

  v5.tymed = 0;
  v7 = 0LL;
  v9 = -1;
  v5.hBitmap = 0LL;
  v5.pUnkForRelease = 0LL;
  v6 = g_cfDropDescription;
  v8 = 1;
  v10 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v6, &v5) >= 0 )
  {
    v4 = GlobalLock(v5.hBitmap);
    if ( v4 )
    {
      DataObj_SetBlob(a3, (unsigned __int16)g_cfDropDescription, v4, 1044LL);
      GlobalUnlock(v5.hBitmap);
    }
    ReleaseStgMedium(&v5);
  }
}

/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x180399238
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x180398D60 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRowPropertyStoreFromRowsetLocate(
        struct IRowsetLocate *a1,
        __int64 a2,
        bool *a3,
        struct IPropertyStore **a4)
{
  struct IRowsetLocateVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetRowsAt)(IRowsetLocate *, HWATCHREGION, HCHAPTER, DBBKMARK, const BYTE *, DBROWOFFSET, DBROWCOUNT, DBCOUNTITEM *, HROW **); // rax
  int v9; // eax
  int v10; // ebx
  struct IRowsetLocateVtbl *v11; // rax
  HRESULT (__stdcall *QueryInterface)(IRowsetLocate *, const IID *const, void **); // rbx
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+58h] [rbp-8h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  *a3 = 0;
  v15 = &v18;
  lpVtbl = a1->lpVtbl;
  v16 = 1;
  v18 = 0LL;
  GetRowsAt = lpVtbl->GetRowsAt;
  v14 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, _QWORD, __int64, char *, __int64, __int64, __int64 *, __int64 **))GetRowsAt)(
         a1,
         0LL,
         0LL,
         1LL,
         &v16,
         a2,
         1LL,
         &v14,
         &v15);
  v10 = v9;
  if ( v9 == 265926 )
  {
    v10 = 0;
    *a3 = 0;
  }
  else if ( v9 >= 0 )
  {
    v11 = a1->lpVtbl;
    v17 = 0LL;
    QueryInterface = v11->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    v10 = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))QueryInterface)(
            a1,
            &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
            &v17);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v17 + 24LL))(
              v17,
              0LL,
              v18,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              a4);
      if ( v10 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(struct IRowsetLocate *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->ReleaseRows)(
      a1,
      v14,
      &v18,
      0LL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  return (unsigned int)v10;
}

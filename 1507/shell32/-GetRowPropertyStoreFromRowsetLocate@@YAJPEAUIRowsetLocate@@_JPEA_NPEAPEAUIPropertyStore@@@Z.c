/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x1805965F0
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180596018 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetRowPropertyStoreFromRowsetLocate(
        struct IRowsetLocate *a1,
        __int64 a2,
        bool *a3,
        struct IPropertyStore **a4)
{
  struct IRowsetLocateVtbl *lpVtbl; // rax
  int v8; // eax
  int v9; // edi
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+48h] BYREF
  __int64 *v15; // [rsp+B8h] [rbp+50h] BYREF

  v13 = a2;
  *a4 = 0LL;
  v15 = &v14;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  LOBYTE(v13) = 1;
  v8 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, _QWORD, __int64, __int64 *, _QWORD, __int64, _QWORD *, __int64 **))lpVtbl->GetRowsAt)(
         a1,
         0LL,
         0LL,
         1LL,
         &v13,
         0LL,
         1LL,
         v11,
         &v15);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    *a3 = 0;
  }
  else if ( v8 >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v9 = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
           &v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v12 + 24LL))(
             v12,
             0LL,
             v14,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
      if ( v9 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(struct IRowsetLocate *, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->ReleaseRows)(
      a1,
      v11[0],
      &v14,
      0LL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  return (unsigned int)v9;
}

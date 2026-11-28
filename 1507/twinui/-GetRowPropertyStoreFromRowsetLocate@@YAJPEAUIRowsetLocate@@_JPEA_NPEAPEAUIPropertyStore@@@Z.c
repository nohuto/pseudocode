/*
 * XREFs of ?GetRowPropertyStoreFromRowsetLocate@@YAJPEAUIRowsetLocate@@_JPEA_NPEAPEAUIPropertyStore@@@Z @ 0x18055B118
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18055A834 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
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
  __int64 *v11; // [rsp+50h] [rbp-10h] BYREF
  __int64 v12; // [rsp+58h] [rbp-8h] BYREF
  char v13; // [rsp+90h] [rbp+30h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  v11 = &v15;
  lpVtbl = a1->lpVtbl;
  *a3 = 0;
  v13 = 1;
  v8 = ((__int64 (__fastcall *)(struct IRowsetLocate *, _QWORD, _QWORD, __int64, char *, __int64, __int64, __int64 *, __int64 **))lpVtbl->GetRowsAt)(
         a1,
         0LL,
         0LL,
         1LL,
         &v13,
         a2,
         1LL,
         &v12,
         &v11);
  v9 = v8;
  if ( v8 == 265926 )
  {
    v9 = 0;
    *a3 = 0;
  }
  else if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v9 = ((__int64 (__fastcall *)(struct IRowsetLocate *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
           &v14);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v14 + 24LL))(
             v14,
             0LL,
             v15,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a4);
      if ( v9 >= 0 )
        *a3 = 1;
    }
    ((void (__fastcall *)(struct IRowsetLocate *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->ReleaseRows)(
      a1,
      v12,
      &v15,
      0LL,
      0LL,
      0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return (unsigned int)v9;
}

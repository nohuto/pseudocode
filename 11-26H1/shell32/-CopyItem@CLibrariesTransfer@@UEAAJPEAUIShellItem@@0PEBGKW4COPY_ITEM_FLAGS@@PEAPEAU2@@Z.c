/*
 * XREFs of ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18059FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1801A95FC (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLibrariesTransfer::CopyItem(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  int Related; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, GUID *, __int64 *); // rbx
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  struct _WIN32_FIND_DATAW *v16; // [rsp+50h] [rbp-B0h]
  struct IShellItem *v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+80h] [rbp-80h] BYREF

  *a7 = 0LL;
  v17 = 0LL;
  Related = GetRelatedItem<IIdentityName>(a2, 0LL, a3, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
  if ( Related >= 0 )
  {
    v20[0] = 0LL;
    Related = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16))(
                *(_QWORD *)(a1 + 16),
                &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                v20);
    if ( Related >= 0 )
    {
      if ( !IsLibrary(v17) )
        goto LABEL_10;
      memset_0(&v21, 0, sizeof(v21));
      Related = IShellItem_GetFindData(v17, &v21);
      if ( Related >= 0 )
      {
        v21.dwFileAttributes |= 0x10u;
        v19 = 0LL;
        Related = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
                    v17,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v19);
        if ( Related >= 0 )
        {
          v18 = 0LL;
          v11 = v19;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          Related = v12(v11, 4LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v18);
          if ( Related >= 0 )
          {
            v14 = 65;
            v16 = &v21;
            v15 = 592;
            Related = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                        v18,
                        &PKEY_FindData,
                        &v14);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
        if ( Related >= 0 )
LABEL_10:
          Related = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v20[0] + 136LL))(
                      v20[0],
                      v17,
                      a3,
                      a4,
                      a5,
                      a6,
                      a7);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v20);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)Related;
}

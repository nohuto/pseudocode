/*
 * XREFs of ?CopyItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180465300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IPropertyStore_SetBytes @ 0x1804F2CD0 (IPropertyStore_SetBytes.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::CopyItem(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  int Related; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // rdx
  BOOL v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v18[148]; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)v14 = 0LL;
  *a7 = 0LL;
  Related = _GetRelatedItem<IIdentityName>(
              a2,
              0,
              a3,
              (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (__int64)v14);
  if ( Related >= 0 )
  {
    v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16);
    v16 = 0LL;
    Related = (**v11)(v11, &GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5, &v16);
    if ( Related >= 0 )
    {
      if ( !(unsigned int)IsLibrary(*(_QWORD *)v14) )
      {
LABEL_10:
        if ( Related >= 0 )
          Related = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v16 + 136LL))(
                      v16,
                      *(_QWORD *)v14,
                      a3,
                      a4,
                      a5,
                      a6,
                      a7);
        goto LABEL_12;
      }
      Related = IShellItem_GetFindData(*(_QWORD *)v14, v18);
      if ( Related >= 0 )
      {
        v18[0] |= 0x10u;
        v15 = 0LL;
        Related = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14)(
                    *(_QWORD *)v14,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v15);
        if ( Related >= 0 )
        {
          v17 = 0LL;
          Related = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)v15 + 64LL))(
                      v15,
                      4LL,
                      &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                      &v17);
          if ( Related >= 0 )
            Related = IPropertyStore_SetBytes(v17, v12, v18);
          ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>(&v17);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
        goto LABEL_10;
      }
    }
LABEL_12:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v14);
  return (unsigned int)Related;
}

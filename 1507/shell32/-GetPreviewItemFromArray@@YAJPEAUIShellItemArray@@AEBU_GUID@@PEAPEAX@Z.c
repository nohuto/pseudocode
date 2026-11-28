/*
 * XREFs of ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD398
 * Callers:
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803DD1B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DD2B0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPreviewItemFromArray(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v5; // esi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a1, 0LL, &v7);
  if ( v5 >= 0 )
  {
    *(_QWORD *)v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_SFObject,
           &GUID_36149969_0a8f_49c8_8b00_4aecb20222fb,
           v9) < 0 )
      goto LABEL_6;
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, void **)))(**(_QWORD **)v9 + 32LL))(
           *(_QWORD *)v9,
           &v8);
    if ( v5 >= 0 )
      v5 = (**v8)(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
    if ( v5 < 0 )
LABEL_6:
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
             v7,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    if ( *(_QWORD *)v9 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return (unsigned int)v5;
}

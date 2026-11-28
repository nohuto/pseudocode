/*
 * XREFs of ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CD63C
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800CCBE0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800CCE50 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetPreviewItemFromArray(struct IShellItemArray *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, void **); // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, 0LL, &v6);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &BHID_SFObject,
           &GUID_36149969_0a8f_49c8_8b00_4aecb20222fb,
           &v8) < 0 )
      goto LABEL_3;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, void **)))(*(_QWORD *)v8 + 32LL))(
           v8,
           &v7);
    if ( v4 >= 0 )
      v4 = (**v7)(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    if ( v4 < 0 )
LABEL_3:
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v6)(
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}

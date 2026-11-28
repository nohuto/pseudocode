/*
 * XREFs of ?DVCompareCanonical@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180469C6C
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046DF60 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AreItemsCanonicallyEqual@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x18046C500 (-_AreItemsCanonicallyEqual@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z.c)
 */

__int64 __fastcall DVCompareCanonical(
        const struct tagITEMKEY *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder **a3)
{
  struct IShellFolder *v3; // rdi
  unsigned int v4; // r14d
  struct IShellFolder *v7; // rdi
  __int64 v8; // rdi
  const struct _ITEMID_CHILD *v9; // rsi
  const struct _ITEMID_CHILD *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF

  v3 = a3[1];
  v4 = 0;
  v13 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))v3->lpVtbl->CreateViewObject)(
    v3,
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v13);
  v7 = a3[2];
  v12 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))v7->lpVtbl->CreateViewObject)(
    v7,
    a2,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v12);
  v8 = v13;
  if ( !v13
    || !v12
    || (v9 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12),
        v10 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8),
        !_AreItemsCanonicallyEqual(*a3, v10, v9)) )
  {
    v4 = -1;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return v4;
}

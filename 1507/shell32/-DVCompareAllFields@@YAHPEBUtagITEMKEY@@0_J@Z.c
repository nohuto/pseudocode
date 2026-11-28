/*
 * XREFs of ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x180469B34
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046DF60 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x18046991C (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 */

__int64 __fastcall DVCompareAllFields(
        const struct tagITEMKEY *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder **a3)
{
  struct IShellFolder *v3; // rdi
  unsigned int v4; // r14d
  struct IShellFolder *v7; // rdi
  __int64 v8; // rdi
  const struct _ITEMIDLIST_RELATIVE *v9; // rsi
  const struct _ITEMIDLIST_RELATIVE *v10; // rax
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF

  v3 = a3[1];
  v4 = 0;
  v14 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))v3->lpVtbl->CreateViewObject)(
    v3,
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v14);
  v7 = a3[2];
  v13 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))v7->lpVtbl->CreateViewObject)(
    v7,
    a2,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v13);
  v8 = v14;
  if ( v14 && v13 )
  {
    v9 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v10 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    v11 = CompareIDsFallback(*a3, 0x80000000LL, v10, v9);
    if ( v11 < 0 )
      v11 = -1;
    else
      v11 = (__int16)v11;
    v4 = v11;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return v4;
}

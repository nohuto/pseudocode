/*
 * XREFs of ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x1802BBFC0
 * Callers:
 *     ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z @ 0x1802BBDD0 (-BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEA.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     BindCtx_RegisterObjectParam @ 0x1800C1EF8 (BindCtx_RegisterObjectParam.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall BindToHandlerWithExtensionAndStream(
        const unsigned __int16 *a1,
        struct IUnknown *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v9; // ebx
  LPBC v11; // [rsp+30h] [rbp-58h] BYREF
  void *v12; // [rsp+38h] [rbp-50h] BYREF

  v12 = 0LL;
  *a6 = 0LL;
  v9 = SHSimpleItemFromAttributes(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    v9 = BindCtx_RegisterObjectParam(a3, L"DelegateStream", a2, &v11);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(void *, LPBC, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
             v12,
             v11,
             a4,
             a5,
             a6);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
  return (unsigned int)v9;
}

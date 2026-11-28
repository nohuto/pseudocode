/*
 * XREFs of ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046D5D8
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18046AD60 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046C954 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18046D334 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 *     GetItemNamepsaceCLSIDFromFolder @ 0x180501454 (GetItemNamepsaceCLSIDFromFolder.c)
 */

__int64 __fastcall _GetEnumerator(
        LPCITEMIDLIST pidl,
        HWND a2,
        int a3,
        struct IBindCtx *a4,
        IUnknown *punkSite,
        struct IViewStateInfo *a6,
        struct IItemFilter *a7,
        unsigned int a8,
        struct IEnumIDList **a9,
        struct _GUID *a10)
{
  HRESULT v14; // esi
  struct IItemFilter *v15; // rsi
  struct IBindCtx *v17; // [rsp+30h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-30h]
  struct IViewStateInfo *v19; // [rsp+40h] [rbp-28h]
  IUnknown *punk; // [rsp+48h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-18h] BYREF

  v19 = a6;
  *(_QWORD *)SecuritySet = a7;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_GetEnumerator_Start);
  *a9 = 0LL;
  v14 = SHBindToObject(0LL, pidl, a4, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk);
  if ( v14 >= 0 )
  {
    if ( a10 )
      GetItemNamepsaceCLSIDFromFolder(punk, a10);
    IUnknown_SetSite(punk, punkSite);
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v21) < 0 )
    {
      v14 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, struct IEnumIDList **))punk->lpVtbl[1].AddRef)(
              punk,
              a2,
              a3 | 0xC080u,
              a9);
    }
    else
    {
      v15 = *(struct IItemFilter **)SecuritySet;
      v17 = 0LL;
      _GetEnumBindCtx(v19, *(struct IItemFilter **)SecuritySet, a8, &v17);
      v14 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, _QWORD, struct IItemFilter *, struct IEnumIDList **))(*(_QWORD *)v21 + 216LL))(
              v21,
              a2,
              v17,
              a3 | 0xC000u,
              v15,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_GetEnumerator_Stop);
  return (unsigned int)v14;
}

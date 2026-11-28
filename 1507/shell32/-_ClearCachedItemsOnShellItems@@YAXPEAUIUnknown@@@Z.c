/*
 * XREFs of ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1803D5FBC
 * Callers:
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803D5AD0 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D61F4 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CacheItemOnShellItem @ 0x1804FCF18 (CacheItemOnShellItem.c)
 */

void __fastcall _ClearCachedItemsOnShellItems(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  unsigned int i; // esi
  unsigned int v3; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+28h] [rbp-18h] BYREF
  __int64 v5; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v4) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v5 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, i, &v5) >= 0 )
        CacheItemOnShellItem(v5, 0LL);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v5);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
}

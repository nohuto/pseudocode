/*
 * XREFs of ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180415E0C
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198B0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z @ 0x180415F00 (-_CreateFileSystemBindCtxFromOpenHandle@@YAJPEAXPEBGPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_CreateDestinationItemFromHandle(
        CFSTransfer *this,
        void *a2,
        const struct _GUID *a3,
        void **a4)
{
  const WCHAR *v4; // r14
  HRESULT v7; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+3Ch] [rbp-14h]
  int v12; // [rsp+44h] [rbp-Ch]

  pbc = 0LL;
  v4 = (const WCHAR *)((char *)this + 280);
  v7 = _CreateFileSystemBindCtxFromOpenHandle(a2, (const unsigned __int16 *)this + 140, &pbc);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v12 = 0;
    v10 = 16;
    if ( ((int (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->GetBindOptions)(pbc, &v10) >= 0 )
    {
      LODWORD(v11) = 2;
      ((void (__fastcall *)(IBindCtx *, int *))pbc->lpVtbl->SetBindOptions)(pbc, &v10);
    }
    v7 = SHCreateItemFromRelativeName(
           *((IShellItem **)this + 30),
           v4,
           pbc,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pbc);
  return (unsigned int)v7;
}

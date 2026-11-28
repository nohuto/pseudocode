/*
 * XREFs of ?_SearchEnumUICommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802DCFB0
 * Callers:
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z @ 0x1802DC9D8 (-_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1802DCEB4 (-_SearchEnumExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@P.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_SearchEnumUICommand(
        CCommandStoreShimOverCommandFolder *this,
        __int64 (__fastcall ***a2)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **),
        struct IExplorerCommand **a3)
{
  __int64 (__fastcall **v4)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **); // rax
  int v6; // ebx
  struct IEnumExplorerCommand *v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a2;
  v8 = 0LL;
  v6 = (*v4)((struct IEnumUICommand *)a2, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, &v8);
  if ( v6 >= 0 )
    v6 = CCommandStoreShimOverCommandFolder::_SearchEnumExplorerCommand(this, v8, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v6;
}

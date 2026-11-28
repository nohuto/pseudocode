/*
 * XREFs of SHSetDefaultProperties @ 0x180253500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateDefaultPropertiesOp @ 0x1802533C0 (SHCreateDefaultPropertiesOp.c)
 */

HRESULT __stdcall SHSetDefaultProperties(
        HWND hwnd,
        IShellItem *psi,
        DWORD dwFileOpFlags,
        IFileOperationProgressSink *pfops)
{
  int v7; // esi
  int v8; // ebp
  IFileOperation *ppFileOp; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-50h] BYREF

  ppFileOp = 0LL;
  v7 = SHCreateDefaultPropertiesOp(psi, &ppFileOp);
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(IFileOperation *, _QWORD))ppFileOp->lpVtbl->SetOperationFlags)(
           ppFileOp,
           dwFileOpFlags);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IFileOperation *, HWND))ppFileOp->lpVtbl->SetOwnerWindow)(ppFileOp, hwnd);
      if ( v7 >= 0 )
      {
        v11 = 0;
        v8 = -2147467259;
        if ( pfops )
          v8 = ((__int64 (__fastcall *)(IFileOperation *, IFileOperationProgressSink *, unsigned int *))ppFileOp->lpVtbl->Advise)(
                 ppFileOp,
                 pfops,
                 &v11);
        v7 = ((__int64 (__fastcall *)(IFileOperation *))ppFileOp->lpVtbl->PerformOperations)(ppFileOp);
        if ( v8 >= 0 )
          ((void (__fastcall *)(IFileOperation *, _QWORD))ppFileOp->lpVtbl->Unadvise)(ppFileOp, v11);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppFileOp);
  return v7;
}

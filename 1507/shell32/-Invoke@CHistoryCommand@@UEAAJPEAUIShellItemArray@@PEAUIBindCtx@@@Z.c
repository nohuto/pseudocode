/*
 * XREFs of ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802393D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CHistoryCommand::Invoke(CHistoryCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST v4; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+37h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+3Fh] BYREF

  punk = 0LL;
  Error = -2147024809;
  if ( a2 )
  {
    Error = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
              a2,
              0LL,
              &punk);
    if ( Error >= 0 )
    {
      ppidl = 0LL;
      Error = SHGetIDListFromObject(punk, &ppidl);
      if ( Error >= 0 )
      {
        pExecInfo.hwnd = 0LL;
        pExecInfo.lpFile = 0LL;
        pExecInfo.lpDirectory = 0LL;
        pExecInfo.hInstApp = 0LL;
        memset(&pExecInfo.lpClass, 0, 20);
        pExecInfo.lpVerb = L"properties";
        pExecInfo.lpParameters = L"Previous Versions";
        pExecInfo.lpIDList = ppidl;
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.nShow = 1;
        *(_OWORD *)&pExecInfo.hIcon = 0LL;
        if ( !ShellExecuteExW(&pExecInfo) )
          Error = ResultFromKnownLastError();
      }
      v4 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v4);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
  return (unsigned int)Error;
}

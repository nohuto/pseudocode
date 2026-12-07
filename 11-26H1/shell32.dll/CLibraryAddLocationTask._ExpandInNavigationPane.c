/*
 * XREFs of ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CLibraryAddLocationTask::_ExpandInNavigationPane(CLibraryAddLocationTask *this, struct IShellItem *a2)
{
  struct IUnknown *v3; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF

  v3 = 0LL;
  CMarshalInterfaceOnce<IUnknown>::Unmarshal((CLibraryAddLocationTask *)((char *)this + 32), (void **)&v3);
  if ( v3 )
  {
    ExpandLibraryInNavigationPane(v3, a2);
    ((void (__fastcall *)(struct IUnknown *))v3->lpVtbl->Release)(v3);
  }
  else
  {
    ppidl = 0LL;
    if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.lpIDList = ppidl;
      pExecInfo.lpVerb = L"explore";
      pExecInfo.fMask = 1048588;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
      ILFree(ppidl);
    }
  }
}

/*
 * XREFs of ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CShellSearchExt::InvokeCommand(CShellSearchExt *this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpParameters; // rcx
  unsigned int ServiceForWebBrowserApp; // ebx
  IUnknown *v6; // rcx
  CShellSearchExt *v7; // rcx
  GUID *v8; // r8
  __int64 v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  GUID v13; // [rsp+30h] [rbp-20h] BYREF

  lpParameters = a2->lpParameters;
  v13 = GUID_NULL;
  if ( lpParameters )
  {
    GUIDFromStringA((__int64)lpParameters, (__int64)&v13);
  }
  if ( !IsEqualGUID(&v13, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13) )
  {
    if ( IsEqualGUID(&v13, SRCID_SFindComputer) )
    {
      v8 = &CLSID_DsFindComputer;
    }
    else
    {
      if ( !IsEqualGUID(&v13, SRCID_SFindPrinter) )
      {
        v10 = *((_QWORD *)this + 3);
        ppidl = 0LL;
        ServiceForWebBrowserApp = IUnknown_QueryServiceForWebBrowserApp(
                                    v10,
                                    (__int64)&GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
                                    (__int64)&ppidl);
        if ( (ServiceForWebBrowserApp & 0x80000000) == 0 )
        {
          ServiceForWebBrowserApp = (*(__int64 (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 80LL))(ppidl);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return ServiceForWebBrowserApp;
      }
      v8 = &CLSID_DsFindPrinter;
    }
    return CShellSearchExt::_LaunchDSQuery(v7, a2->hwnd, v8);
  }
  ServiceForWebBrowserApp = -2147023673;
  if ( !SHRestricted(REST_NOFIND) )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 3);
    ppidl = 0LL;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    }
    ServiceForWebBrowserApp = !SHFindFiles(ppidl, 0LL) ? 0x80004005 : 0;
    ILFree(ppidl);
  }
  return ServiceForWebBrowserApp;
}

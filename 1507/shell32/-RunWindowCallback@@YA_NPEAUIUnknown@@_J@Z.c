/*
 * XREFs of ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804FBD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall RunWindowCallback(struct IUnknown *a1, __int64 a2)
{
  char v3; // si
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  v3 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &punk) >= 0
      && ((int (__fastcall *)(IUnknown *, __int64 *))punk->lpVtbl[1].QueryInterface)(punk, &v6) >= 0
      && SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, _QWORD))a2)(v6, ppidl, *(_QWORD *)(a2 + 8));
      CoTaskMemFree(ppidl);
    }
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&punk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  return v3;
}

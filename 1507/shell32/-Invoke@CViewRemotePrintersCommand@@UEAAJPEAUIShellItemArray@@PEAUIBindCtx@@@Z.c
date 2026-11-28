/*
 * XREFs of ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180239B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x18023BD0C (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 *     ParseRelativeNameFromParentIDList @ 0x1804E8244 (ParseRelativeNameFromParentIDList.c)
 */

__int64 __fastcall CViewRemotePrintersCommand::Invoke(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT FolderFromSelection; // ebx
  IUnknown *v5; // rcx
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h]
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, (struct IShellFolder **)&punk);
  if ( FolderFromSelection >= 0 )
  {
    if ( !punk )
      FolderFromSelection = -2147467259;
    if ( FolderFromSelection >= 0 )
    {
      ppidl = 0LL;
      FolderFromSelection = SHGetIDListFromObject(punk, &ppidl);
      if ( FolderFromSelection >= 0 )
      {
        pv = 0LL;
        FolderFromSelection = ParseRelativeNameFromParentIDList((struct _ITEMIDLIST_ABSOLUTE *)ppidl);
        if ( FolderFromSelection >= 0 )
        {
          v5 = (IUnknown *)*((_QWORD *)this - 1);
          ppvOut = 0LL;
          FolderFromSelection = IUnknown_QueryService(
                                  v5,
                                  (const GUID *const)&SID_STopLevelBrowser,
                                  &GUID_000214e2_0000_0000_c000_000000000046,
                                  &ppvOut);
          if ( FolderFromSelection >= 0 )
            FolderFromSelection = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(
                                    ppvOut,
                                    pv,
                                    1LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
        CoTaskMemFree(pv);
      }
      v6 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v6);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  return (unsigned int)FolderFromSelection;
}

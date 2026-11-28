/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C6F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013BC8 @ 0x180013BC8 (sub_180013BC8.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateLibraryFromLocationAsync @ 0x1804D78E8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D7A28 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int LibraryFromLocationAsync; // esi
  __int64 v5; // r8
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  IUnknown *v8; // rcx
  int v10; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  BOOL v12[2]; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)v12 = 0LL;
  LibraryFromLocationAsync = sub_180013BC8(a2, *(this - 1), 7, v12);
  if ( LibraryFromLocationAsync >= 0 )
  {
    v10 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v5, 2, *(_QWORD *)v12, *(this - 1), v10);
    v6 = *(this - 1);
    phwnd = 0LL;
    IUnknown_GetWindow(v6, &phwnd);
    if ( this[2] )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      LibraryFromLocationAsync = LibraryAddLocationWithUI(phwnd, *(this - 1), this[2], *(struct IShellItem **)v12, 0LL);
    }
    else
    {
      v7 = *(this - 1);
      ppvOut = 0LL;
      LibraryFromLocationAsync = IUnknown_QueryService(
                                   v7,
                                   &IID_INameSpaceTreeControl,
                                   &GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                   &ppvOut);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        LibraryFromLocationAsync = CreateLibraryFromLocationAsync(
                                     phwnd,
                                     (struct IUnknown *)ppvOut,
                                     *(struct IShellItem **)v12,
                                     0LL);
        if ( LibraryFromLocationAsync >= 0 )
        {
          v8 = *(this - 1);
          v13 = 0LL;
          LibraryFromLocationAsync = IUnknown_QueryService(
                                       v8,
                                       (const GUID *const)&SID_SExplorerRibbon,
                                       &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                       &v13);
          if ( LibraryFromLocationAsync >= 0 )
            LibraryFromLocationAsync = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 24LL))(v13, 6LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v12);
  return (unsigned int)LibraryFromLocationAsync;
}

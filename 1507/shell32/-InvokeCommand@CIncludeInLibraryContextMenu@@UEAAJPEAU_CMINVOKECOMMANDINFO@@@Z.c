/*
 * XREFs of ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CB9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x1804CB324 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804CB424 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     CreateLibraryFromLocationAsync @ 0x1804D78E8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D7A28 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::InvokeCommand(
        CIncludeInLibraryContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  HRESULT LibraryFromLocationAsync; // esi
  HMENU v5; // rcx
  __int64 v6; // r8
  IUnknown *v7; // rcx
  ULONG_PTR dwItemData; // rdi
  IUnknown *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  int v12; // [rsp+30h] [rbp-D0h]
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+B0h] [rbp-50h] BYREF

  mii.cbSize = 80;
  LibraryFromLocationAsync = -2147467259;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v5 = (HMENU)*((_QWORD *)this + 3);
  mii.fMask = 32;
  if ( v5
    && ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) == 0
    && GetMenuItemInfoW(v5, (UINT)a2->lpVerb, 1, &mii) )
  {
    v12 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v6, 2, *((_QWORD *)this + 4), *((_QWORD *)this - 1), v12);
    LODWORD(ppv) = 1;
    LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      v17,
      (unsigned int *)&ppv);
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    dwItemData = mii.dwItemData;
    ppvOut = 0LL;
    IUnknown_QueryService(v7, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut);
    v9 = (IUnknown *)*((_QWORD *)this - 1);
    phwnd = 0LL;
    IUnknown_GetWindow(v9, &phwnd);
    if ( dwItemData && (v10 = *(const ITEMIDLIST **)(dwItemData + 16)) != 0LL )
    {
      LibraryFromLocationAsync = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 1LL);
        LibraryFromLocationAsync = LibraryAddLocationWithUI(
                                     phwnd,
                                     (struct IUnknown *)ppvOut,
                                     (IUnknown *)ppv,
                                     *((struct IShellItem **)this + 4),
                                     (struct LibraryTelemetry::AddLibraryLocation *)v17);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      WinSqmSetDWORD(0LL, 6578LL, 1LL);
      LibraryFromLocationAsync = CreateLibraryFromLocationAsync(
                                   phwnd,
                                   (struct IUnknown *)ppvOut,
                                   *((struct IShellItem **)this + 4),
                                   (struct LibraryTelemetry::AddLibraryLocation *)v17);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v17, LibraryFromLocationAsync);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v17);
  }
  return (unsigned int)LibraryFromLocationAsync;
}

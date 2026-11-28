/*
 * XREFs of ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18051BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x18051BA00 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x18051BBD8 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18051CD38 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     CreateLibraryFromLocationAsync @ 0x1805296D8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x18052981C (LibraryAddLocationWithUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIncludeInLibraryContextMenu::InvokeCommand(
        CIncludeInLibraryContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  HRESULT LibraryFromLocationAsync; // ebx
  HMENU v5; // rcx
  __int64 v6; // r8
  ULONG_PTR dwItemData; // rbx
  const ITEMIDLIST *v8; // rcx
  int v10; // [rsp+30h] [rbp-D0h]
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[336]; // [rsp+B0h] [rbp-50h] BYREF

  LibraryFromLocationAsync = -2147467259;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v5 = (HMENU)*((_QWORD *)this + 3);
  if ( v5 && a2->lpVerb < (LPCSTR)0x10000 && GetMenuItemInfoW(v5, (UINT)a2->lpVerb, 1, &mii) )
  {
    v10 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v6, 2, *((_QWORD *)this + 4), *((_QWORD *)this - 1), v10);
    LODWORD(ppv) = 1;
    LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
      (struct wil::details::IFailureCallback *)v15,
      (int *)&ppv);
    dwItemData = mii.dwItemData;
    ppvOut = 0LL;
    IUnknown_QueryService(
      *((IUnknown **)this - 1),
      &IID_INameSpaceTreeControl,
      &GUID_028212a3_b627_47e9_8856_c14265554e4f,
      &ppvOut);
    phwnd = 0LL;
    IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
    if ( dwItemData && (v8 = *(const ITEMIDLIST **)(dwItemData + 16)) != 0LL )
    {
      ppv = 0LL;
      LibraryFromLocationAsync = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 1LL);
        LibraryFromLocationAsync = LibraryAddLocationWithUI(
                                     phwnd,
                                     (struct IUnknown *)ppvOut,
                                     (IUnknown *)ppv,
                                     *((struct IShellItem **)this + 4),
                                     (struct LibraryTelemetry::AddLibraryLocation *)v15);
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
                                   (struct LibraryTelemetry::AddLibraryLocation *)v15);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v15,
      (unsigned int)LibraryFromLocationAsync);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v15);
  }
  return (unsigned int)LibraryFromLocationAsync;
}

/*
 * XREFs of _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator() @ 0x1803B04AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___::Run @ 0x1803B90E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cc1d17c730f795a5333e1d066b2a062c___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18006C940 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18006C940.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x18011E8D0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z @ 0x1801806D4 (-IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1801CDBC4 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801DA578 (--$GetInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagproper.c)
 *     SHGetTargetFolderItem @ 0x1801E15F4 (SHGetTargetFolderItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B11B8 (-ContinueOnCurrentThread@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ @ 0x1803B1C38 (-IsPending@NavigateAsyncStateMachine@@QEBA_NXZ.c)
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x1803B96E0 (-TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z.c)
 *     ?UpdateShellItemAppContextFromPropertyStore@CProperTreeHost@@CAJPEAUIShellItem@@AEAVPropertyStoreHelper@wil@@@Z @ 0x1803B9854 (-UpdateShellItemAppContextFromPropertyStore@CProperTreeHost@@CAJPEAUIShellItem@@AEAVPropertyStor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_cc1d17c730f795a5333e1d066b2a062c_::operator()(NavigateAsyncStateMachine **a1)
{
  HRESULT v2; // eax
  bool v3; // di
  char v4; // r14
  int updated; // eax
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int128 v9; // [rsp+20h] [rbp-59h] BYREF
  int v10; // [rsp+30h] [rbp-49h]
  void *ppv; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  int v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v15[80]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( NavigateAsyncStateMachine::IsPending(*a1) )
  {
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (NavigateAsyncStateMachine *)((char *)*a1 + 32),
      (wil::ActivityThreadWatcher *)v15);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v2 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)*a1 + 46), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v14 = 0LL;
      v4 = 1;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  &v14,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                  8u) >= 0 )
      {
        updated = CProperTreeHost::UpdateShellItemAppContextFromPropertyStore(
                    (struct IShellItem *)ppv,
                    (struct wil::PropertyStoreHelper *)&v14);
        if ( updated < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x77E,
            (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)updated);
        LODWORD(punk) = 0;
        v9 = PKEY_Volume_BitLockerProtection;
        v10 = 1717;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v14, &v9, (LONG *)&punk) >= 0 )
          v3 = (_DWORD)punk == 6;
      }
      *((_BYTE *)*a1 + 389) = v3;
      *((_BYTE *)*a1 + 390) = IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)ppv);
      v13 = 0;
      v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v13);
      if ( v6 < 0 || (v13 & 0x20010000) == 0 || v3 || *((_BYTE *)*a1 + 390) )
      {
        v4 = 0;
        if ( *((_BYTE *)*a1 + 390) )
          *((_BYTE *)*a1 + 391) = IsFolderNotStreamItem((struct IShellItem *)ppv);
      }
      else
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v6 = SHGetTargetFolderItem((IUnknown *)ppv, v7, v8, (void **)&punk);
        if ( v6 >= 0 )
          v6 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)*a1 + 49);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
      *((_BYTE *)*a1 + 388) = v4;
      *((_DWORD *)*a1 + 4) = v6;
      *((_DWORD *)*a1 + 100) = ShouldNavPaneContextMenuShowAllFoldersOption();
      *((_DWORD *)*a1 + 101) = ShouldNavPaneContextMenuShowLibrariesOption() != 0;
      *((_DWORD *)*a1 + 102) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      *((_BYTE *)*a1 + 412) = (unsigned int)IsDelegateRegId(*((_QWORD *)*a1 + 46)) != 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    else
    {
      *((_DWORD *)*a1 + 4) = v2;
    }
    NavigateAsyncStateMachine::TryPost(*a1, *((HWND *)*a1 + 47), 0x8001u);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  }
}

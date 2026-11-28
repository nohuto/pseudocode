/*
 * XREFs of _lambda_277ac964040a8e01851fe8ef244203e8_::operator() @ 0x1803AFF70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277ac964040a8e01851fe8ef244203e8___::Run @ 0x1803B90C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_277ac964040a8e01851fe8ef244203e8___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsItemUnderVisibleTopLevelNamespace @ 0x18006DF30 (IsItemUnderVisibleTopLevelNamespace.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18011A3A0 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x18011DEE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x18011E3A0 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z @ 0x180241C04 (-UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z @ 0x1803B0A60 (-AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z.c)
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ @ 0x1803B1C38 (-IsPending@NavigateAsyncStateMachine@@QEBA_NXZ.c)
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x1803B96E0 (-TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_277ac964040a8e01851fe8ef244203e8_::operator()(NavigateAsyncStateMachine **a1)
{
  char result; // al
  int updated; // eax
  NavigateAsyncStateMachine *v4; // rcx
  int v5; // r9d
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  result = NavigateAsyncStateMachine::IsPending(*a1);
  if ( result )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)*a1 + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)ppv);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4A,
          (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)updated);
      v7 = 0;
      *((_BYTE *)*a1 + 44) = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(
                               ppv,
                               0x20000000LL,
                               &v7) == 0;
      v4 = *a1;
      if ( !*((_BYTE *)*a1 + 44) )
        goto LABEL_17;
      *((_DWORD *)*a1 + 10) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      if ( !NavigateAsyncStateMachine::IsPending(*a1) )
        return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      *((_BYTE *)*a1 + 45) = ShouldNavPaneContextMenuShowAllFoldersOption()
                          || (v8 = 0LL, (int)GetItemNamespaceCLSID((struct IShellItem *)ppv, &v8) >= 0)
                          && _(&CLSID_RecycleBin, &v8)
                          || IsItemUnderVisibleTopLevelNamespace((struct IShellItem *)ppv);
      if ( *((_QWORD *)*a1 + 4) )
      {
        *(_QWORD *)&v8.Data1 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        if ( SHCreateItemFromIDList(
               *((LPCITEMIDLIST *)*a1 + 4),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v8) >= 0 )
          *((_BYTE *)*a1 + 46) = ProperTreeHostInternal::AreNavPaneItemsEquivalent(
                                   (ProperTreeHostInternal *)ppv,
                                   *(struct IShellItem **)&v8.Data1,
                                   (struct IShellItem *)(*((_DWORD *)*a1 + 10) == 0),
                                   v5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      }
    }
    v4 = *a1;
LABEL_17:
    NavigateAsyncStateMachine::TryPost(v4, *((HWND *)v4 + 2), 0x8002u);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}

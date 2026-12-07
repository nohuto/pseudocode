/*
 * XREFs of _lambda_277ac964040a8e01851fe8ef244203e8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_277ac964040a8e01851fe8ef244203e8___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AreNavPaneItemsEquivalent@ProperTreeHostInternal@@YA_NPEAUIShellItem@@0H@Z
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPending@NavigateAsyncStateMachine@@QEBA_NXZ
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsItemUnderVisibleTopLevelNamespace
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_277ac964040a8e01851fe8ef244203e8_::operator()(RTL_SRWLOCK **a1)
{
  char result; // al
  int updated; // eax
  RTL_SRWLOCK *v4; // rcx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  int v6; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  result = NavigateAsyncStateMachine::IsPending(*a1);
  if ( result )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList((LPCITEMIDLIST)(*a1)[3].Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)ppv);
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2890LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
          (const char *)(unsigned int)updated);
      }
      v6 = 0;
      BYTE4((*a1)[5].Ptr) = (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(
                              ppv,
                              0x20000000LL,
                              &v6) == 0;
      v4 = *a1;
      if ( !BYTE4((*a1)[5].Ptr) )
      {
        goto LABEL_17;
      }
      LODWORD((*a1)[5].Ptr) = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      if ( !NavigateAsyncStateMachine::IsPending(*a1) )
      {
        return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      BYTE5((*a1)[5].Ptr) = ShouldNavPaneContextMenuShowAllFoldersOption()
                         || (v7 = 0LL, (int)GetItemNamespaceCLSID((struct IShellItem *)ppv, &v7) >= 0)
                         && _(&CLSID_RecycleBin, &v7)
                         || IsItemUnderVisibleTopLevelNamespace((IUnknown *)ppv);
      if ( (*a1)[4].Ptr )
      {
        *(_QWORD *)&v7.Data1 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        if ( SHCreateItemFromIDList(
               (LPCITEMIDLIST)(*a1)[4].Ptr,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v7) >= 0 )
        {
          BYTE6((*a1)[5].Ptr) = ProperTreeHostInternal::AreNavPaneItemsEquivalent(
                                  (ProperTreeHostInternal *)ppv,
                                  *(struct IShellItem **)&v7.Data1,
                                  (struct IShellItem *)(LODWORD((*a1)[5].Ptr) == 0));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
    }
    v4 = *a1;
LABEL_17:
    NavigateAsyncStateMachine::TryPost(v4, (HWND)v4[2].Ptr, 0x8002u);
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return result;
}

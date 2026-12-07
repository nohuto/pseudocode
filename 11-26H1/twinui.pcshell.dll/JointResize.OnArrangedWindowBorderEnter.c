/*
 * XREFs of ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?OnHitTestPartNotifyEvent@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@@Z
 *     ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall JointResize::OnArrangedWindowBorderEnter(JointResize *this, HWND a2, int a3)
{
  JointResize *v6; // rbx
  char v7; // bp
  __int64 v8; // rdx
  __int64 (__fastcall ****v9)(ApplicationViewHelpers *, GUID *, __int64 *); // r15
  int ViewForWindow; // eax
  unsigned int v11; // edi
  __int64 (__fastcall ***v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v14)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  struct IApplicationView *v17; // rdx
  int GhostDivider; // eax
  __int64 v19; // r8
  tagCURSORINFO pci; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF

  v6 = (JointResize *)*winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
                         &v22,
                         (__int64)this);
  v7 = 1;
  if ( !*(_BYTE *)(v8 + 280) )
  {
    pci.cbSize = 24;
    memset(&pci.flags, 0, 20);
    if ( (!GetCursorInfo(&pci) || (pci.flags & 1) != 0) && !*((_QWORD *)this + 24) )
    {
      v9 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))((char *)this + 208);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 26);
      ViewForWindow = JointResize::GetViewForWindow(this, a2, (struct IApplicationView **)this + 26);
      v11 = ViewForWindow;
      if ( ViewForWindow < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1125LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)ViewForWindow);
        JointResize::OnArrangedWindowBorderExit(v6);
        return v11;
      }
      v13 = *v9;
      v14 = (**v9)[10];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
      v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), char *))v14)(
              v13,
              (char *)this + 200);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1126LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v15);
        JointResize::OnArrangedWindowBorderExit(v6);
        return v11;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 25) + 88LL))(
              *((_QWORD *)this + 25),
              (char *)this + 296);
      v11 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1127LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v16);
        JointResize::OnArrangedWindowBorderExit(v6);
        return v11;
      }
      *((_QWORD *)this + 36) = ApplicationViewHelpers::GetWindowForView(*v9, v17);
      *((_DWORD *)this + 80) = a3;
      v11 = JointResize::CalculateSecondaryViews(this);
      if ( (v11 & 0x80000000) != 0 )
      {
        JointResize::OnArrangedWindowBorderExit(v6);
        return v11;
      }
      GhostDivider = JointResize::CreateGhostDivider((__int64)this, 2u);
      v11 = GhostDivider;
      if ( GhostDivider < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1133LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)GhostDivider);
        JointResize::OnArrangedWindowBorderExit(v6);
        return v11;
      }
      JointResize::RegisterRawInput(this, 1);
      JointResize::RegisterViewChanges((__int64)this, 1, v19);
      v7 = 0;
    }
  }
  if ( v7 )
  {
    JointResize::OnArrangedWindowBorderExit(v6);
  }
  return 0LL;
}

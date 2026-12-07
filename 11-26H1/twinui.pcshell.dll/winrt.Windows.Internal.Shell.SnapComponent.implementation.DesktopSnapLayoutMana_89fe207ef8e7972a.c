/*
 * XREFs of ?GetSnappableWindowSuggestions@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@7@UWindowId@UI@67@@Z
 * Callers:
 *     ?GetSnappableWindowSuggestions@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtensionStatics@PlatformExtensions@4567@@impl@winrt@@UEAAHUstruct_Windows_UI_WindowId@23@PEAIPEAPEAUstruct_Windows_Internal_Shell_PlatformExtensions_SnappableWindowSuggestion@23@@Z
 * Callees:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@0@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAXPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@AEAV?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??$_Emplace_reallocate@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAPEAUSnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU234567@$$QEAU234567@@Z
 *     ??$_Reallocate@$0A@@?$vector@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnappableWindowSuggestion@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXAEA_K@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowSuggestions(
        __int64 a1,
        HWND a2)
{
  struct IApplicationView *v4; // rdx
  __int64 (__fastcall ****v5)(ApplicationViewHelpers *, GUID *, __int64 *); // r15
  __int64 (__fastcall ****v6)(ApplicationViewHelpers *, GUID *, __int64 *); // r14
  unsigned __int64 v7; // rax
  HWND WindowForView; // r12
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v10)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  void **v11; // rax
  winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *v12; // rdx
  volatile signed __int32 *v13; // rax
  HWND v15; // [rsp+28h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-40h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *v17[2]; // [rsp+38h] [rbp-38h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *v18; // [rsp+48h] [rbp-28h]
  __int64 (__fastcall ****v19)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ****v20)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+58h] [rbp-18h]
  unsigned __int16 *v21; // [rsp+B0h] [rbp+40h] BYREF

  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::GetSnappableWindowList((__int64)&v19);
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v5 = v20;
  v6 = v19;
  v7 = v20 - v19;
  v21 = (unsigned __int16 *)v7;
  if ( v7 )
  {
    if ( v7 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
    }
    std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Reallocate<0>(
      (__int64 **)v17,
      (unsigned __int64 *)&v21);
    v5 = v20;
    v6 = v19;
  }
  while ( v6 != v5 )
  {
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(*v6, v4);
    if ( WindowForView != a2 )
    {
      v21 = 0LL;
      v9 = *v6;
      v10 = (**v6)[17];
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v21);
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), void **))v10)(
             v9,
             v11) >= 0
        && !GetPropW(WindowForView, (LPCWSTR)0xA920) )
      {
        v15 = WindowForView;
        winrt::hstring::hstring((winrt::hstring *)&v16, v21);
        v12 = v17[1];
        if ( v17[1] == v18 )
        {
          std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::_Emplace_reallocate<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
            (__int64 **)v17,
            (__int64 *)v17[1],
            (__int64 *)&v15);
        }
        else
        {
          *(_QWORD *)v17[1] = v15;
          v13 = v16;
          v16 = 0LL;
          *((_QWORD *)v12 + 1) = v13;
          v17[1] = (winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion *)((char *)v17[1] + 16);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
    }
    ++v6;
  }
  winrt::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>::com_array<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>(
    a1,
    (char *)v17[0],
    (char *)v17[1]);
  if ( v17[0] )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Internal::Shell::PlatformExtensions::SnappableWindowSuggestion>>(
      (volatile signed __int32 **)v17[0],
      v17[1]);
    std::_Deallocate<16>(v17[0], (struct std::nothrow_t *)((v18 - v17[0]) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
  }
  std::vector<winrt::com_ptr<IApplicationView>>::_Tidy((__int64)&v19);
  return a1;
}

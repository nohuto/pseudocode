/*
 * XREFs of _dynamic_initializer_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUMenuItem@UI@WindowsUdk@winrt@@QEAU1234@AEAV?$allocator@UMenuItem@UI@WindowsUdk@winrt@@@0@@Z
 *     ??0?$vector_impl@URegistrationData@Shell@Internal@Windows@winrt@@V?$vector@URegistrationData@Shell@Internal@Windows@winrt@@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@5@@impl@winrt@@QEAA@$$QEAV?$vector@URegistrationData@Shell@Internal@Windows@winrt@@V?$allocator@URegistrationData@Shell@Internal@Windows@winrt@@@std@@@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     atexit
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__()
{
  __int64 v0; // r8
  _QWORD *v1; // r11
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v3[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  void *v5; // [rsp+50h] [rbp+8h]

  *(_OWORD *)v3 = 0LL;
  v4 = 0LL;
  v5 = operator new(72LL);
  winrt::impl::vector_impl<winrt::Windows::Internal::Shell::RegistrationData,std::vector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::impl::single_threaded_collection_base>::vector_impl<winrt::Windows::Internal::Shell::RegistrationData,std::vector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::impl::single_threaded_collection_base>(
    (__int64)v5,
    (__int64)v3,
    v0);
  *v1 = &winrt::impl::vector_impl<winrt::Windows::Internal::Shell::RegistrationData,std::vector<winrt::Windows::Internal::Shell::RegistrationData>,winrt::impl::single_threaded_collection_base>::`vftable';
  winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData = (__int64)(v1 + 2);
  if ( v3[0] )
  {
    std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::MenuItem>>(v3[0], v3[1]);
    std::_Deallocate<16>(v3[0], (struct std::nothrow_t *)((v4 - (unsigned __int64)v3[0]) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::m_registrationData__);
}

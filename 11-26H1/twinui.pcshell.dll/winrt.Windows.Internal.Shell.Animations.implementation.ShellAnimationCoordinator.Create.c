/*
 * XREFs of ?Create@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AU134567@XZ
 * Callers:
 *     ??0TouchEdgeGestureProcessor@@QEAA@XZ
 * Callees:
 *     ??$as@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@U1implementation@23456@$0A@@impl@winrt@@YA?AUShellAnimationCoordinator@Animations@Shell@Internal@Windows@1@PEAU2implementation@34561@@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@V?$tuple@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InitializeEdgyRelationshipManager@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::Create(
        _QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  v2 = operator new(32LL);
  v6 = v2;
  *(_OWORD *)v2 = 0LL;
  *((_OWORD *)v2 + 1) = 0LL;
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,std::tuple<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>>::producers_base<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,std::tuple<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>>(v2 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>(v2 + 1, 1LL);
  v2[3] = 0LL;
  *v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator>::`vftable';
  v6 = v2;
  winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator::InitializeEdgyRelationshipManager((winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator *)v2);
  winrt::impl::as<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator,winrt::Windows::Internal::Shell::Animations::implementation::ShellAnimationCoordinator,0>(
    a1,
    v2);
  winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
    &v6,
    v3,
    v4);
  return a1;
}

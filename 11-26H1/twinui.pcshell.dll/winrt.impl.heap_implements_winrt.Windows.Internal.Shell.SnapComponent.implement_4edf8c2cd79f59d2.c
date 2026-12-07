/*
 * XREFs of ??0?$heap_implements@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$make@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UImmersiveShellThreadDispatcher@implementation@SnapComponent@Shell@Internal@Windows@winrt@@V?$tuple@UImmersiveShellThreadDispatcher@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher>::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher>(
        __int64 a1)
{
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher,std::tuple<winrt::Windows::Internal::Shell::SnapComponent::ImmersiveShellThreadDispatcher>>::producers_base<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher,std::tuple<winrt::Windows::Internal::Shell::SnapComponent::ImmersiveShellThreadDispatcher>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(a1 + 8), 1LL);
  *(_QWORD *)a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher>::`vftable';
  *(_DWORD *)(a1 + 24) = SHTaskPoolGetUniqueContext();
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((_QWORD *)(a1 + 32));
  *(_QWORD *)a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcher>::`vftable';
  return a1;
}

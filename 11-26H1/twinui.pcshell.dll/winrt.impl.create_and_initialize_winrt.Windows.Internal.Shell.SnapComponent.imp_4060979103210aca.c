/*
 * XREFs of winrt::impl::create_and_initialize_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d_____lambda_ac2a839fec59629fce3443c282716c2d___
 * Callers:
 *     ?SnapWindow@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAX_KAEBURect@Foundation@67@U?$array_view@$$CBURect@Foundation@Windows@winrt@@@7@@Z
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??2@YAPEAX_K@Z
 *     winrt::impl::producers_base_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d____std::tuple_winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback___::producers_base_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d____std::tuple_winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback___
 */

__int64 __fastcall winrt::impl::create_and_initialize_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d_____lambda_ac2a839fec59629fce3443c282716c2d___(
        __int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v9; // [rsp+38h] [rbp+10h]

  v9 = operator new(80LL);
  winrt::impl::producers_base_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d____std::tuple_winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback___::producers_base_winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback__lambda_ac2a839fec59629fce3443c282716c2d____std::tuple_winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback___(v9 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(v2 + 8), 1LL);
  *(_QWORD *)v3 = &off_18079BC08;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)a1;
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  v6 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(v3 + 48) = v6;
  *(_QWORD *)(v3 + 56) = v5;
  *(_QWORD *)(v3 + 64) = v4;
  v7 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(v3 + 72) = v7;
  *(_QWORD *)v3 = &off_18079BC08;
  return v3;
}

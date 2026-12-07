/*
 * XREFs of ?Execute@SwitchConnectingState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetWallpaperImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectingState::Execute(
        struct winrt::impl::shared_hstring_header *a1,
        __int64 a2,
        unsigned int a3)
{
  void (__fastcall *v5)(struct winrt::impl::shared_hstring_header *, __int64, void *, __int64 *); // rbx
  void *WallpaperImagePath; // rax
  volatile signed __int32 *v7[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 != 1 && a3 != 2 && a3 != 99 )
  {
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
      a1,
      (volatile signed __int32 *)a3,
      0);
  }
  v5 = *(void (__fastcall **)(struct winrt::impl::shared_hstring_header *, __int64, void *, __int64 *))(*(_QWORD *)a1 + 8LL);
  v8 = 1200000000LL;
  WallpaperImagePath = winrt::Windows::Internal::Shell::implementation::Utils::GetWallpaperImagePath(v7);
  v5(a1, a2, WallpaperImagePath, &v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
}

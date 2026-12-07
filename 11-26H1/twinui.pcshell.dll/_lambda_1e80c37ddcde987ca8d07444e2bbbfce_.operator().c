/*
 * XREFs of _lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_1e80c37ddcde987ca8d07444e2bbbfce___::Invoke
 * Callees:
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?InternalShowFlyout@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()(__int64 a1, IUnknownVtbl *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  IUnknownVtbl *lpVtbl; // rbx
  ULONG (__cdecl **p_AddRef)(IUnknown *); // rsi
  char v7; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown v8; // [rsp+58h] [rbp+10h] BYREF

  v8.lpVtbl = a2;
  winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)a1, &v8);
  lpVtbl = v8.lpVtbl;
  if ( v8.lpVtbl )
  {
    AcquireSRWLockExclusive((PSRWLOCK)&v8.lpVtbl[7].AddRef);
    p_AddRef = &lpVtbl[2].AddRef;
    if ( lpVtbl[2].AddRef )
    {
      if ( p_AddRef != (ULONG (__cdecl **)(IUnknown *))&v7 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&lpVtbl[2].AddRef);
        *p_AddRef = 0LL;
      }
      SnapFlyoutHost::InternalShowFlyout((__int64)lpVtbl, *(HWND *)(a1 + 8), *(_DWORD *)(a1 + 16));
    }
    if ( lpVtbl != (IUnknownVtbl *)-176LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)&lpVtbl[7].AddRef);
    }
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v8,
      v3,
      v4);
  }
}

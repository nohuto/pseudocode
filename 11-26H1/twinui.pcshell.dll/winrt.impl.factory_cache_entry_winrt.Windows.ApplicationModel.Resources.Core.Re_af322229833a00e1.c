/*
 * XREFs of ??$call@AEAV_lambda_c88db0dbc366a6ea415c26622dd26c45_@@@?$factory_cache_entry@UResourceManager@Core@Resources@ApplicationModel@Windows@winrt@@UIResourceManagerStaticInternal@Internal@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c88db0dbc366a6ea415c26622dd26c45_@@@Z
 * Callers:
 *     ??$get_activation_factory@UResourceManager@Core@Resources@ApplicationModel@Windows@winrt@@UIResourceManagerStaticInternal@Internal@2345@@winrt@@YA?A_PXZ
 * Callees:
 *     ??$?RAEBU?$com_ptr@UIResourceManagerStaticInternal@Internal@Core@Resources@ApplicationModel@Windows@@@winrt@@@_lambda_c88db0dbc366a6ea415c26622dd26c45_@@QEBA?A_PAEBU?$com_ptr@UIResourceManagerStaticInternal@Internal@Core@Resources@ApplicationModel@Windows@@@winrt@@@Z
 *     ??$get_activation_factory@UIResourceManagerStaticInternal@Internal@Core@Resources@ApplicationModel@Windows@@@winrt@@YA?AU?$com_ptr@UIResourceManagerStaticInternal@Internal@Core@Resources@ApplicationModel@Windows@@@0@AEBUhstring@param@0@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=1
signed __int64 *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>::call<_lambda_c88db0dbc366a6ea415c26622dd26c45_ &>(
        __int64 a1,
        signed __int64 *a2)
{
  signed __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7[2]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD *v8; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-28h] BYREF
  const wchar_t *v10; // [rsp+48h] [rbp-18h]
  signed __int64 *v11; // [rsp+50h] [rbp-10h] BYREF

  v11 = a2;
  v9[0] = 1;
  v9[1] = 55;
  v10 = L"Windows.ApplicationModel.Resources.Core.ResourceManager";
  v8 = v9;
  winrt::get_activation_factory<Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>(
    v7,
    (__int64 *)&v8);
  v3 = v7[0];
  v11 = 0LL;
  if ( v7[0] )
  {
    (**(void (__fastcall ***)(__int64, __int64 *, __int64 *))v7[0])(
      v7[0],
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      (__int64 *)&v11);
    v4 = (__int64)v11;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
    _InterlockedIncrement64(&qword_180930FA8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Resources::Core::ResourceManager,Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal>,
            v3,
            0LL) )
    {
      v3 = 0LL;
      v7[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180930FB0);
    }
    _lambda_c88db0dbc366a6ea415c26622dd26c45_::operator()<winrt::com_ptr<Windows::ApplicationModel::Resources::Core::Internal::IResourceManagerStaticInternal> const &>(
      v5,
      a2);
    _InterlockedDecrement64(&qword_180930FA8);
  }
  else
  {
    *a2 = v3;
    if ( v3 )
    {
      (*(void (__fastcall **)(signed __int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  if ( v3 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v7);
  }
  return a2;
}

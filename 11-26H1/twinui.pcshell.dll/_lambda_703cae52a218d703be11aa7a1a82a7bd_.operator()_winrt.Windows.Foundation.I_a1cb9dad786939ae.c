/*
 * XREFs of ??$?RAEBUIInspectable@Foundation@Windows@winrt@@@_lambda_703cae52a218d703be11aa7a1a82a7bd_@@QEBA?A_PAEBUIInspectable@Foundation@Windows@winrt@@@Z
 * Callers:
 *     ?Invoke@?$delegate@UNetworkStatusChangedEventHandler@Connectivity@Networking@Windows@winrt@@V_lambda_703cae52a218d703be11aa7a1a82a7bd_@@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_703cae52a218d703be11aa7a1a82a7bd_::operator()<winrt::Windows::Foundation::IInspectable const &>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  void (__fastcall *v6)(__int64, __int64 *, void **); // rbx
  void **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a1;
  if ( *a1 )
  {
    v10 = 0LL;
    v6 = *(void (__fastcall **)(__int64, __int64 *, void **))(*(_QWORD *)v4 + 24LL);
    v7 = winrt::put_abi((winrt *)&v10, a2);
    v6(v4, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::INetworkConnectionUtils>, v7);
    v5 = 0LL;
    if ( v10 )
    {
      v5 = (_QWORD *)(v10 - 16);
      v10 = 0LL;
    }
    v11 = v5;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  }
  else
  {
    v11 = 0LL;
    v5 = 0LL;
  }
  if ( v5 )
  {
    ((void (__fastcall *)(char *, struct IUnknown *))a1[1])((char *)v5 + *((int *)a1 + 4), a2);
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v11,
      v8,
      v9);
  }
}

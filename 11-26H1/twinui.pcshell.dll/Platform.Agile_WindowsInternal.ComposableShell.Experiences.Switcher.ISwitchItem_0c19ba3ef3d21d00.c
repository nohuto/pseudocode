/*
 * XREFs of ?Get@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEBAPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callers:
 *     ??$Unwrap@UISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Details@Collections@Platform@@YAPE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBV?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@2@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>::Get(
        __int64 a1)
{
  HRESULT ContextToken; // eax
  struct IUnknown *v3; // rcx
  int ProxyImpl; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v6; // rbx
  struct IUnknown *v8; // [rsp+40h] [rbp+20h] BYREF
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  ULONG_PTR pToken; // [rsp+50h] [rbp+30h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 1 || !*(_QWORD *)a1 )
  {
    v3 = *(struct IUnknown **)a1;
  }
  else
  {
    pToken = 0LL;
    ContextToken = CoGetContextToken(&pToken);
    __abi_ThrowIfFailed(ContextToken);
    v3 = *(struct IUnknown **)a1;
    if ( pToken != *(_QWORD *)(a1 + 16) )
    {
      v8 = 0LL;
      ProxyImpl = Platform::Details::GetProxyImpl(
                    (__int64)v3,
                    (__int64)&_uuidof__AUISwitchItemContextMenuMetadata_Switcher_Experiences_ComposableShell_WindowsInternal__,
                    *(_QWORD *)(a1 + 8),
                    (__int64)&v8);
      __abi_ThrowIfFailed(ProxyImpl);
      if ( *(_DWORD *)(a1 + 24) == 2 )
      {
        v9 = 0LL;
        QueryInterface = v8->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( !((unsigned int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
                v8,
                &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
                &v9) )
        {
          *(_DWORD *)(a1 + 24) = 1;
          *(_QWORD *)(a1 + 16) = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 8));
          v6 = __abi_winrt_ptr_ctor(*(struct IUnknown **)a1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
LABEL_7:
          __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
          return v6;
        }
        *(_DWORD *)(a1 + 24) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      v6 = __abi_winrt_ptr_ctor(v8);
      goto LABEL_7;
    }
  }
  return __abi_winrt_ptr_ctor(v3);
}

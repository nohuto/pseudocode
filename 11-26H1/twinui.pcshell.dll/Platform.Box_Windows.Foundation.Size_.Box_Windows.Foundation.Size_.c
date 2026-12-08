/*
 * XREFs of ??0?$Box@VSize@Foundation@Windows@@@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 * Callers:
 *     ??$__abi_create_box@VSize@Foundation@Windows@@@@YAPE$AAV?$Box@VSize@Foundation@Windows@@@Platform@@VSize@Foundation@Windows@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??0?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>(_QWORD *a1, __int64 a2)
{
  struct IUnknown *Value; // rbx
  struct IUnknown *v3; // rsi
  struct IUnknown *v4; // rdi
  struct IUnknown *v5; // rax
  struct IUnknown *v6; // rbx
  __int64 v7; // rbx
  struct IUnknown *type_id; // rbx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IUnknown *v11; // [rsp+60h] [rbp+28h] BYREF
  struct IUnknown *v12; // [rsp+70h] [rbp+38h]
  struct IUnknown *v13; // [rsp+78h] [rbp+40h]

  v11 = (struct IUnknown *)a1;
  v10[0] = a2;
  if ( __TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA);
    if ( __TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA == -1 )
    {
      type_id = (struct IUnknown *)__abi_make_type_id((__int64)&_abi_typedesc_Windows_Foundation_Size);
      v11 = type_id;
      `Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>'::`2'::__typeCode = Platform::Type::GetTypeCode((__int64)type_id);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(type_id);
      Init_thread_footer(&__TSS0__1___0__Box_VSize_Foundation_Windows___Platform__QE_AAA_VSize_Foundation_Windows___Z_4HA);
    }
  }
  Value = (struct IUnknown *)Platform::Details::CreateValue(
                               (unsigned int)`Platform::Box<Windows::Foundation::Size>::Box<Windows::Foundation::Size>'::`2'::__typeCode,
                               (__int64)v10);
  v11 = Value;
  v3 = (struct IUnknown *)__abi_winrt_ptr_ctor(Value);
  v12 = v3;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(Value);
  v4 = 0LL;
  if ( v3 )
  {
    v11 = 0LL;
    if ( !((unsigned __int64 (__fastcall *)(struct IUnknown *, void *, struct IUnknown **))v3->lpVtbl->QueryInterface)(
            v3,
            &_uuidof__AV__Box_VSize_Foundation_Windows___Platform__,
            &v11) )
    {
      __abi_ThrowIfFailed(0);
      v4 = v11;
    }
    v13 = v4;
    v7 = __abi_winrt_ptr_ctor(v4);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
  }
  else
  {
    v11 = (struct IUnknown *)Platform::Details::Heap::Allocate(56LL, 72LL);
    v5 = (struct IUnknown *)Platform::Details::CustomBox<Windows::Foundation::Size>::CustomBox<Windows::Foundation::Size>(
                              v11,
                              v10[0]);
    v6 = v5;
    v11 = v5;
    if ( v5 )
    {
      ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->AddRef)(v5);
      v3 = v6;
      v12 = v6;
    }
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
    v7 = __abi_winrt_ptr_ctor(v3);
  }
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
  return v7;
}

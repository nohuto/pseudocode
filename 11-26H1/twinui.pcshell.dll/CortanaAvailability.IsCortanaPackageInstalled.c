/*
 * XREFs of ?IsCortanaPackageInstalled@CortanaAvailability@@YAJPEAE@Z
 * Callers:
 *     ?CheckCortanaAvailability@CortanaAvailability@@YAJPEAE@Z
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CortanaAvailability::IsCortanaPackageInstalled(CortanaAvailability *this, unsigned __int8 *a2)
{
  HRESULT v3; // eax
  int v4; // eax
  winrt::impl *v5; // rdx
  winrt::impl *v6; // rcx
  struct winrt::impl::hstring_header *hstring_on_heap; // rax
  int v8; // eax
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-58h]
  _BYTE v12[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  struct winrt::impl::hstring_header *v14; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v16 = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.Package", 0x28u, &v15, (HSTRING *)&v16);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    return (unsigned int)v13;
  }
  else
  {
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
           v16,
           &v13);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
        (const char *)(unsigned int)v4,
        v11);
    }
    v5 = (winrt::impl *)(unsigned int)std::_WChar_traits<wchar_t>::length((__int64)L"Microsoft.549981C3F5F10_8wekyb3d8bbwe");
    hstring_on_heap = winrt::impl::create_hstring_on_heap(v6, v5);
    v14 = hstring_on_heap;
    if ( hstring_on_heap )
    {
      v12[0] = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct winrt::impl::hstring_header *, _BYTE *))(*(_QWORD *)v13 + 336LL))(
             v13,
             0LL,
             hstring_on_heap,
             v12);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          100LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanaavailability.cpp",
          (const char *)(unsigned int)v8,
          v11);
      }
      *(_BYTE *)this = v12[0];
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
      v9 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return 0LL;
    }
    else
    {
      *(_BYTE *)this = 0;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return 0LL;
    }
  }
}

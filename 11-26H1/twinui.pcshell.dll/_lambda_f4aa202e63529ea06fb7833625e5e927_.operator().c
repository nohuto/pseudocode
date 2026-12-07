/*
 * XREFs of _lambda_f4aa202e63529ea06fb7833625e5e927_::operator()
 * Callers:
 *     std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 * Callees:
 *     ??$as@UIObjMgr@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIObjMgr@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DefaultProviders@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA?AU?$IVectorView@UIXamlMetadataProvider@Markup@Xaml@UI@Windows@winrt@@@Collections@Foundation@56@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_f4aa202e63529ea06fb7833625e5e927_::operator()(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  unsigned int v5; // r15d
  unsigned int v6; // r14d
  signed int v7; // eax
  struct IUnknown *v8; // rdx
  __int64 v9; // rdi
  int v10; // r15d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, void **); // rsi
  void **v13; // rax
  signed int v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  signed int v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22; // [rsp+60h] [rbp-10h] BYREF

  v15 = 0;
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::DefaultProviders((winrt *)&v22, a2, a3, a4);
  winrt::impl::as<IObjMgr,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v16,
    *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD **))(*(_QWORD *)a1 + 64LL));
  v5 = 1;
  v6 = 0;
  v20 = 0;
  v18 = 0;
  v19 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 56LL))(v22, &v20);
  winrt::check_hresult((signed int *)&v15, v7, &v18);
  v9 = v16;
  while ( v6 != v20 )
  {
    v21 = 0LL;
    v10 = v5 | 4;
    v15 = v10;
    v11 = v22;
    v18 = 0;
    v19 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v22 + 48LL);
    v13 = winrt::put_abi((winrt *)&v21, v8);
    v14 = v12(v11, v6, v13);
    winrt::check_hresult(&v17, v14, &v18);
    v15 = v10 & 0xFFFFFFFB;
    v5 = v10 & 0xFFFFFFF9 | 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    ++v6;
  }
  if ( v9 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v16);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
}

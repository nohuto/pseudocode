/*
 * XREFs of ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@VComposition@@@?$shared_ptr@VComposition@@@std@@AEAAXQEAVComposition@@QEAV_Ref_count_base@1@@Z
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1hresult_error@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Composition::TryMakeSharedComposition(_QWORD *a1)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  _DWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  OLECHAR *v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+28h] [rbp-38h]
  unsigned int v10; // [rsp+2Ch] [rbp-34h]
  __int64 v11[3]; // [rsp+30h] [rbp-30h] BYREF
  void *ppIFactory; // [rsp+48h] [rbp-18h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppIFactory = a1;
  v8 = 0LL;
  v9 = -1430532899;
  v10 = -2147467259;
  v11[0] = 0LL;
  v2 = *winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
          &ppIFactory,
          (__int64)&v8);
  if ( ppIFactory )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&ppIFactory);
  }
  if ( !v2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)v10);
    goto LABEL_15;
  }
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v3 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      167LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIFactory);
LABEL_15:
    *a1 = 0LL;
    a1[1] = 0LL;
    winrt::hresult_error::~hresult_error(&v8);
    return a1;
  }
  v4 = operator new(0x80uLL);
  v6 = (__int64)v4;
  v11[2] = (__int64)v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<Composition>::`vftable';
    Composition::Composition((__int64)(v4 + 4), v5, (__int64 *)&ppIFactory);
  }
  else
  {
    v6 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Composition>::_Set_ptr_rep_and_enable_shared<Composition>(a1, (_QWORD *)(v6 + 16), v6);
  if ( ppIFactory )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppIFactory + 16LL))(ppIFactory);
  }
  if ( v11[0] )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
  }
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v8);
  return a1;
}

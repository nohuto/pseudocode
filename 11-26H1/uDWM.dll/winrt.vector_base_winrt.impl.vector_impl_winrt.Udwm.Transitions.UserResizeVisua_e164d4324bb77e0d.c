/*
 * XREFs of ?RemoveAt@?$vector_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@@winrt@@QEAAXI@Z
 * Callers:
 *     ?RemoveAt@?$produce@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHI@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??1?$_Optional_destruct_base@UUserResizeVisual@Transitions@Udwm@winrt@@$0A@@std@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?increment_version@collection_version@impl@winrt@@QEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::vector_base<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Udwm::Transitions::UserResizeVisual>::RemoveAt(
        __int64 a1,
        unsigned int a2)
{
  __int64 v3; // r8
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 *v9; // r14
  __int64 *i; // rdi
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  char v12; // [rsp+28h] [rbp-38h]
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  const char *v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0;
  v3 = a1 + 8;
  if ( !a1 )
  {
    v3 = 48LL;
  }
  if ( a2 >= (unsigned __int64)((__int64)(*(_QWORD *)(v3 + 8) - *(_QWORD *)v3) >> 3) )
  {
    v13 = 1727;
    v14 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.Foundation.Collections.h";
    v15 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_out_of_bounds, &v13);
    throw (winrt::hresult_out_of_bounds *)pExceptionObject;
  }
  winrt::impl::collection_version::increment_version(a1);
  v6 = (__int64 *)(*v4 + 8 * v5);
  v7 = *v6;
  *v6 = 0LL;
  v11 = v7;
  v12 = 1;
  v8 = a1 + 16;
  if ( !a1 )
  {
    v8 = 56LL;
  }
  v9 = *(__int64 **)v8;
  for ( i = v6 + 1; i != v9; ++i )
  {
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(i - 1, i);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(*(_QWORD *)v8 - 8LL));
  *(_QWORD *)v8 -= 8LL;
  std::_Optional_destruct_base<winrt::Udwm::Transitions::UserResizeVisual,0>::~_Optional_destruct_base<winrt::Udwm::Transitions::UserResizeVisual,0>((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
}

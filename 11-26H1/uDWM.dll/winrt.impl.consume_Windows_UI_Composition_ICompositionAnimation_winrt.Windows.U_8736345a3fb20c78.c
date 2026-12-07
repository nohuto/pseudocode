/*
 * XREFs of ?SetVector2Parameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callees:
 *     ??$try_as_with_reason@UICompositionAnimation@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionAnimation@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetVector2Parameter(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        unsigned int *a3)
{
  signed int v5; // eax
  unsigned int v6; // [rsp+20h] [rbp-20h] BYREF
  const char *v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  signed int v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+68h] [rbp+28h] BYREF

  v9 = 0;
  winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::ICompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v10,
    *a1,
    &v9);
  v6 = 875;
  v7 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v8 = 0LL;
  winrt::check_hresult(&v9, v9, &v6);
  v6 = 877;
  v7 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v10 + 112LL))(
         v10,
         *a2,
         _mm_unpacklo_ps((__m128)*a3, (__m128)a3[1]).m128_u64[0]);
  winrt::check_hresult(&v9, v5, &v6);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
}

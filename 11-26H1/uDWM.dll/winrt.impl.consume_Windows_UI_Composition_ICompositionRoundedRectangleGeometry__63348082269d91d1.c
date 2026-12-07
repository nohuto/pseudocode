/*
 * XREFs of ?CornerRadius@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::CornerRadius(
        __int64 **a1,
        unsigned int *a2)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __int64 *v4; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF
  const char *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  signed int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__m128)a2[1];
  v3 = (__m128)*a2;
  v4 = *a1;
  v9 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v8 = 5580;
  v5 = *v4;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v5 + 56))(v4, _mm_unpacklo_ps(v3, v2).m128_u64[0]);
  return winrt::check_hresult(&v11, v6, &v8);
}

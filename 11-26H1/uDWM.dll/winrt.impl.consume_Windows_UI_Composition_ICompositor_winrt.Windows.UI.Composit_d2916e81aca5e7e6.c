/*
 * XREFs of ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 * Callers:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v4; // rcx
  __m128 v6; // xmm2
  unsigned __int64 v7; // xmm0_8
  __m128 v8; // xmm1
  __int64 (__fastcall *v9)(__int64, unsigned __int64, unsigned __int64, __int64 *); // rax
  signed int v10; // eax
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  const char *v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+68h] [rbp+10h] BYREF

  v16 = a2;
  v4 = *a1;
  v13 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v12 = 7373;
  v15 = 0LL;
  v6 = (__m128)a3[1];
  v7 = _mm_unpacklo_ps((__m128)*a4, (__m128)a4[1]).m128_u64[0];
  v8 = (__m128)*a3;
  v9 = *(__int64 (__fastcall **)(__int64, unsigned __int64, unsigned __int64, __int64 *))(*(_QWORD *)v4 + 80LL);
  v14 = 0LL;
  v10 = v9(v4, _mm_unpacklo_ps(v8, v6).m128_u64[0], v7, &v15);
  winrt::check_hresult((signed int *)&v16, v10, &v12);
  *a2 = v15;
  return a2;
}

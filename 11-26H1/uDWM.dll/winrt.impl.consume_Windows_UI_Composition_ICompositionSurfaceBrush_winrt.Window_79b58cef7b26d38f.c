/*
 * XREFs of ?BitmapInterpolationMode@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBitmapInterpolationMode@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::BitmapInterpolationMode(
        __int64 **a1,
        unsigned int *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  const char *v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  signed int v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *a2;
  v8 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v7 = 6434;
  v4 = *v2;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v4 + 56))(v2, v3);
  return winrt::check_hresult(&v10, v5, &v7);
}

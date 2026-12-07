/*
 * XREFs of ?StrokeThickness@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 * Callers:
 *     ?_UpdateInstructions@CCaptureBorderVisual@@IEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::StrokeThickness(
        __int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  const char *v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  signed int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *a1;
  v5 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v4 = 6366;
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 224LL))(v1);
  return winrt::check_hresult(&v7, v2, &v4);
}

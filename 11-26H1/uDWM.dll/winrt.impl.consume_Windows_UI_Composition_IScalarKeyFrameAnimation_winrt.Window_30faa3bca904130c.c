/*
 * XREFs of ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?AnimateInImpl@CFindMyMouseVisual@@AEAAXXZ
 *     ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rax
  signed int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  const char *v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  signed int v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = *a4;
  v10 = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt\\Windows.UI.Composition.h";
  v9 = 11094;
  v6 = *v4;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v6 + 56))(v4, a2, a3, v5);
  return winrt::check_hresult(&v12, v7, &v9);
}

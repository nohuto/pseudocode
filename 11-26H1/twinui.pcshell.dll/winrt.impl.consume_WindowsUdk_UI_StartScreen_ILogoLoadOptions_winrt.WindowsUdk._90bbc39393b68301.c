/*
 * XREFs of ?PlatedSizeInRawPixels@?$consume_WindowsUdk_UI_StartScreen_ILogoLoadOptions@UILogoLoadOptions@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateShowShellViewOptions@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AUShowShellViewOptions@4UI@WindowsUdk@7@W4ShellView@49WindowsUdk@7@_KUPoint@Foundation@67@AEBUGestureAnimationData@Input@9WindowsUdk@7@@Z
 *     _lambda_c0ce33e06c92a42a96b12c6bd24e1411_::operator()_winrt::Windows::UI::Input::GestureRecognizer_
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_WindowsUdk_UI_StartScreen_ILogoLoadOptions<winrt::WindowsUdk::UI::StartScreen::ILogoLoadOptions>::PlatedSizeInRawPixels(
        struct IUnknown *a1,
        unsigned int *a2)
{
  __m128 v2; // xmm1
  IUnknownVtbl *lpVtbl; // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = (__m128)a2[1];
  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v6 = 0;
  v4 = (*((__int64 (__fastcall **)(IUnknownVtbl *, unsigned __int64))lpVtbl->QueryInterface + 9))(
         lpVtbl,
         _mm_unpacklo_ps((__m128)*a2, v2).m128_u64[0]);
  return winrt::check_hresult(&v8, v4, &v6);
}

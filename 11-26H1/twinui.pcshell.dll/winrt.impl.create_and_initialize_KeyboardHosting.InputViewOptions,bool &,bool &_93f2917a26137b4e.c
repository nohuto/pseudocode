/*
 * XREFs of ??$create_and_initialize@UInputViewOptions@KeyboardHosting@@AEA_NAEA_NAEA_NAEA_NW4ViewAnimationKind@2Shell@Internal@Windows@winrt@@W4ViewEffectKind@24567@W4ViewZOrder@24567@URect@Foundation@67@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@67@@impl@winrt@@YAPEAUInputViewOptions@KeyboardHosting@@AEA_N000$$QEAW4ViewAnimationKind@3Shell@Internal@Windows@1@$$QEAW4ViewEffectKind@35671@$$QEAW4ViewZOrder@35671@$$QEAURect@Foundation@71@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@71@@Z
 * Callers:
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callees:
 *     ??0?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@QEAA@_N000W4ViewAnimationKind@KeyboardHosting@Shell@Internal@Windows@2@W4ViewEffectKind@45672@W4ViewZOrder@45672@URect@Foundation@72@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@72@@Z
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall winrt::impl::create_and_initialize<KeyboardHosting::InputViewOptions,bool &,bool &,bool &,bool &,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewAnimationKind,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewEffectKind,enum winrt::Windows::Internal::Shell::KeyboardHosting::ViewZOrder,winrt::Windows::Foundation::Rect,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Rect> &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5,
        int *a6,
        int *a7,
        _OWORD *a8,
        __int64 *a9)
{
  __int64 v13; // rbx
  char v14; // r9
  char v15; // dl
  char v16; // r8
  __int64 v18[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19[2]; // [rsp+60h] [rbp-18h] BYREF

  v18[0] = (__int64)operator new(64LL);
  v13 = v18[0];
  v18[0] = *a9;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v18);
  v14 = *a3;
  v15 = *a1;
  v16 = *a2;
  *(_OWORD *)v19 = *a8;
  return winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::heap_implements<KeyboardHosting::InputViewOptions>(
           v13,
           v15,
           v16,
           v14,
           *a4,
           *a5,
           *a6,
           *a7,
           (const __m128i *)v19,
           (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v18);
}

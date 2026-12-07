/*
 * XREFs of ??0?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@QEAA@_N000W4ViewAnimationKind@KeyboardHosting@Shell@Internal@Windows@2@W4ViewEffectKind@45672@W4ViewZOrder@45672@URect@Foundation@72@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@72@@Z
 * Callers:
 *     ??$create_and_initialize@UInputViewOptions@KeyboardHosting@@AEA_NAEA_NAEA_NAEA_NW4ViewAnimationKind@2Shell@Internal@Windows@winrt@@W4ViewEffectKind@24567@W4ViewZOrder@24567@URect@Foundation@67@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@67@@impl@winrt@@YAPEAUInputViewOptions@KeyboardHosting@@AEA_N000$$QEAW4ViewAnimationKind@3Shell@Internal@Windows@1@$$QEAW4ViewEffectKind@35671@$$QEAW4ViewZOrder@35671@$$QEAURect@Foundation@71@AEAU?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@71@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::heap_implements<KeyboardHosting::InputViewOptions>(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        int a6,
        int a7,
        int a8,
        const __m128i *a9,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a10)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v10; // rbx
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v12; // r10
  __m128i v13; // xmm0
  __int64 *v14; // rcx

  v10 = a10;
  v12 = *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)a10;
  v13 = _mm_loadu_si128(a9);
  *(_QWORD *)a10 = 0LL;
  *(_QWORD *)(a1 + 16) = &winrt::impl::produce<KeyboardHosting::InputViewOptions,winrt::Windows::Internal::Shell::KeyboardHosting::IViewOptions>::`vftable';
  a10 = v12;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::`vftable';
  *(_BYTE *)(a1 + 27) = a5;
  *(_DWORD *)(a1 + 28) = a6;
  *(_DWORD *)(a1 + 32) = a7;
  *(_DWORD *)(a1 + 36) = a8;
  *(_BYTE *)(a1 + 24) = a2;
  *(_BYTE *)(a1 + 25) = a3;
  *(_BYTE *)(a1 + 26) = a4;
  *(__m128i *)(a1 + 40) = v13;
  v14 = (__int64 *)(a1 + 56);
  *v14 = (__int64)v12;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v14);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a10);
  *(_QWORD *)a1 = &winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::`vftable';
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v10);
  return a1;
}

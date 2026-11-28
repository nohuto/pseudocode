/*
 * XREFs of _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$11 @ 0x1805D9406
 * Callers:
 *     <none>
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 40) + 184LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(*(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 176));
}

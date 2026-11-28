/*
 * XREFs of ??1?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x1805055FC
 * Callers:
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$13 @ 0x1805D946A (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::async_iterable<winrt::hstring>::~async_iterable<winrt::hstring>(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a1);
}

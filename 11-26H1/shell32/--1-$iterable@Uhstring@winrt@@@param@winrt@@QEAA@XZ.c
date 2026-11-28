/*
 * XREFs of ??1?$iterable@Uhstring@winrt@@@param@winrt@@QEAA@XZ @ 0x1800F2AD0
 * Callers:
 *     _CDesktopWallpaper::_CreateCrossFadeEffectBrush_::_1_::dtor$5 @ 0x1805D0568 (_CDesktopWallpaper--_CreateCrossFadeEffectBrush_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::iterable<winrt::hstring>::~iterable<winrt::hstring>(__int64 a1)
{
  _BYTE *v1; // rax

  v1 = *(_BYTE **)(a1 + 8);
  if ( v1 )
    *v1 = 1;
  if ( !*(_BYTE *)(a1 + 16) )
    *(_QWORD *)a1 = 0LL;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)a1);
}

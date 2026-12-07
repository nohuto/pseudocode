/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ
 */

void __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x40u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties((winrt::Windows::Storage::FileProperties::ImageProperties *)(a2 + 200));
  }
}

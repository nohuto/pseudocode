/*
 * XREFs of _GetDesktopSpotlightExtension_::_1_::dtor$2 @ 0x1805D01E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1800F2AC4 (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall GetDesktopSpotlightExtension_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties(*(winrt::Windows::Storage::FileProperties::ImageProperties **)(a2 + 88));
  }
}

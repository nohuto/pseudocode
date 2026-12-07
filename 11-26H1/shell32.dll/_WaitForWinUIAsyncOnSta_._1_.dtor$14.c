/*
 * XREFs of _WaitForWinUIAsyncOnSta_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ
 */

void __fastcall WaitForWinUIAsyncOnSta_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties((winrt::Windows::Storage::FileProperties::ImageProperties *)(a2 + 64));
  }
}

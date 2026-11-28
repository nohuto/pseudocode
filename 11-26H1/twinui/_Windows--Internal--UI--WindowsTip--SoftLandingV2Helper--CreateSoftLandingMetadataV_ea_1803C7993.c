/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2_::_1_::dtor$25 @ 0x1803C7993
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801FEFF8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2_::_1_::dtor_25(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 152) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 152) &= ~2u;
    winrt::hstring::~hstring((winrt::hstring *)(a2 + 248));
  }
}

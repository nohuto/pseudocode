/*
 * XREFs of _GetOEMDefaultContentSpotlightPath_::_1_::dtor$0 @ 0x1805D8D8A
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x180060F24 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall GetOEMDefaultContentSpotlightPath_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 64));
  }
}

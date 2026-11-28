/*
 * XREFs of _Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor$11 @ 0x1800DED93
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x10u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 48));
  }
}

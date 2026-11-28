/*
 * XREFs of _Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor$8 @ 0x1800DED6D
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 80));
  }
}

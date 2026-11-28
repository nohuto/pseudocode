/*
 * XREFs of _Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor$12 @ 0x1800DEDB9
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::ConvertStringToTdhType_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x20u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 80));
  }
}

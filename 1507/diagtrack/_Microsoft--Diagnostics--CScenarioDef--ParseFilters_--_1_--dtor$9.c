/*
 * XREFs of _Microsoft::Diagnostics::CScenarioDef::ParseFilters_::_1_::dtor$9 @ 0x1800E4B89
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::ParseFilters_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 232));
  }
}

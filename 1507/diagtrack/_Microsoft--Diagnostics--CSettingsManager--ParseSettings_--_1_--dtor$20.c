/*
 * XREFs of _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$20 @ 0x1800E02CF
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 1080));
  }
}

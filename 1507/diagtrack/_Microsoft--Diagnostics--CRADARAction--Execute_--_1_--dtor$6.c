/*
 * XREFs of _Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor$6 @ 0x1800EB8A6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~4u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 304));
  }
}

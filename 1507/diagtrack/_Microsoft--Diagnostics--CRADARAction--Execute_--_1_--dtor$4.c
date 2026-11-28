/*
 * XREFs of _Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor$4 @ 0x1800EB854
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRADARAction::Execute_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 424));
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::dtor$4 @ 0x1800E69D6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 68) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 192));
  }
}

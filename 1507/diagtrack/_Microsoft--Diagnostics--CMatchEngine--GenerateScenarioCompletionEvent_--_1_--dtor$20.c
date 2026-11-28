/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$20 @ 0x1800E6219
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_20(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 288) & 0x40000) != 0 )
  {
    *(_DWORD *)(a2 + 288) &= ~0x40000u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 1176));
  }
}

/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$27 @ 0x1800E6377
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_27(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 288) & 0x2000000) != 0 )
  {
    *(_DWORD *)(a2 + 288) &= ~0x2000000u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 1296));
  }
}

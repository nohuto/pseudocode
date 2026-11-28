/*
 * XREFs of _Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$3 @ 0x1800E5ED9
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 288) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 288) &= ~2u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 528));
  }
}

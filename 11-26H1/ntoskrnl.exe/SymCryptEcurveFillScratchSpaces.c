/*
 * XREFs of SymCryptEcurveFillScratchSpaces
 * Callers:
 *     SymCryptEcurveInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptEcurveFillScratchSpaces(__int64 a1)
{
  return ((__int64 (*)(void))qword_1400068B0[16 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 7)])();
}

/*
 * XREFs of MiPeriodicZeroingSufficient
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiDecrementZeroEngineThread
 * Callees:
 *     MiGetZeroingCandidateCount
 */

bool __fastcall MiPeriodicZeroingSufficient(__int64 a1)
{
  unsigned __int64 ZeroingCandidateCount; // rdx
  bool result; // al

  ZeroingCandidateCount = MiGetZeroingCandidateCount(a1, 1);
  if ( !ZeroingCandidateCount )
  {
    return 1;
  }
  result = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 13896) + 4LL) & 0x80u) == 0 )
  {
    return ZeroingCandidateCount < 0x40;
  }
  return result;
}

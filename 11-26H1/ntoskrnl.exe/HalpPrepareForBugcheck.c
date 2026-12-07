/*
 * XREFs of HalpPrepareForBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

char __fastcall HalpPrepareForBugcheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  int v5; // eax

  v4 = a1;
  v5 = HalpInterruptModel(a1, a2, a3, a4);
  if ( v5 == 1 )
  {
    dword_140FBC29C = -1;
    qword_140FBC2A0 = 0LL;
    xmmword_140FBC288 = 0uLL;
    qword_140FBC348 = 0LL;
    dword_140FBC284 = 0;
    HalpEnlightenment = 0;
    LOBYTE(v5) = HalpTimerUpdateApiConsumers();
  }
  if ( (v4 & 1) != 0 )
  {
    dword_140E10BC8 = 1;
  }
  HalpBugcheckInProgress = 1;
  return v5;
}

/*
 * XREFs of HalpPrepareForBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

char __fastcall HalpPrepareForBugcheck(char a1)
{
  int v2; // eax

  v2 = HalpInterruptModel();
  if ( v2 == 1 )
  {
    dword_140FBC29C = -1;
    qword_140FBC2A0 = 0LL;
    xmmword_140FBC288 = 0uLL;
    qword_140FBC348 = 0LL;
    dword_140FBC284 = 0;
    HalpEnlightenment = 0;
    LOBYTE(v2) = HalpTimerUpdateApiConsumers();
  }
  if ( (a1 & 1) != 0 )
  {
    dword_140E10BC8 = 1;
  }
  HalpBugcheckInProgress = 1;
  return v2;
}

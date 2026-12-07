/*
 * XREFs of IsValidBand
 * Callers:
 *     ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidBand(int a1)
{
  unsigned int v1; // r8d
  unsigned int i; // edx

  v1 = 0;
  for ( i = 0; i < 0x12; ++i )
  {
    if ( dword_140362DA0[i] == a1 )
    {
      return 1;
    }
  }
  return v1;
}

/*
 * XREFs of PpmReinitializeHeteroEngine
 * Callers:
 *     PpmCheckInitProcessors
 *     PpmEnableProfile
 *     PpmHeteroHgsUpdateWorker
 *     PpmInitializePepWpsSupport
 *     PpmPerfClearBootOverrides
 *     PpmRegisterPerfStates
 * Callees:
 *     PpmReapplyPerfPolicy
 */

__int64 __fastcall PpmReinitializeHeteroEngine(char a1, char a2, char a3)
{
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = 2048;
  }
  else
  {
    v3 = 4096;
  }
  v5 = v3;
  if ( a2 )
  {
    v3 |= 0x4000u;
    v5 = v3;
  }
  if ( a3 )
  {
    v5 = v3 | 0x8000;
  }
  return PpmReapplyPerfPolicy(&v5);
}

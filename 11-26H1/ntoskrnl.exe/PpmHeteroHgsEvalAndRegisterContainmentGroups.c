/*
 * XREFs of PpmHeteroHgsEvalAndRegisterContainmentGroups
 * Callers:
 *     PpmHeteroHgsUpdateContainmentConfiguration
 * Callees:
 *     PpmHeteroHgsRegisterContainmentGroups
 */

__int64 PpmHeteroHgsEvalAndRegisterContainmentGroups()
{
  __int64 result; // rax
  unsigned __int16 i; // bx
  __int64 v2; // rcx

  result = (unsigned int)PpmHeteroHgsContainmentState;
  if ( (PpmHeteroHgsContainmentState & 2) != 0 )
  {
    for ( i = 0; i < (unsigned int)PpmParkNumNodes; result = i )
    {
      v2 = PpmParkNodes + 1264LL * i;
      if ( !*(_QWORD *)(v2 + 1240) )
      {
        PpmHeteroHgsRegisterContainmentGroups(v2, 0LL);
      }
      ++i;
    }
  }
  return result;
}

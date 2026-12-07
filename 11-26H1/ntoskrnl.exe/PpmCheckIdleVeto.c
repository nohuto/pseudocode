/*
 * XREFs of PpmCheckIdleVeto
 * Callers:
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleCheckProcessorStateEligibility
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmCheckIdleVeto(unsigned int *a1)
{
  __int64 result; // rax
  unsigned int *v2; // rax
  unsigned int *v3; // rcx
  bool v4; // zf

  result = *a1;
  if ( (_DWORD)result )
  {
    if ( (int)result >= 0 )
    {
      if ( *((_QWORD *)a1 + 4) )
      {
        v2 = a1 + 2;
        v3 = (unsigned int *)*((_QWORD *)a1 + 1);
        v4 = v3 == v2;
        result = 0x80000000LL;
        if ( !v4 )
        {
          return v3[4];
        }
      }
      else
      {
        return 0x80000000LL;
      }
    }
    else
    {
      return 2147483661LL;
    }
  }
  return result;
}

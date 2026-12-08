/*
 * XREFs of PpmCheckResetProcessors
 * Callers:
 *     PpmCheckArmPeriod
 *     PpmRegisterPerfStates
 * Callees:
 *     PopExecuteOnTargetProcessors
 *     PpmResetPerfTimes
 */

__int64 __fastcall PpmCheckResetProcessors(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 j; // rbx
  unsigned int k; // edi

  if ( a1 )
  {
    result = PopExecuteOnTargetProcessors((struct _KAFFINITY_EX *)(a1 + 24), (__int64)PpmCheckReset, 0LL, 0LL);
    for ( i = 0; i < *(_DWORD *)(a1 + 296); ++i )
    {
      result = *(_QWORD *)(a1 + 312);
      if ( *(_DWORD *)(result + 1224LL * i + 16) == 1 )
      {
        result = PpmResetPerfTimes(*(_QWORD *)(result + 1224LL * i));
      }
    }
  }
  else
  {
    result = PopExecuteOnTargetProcessors(&PpmCheckRegistered, (__int64)PpmCheckReset, 0LL, 0LL);
    for ( j = PpmPerfDomainHead; (__int64 *)j != &PpmPerfDomainHead; j = *(_QWORD *)j )
    {
      for ( k = 0; k < *(_DWORD *)(j + 296); ++k )
      {
        result = *(_QWORD *)(j + 312);
        if ( *(_DWORD *)(result + 1224LL * k + 16) == 1 )
        {
          result = PpmResetPerfTimes(*(_QWORD *)(result + 1224LL * k));
        }
      }
    }
  }
  return result;
}

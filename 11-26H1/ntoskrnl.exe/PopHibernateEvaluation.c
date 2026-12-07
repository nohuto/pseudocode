/*
 * XREFs of PopHibernateEvaluation
 * Callers:
 *     NtPowerInformation
 *     PoInitHiberServices
 *     PopWnfHibernatePolicyCallback
 * Callees:
 *     PopEnableHiberFile
 */

__int64 __fastcall PopHibernateEvaluation(char a1, char a2, bool *a3)
{
  bool v4; // r10
  char v5; // cl
  __int64 i; // rdx

  if ( PopHiberEnabledReg == -1 )
  {
    v4 = (unsigned int)(PopHiberEnabledDefaultReg - 1) > 0xFFFFFFFD;
  }
  else
  {
    v4 = PopHiberEnabledReg == 0;
  }
  v5 = v4;
  if ( !PopAllowHibernateReg )
  {
    v5 = 1;
  }
  if ( a1 && PopBootFromVHD )
  {
    v5 = 1;
  }
  if ( a2 )
  {
    for ( i = 0LL; i != 2; ++i )
    {
      if ( PopHiberForceDisabledReg[i] )
      {
        v5 = 1;
      }
    }
  }
  if ( a3 )
  {
    *a3 = v5 == 0;
  }
  return PopEnableHiberFile(v5 == 0);
}

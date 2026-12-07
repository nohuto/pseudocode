/*
 * XREFs of PpmGetPerfPolicyClass
 * Callers:
 *     PpmPerfApplyDomainState
 *     PpmPerfApplyLatencyHint
 *     PpmPerfCalculateQosClassPolicies
 *     PpmPerfResizeHistory
 * Callees:
 *     <none>
 */

char __fastcall PpmGetPerfPolicyClass(_BYTE *a1)
{
  unsigned __int8 v1; // al
  char v2; // cl

  if ( !a1 || !a1[72] )
  {
    return 0;
  }
  if ( (unsigned __int8)PpmMaxCoreClasses > 1u )
  {
    v1 = a1[96];
    goto LABEL_8;
  }
  v1 = 0;
  if ( (unsigned __int8)PpmHeteroNominalPerformanceClasses > 1u )
  {
    if ( *(_QWORD *)a1 )
    {
      v1 = *(_BYTE *)(*(_QWORD *)a1 + 301LL);
      if ( v1 )
      {
        return 1;
      }
LABEL_8:
      v2 = 2;
      if ( v1 >= 2u )
      {
        return v2;
      }
      return v1;
    }
    return 0;
  }
  return v1;
}

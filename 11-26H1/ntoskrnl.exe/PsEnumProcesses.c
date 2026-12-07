/*
 * XREFs of PsEnumProcesses
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpDisablePerProcessTracing
 *     EtwpPsProvCaptureState
 *     PfTStart
 *     PopEtEnergyTrackerCreate
 *     PsRefreshUserPresencePpmPolicies
 *     PsShutdownSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObfDereferenceObjectWithTag
 *     PsGetNextProcess
 */

__int64 *__fastcall PsEnumProcesses(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  __int64 *result; // rax
  __int64 *v5; // rbx
  int v6; // edi

  v3 = 0LL;
  while ( 1 )
  {
    result = PsGetNextProcess(v3);
    v5 = result;
    if ( !result )
    {
      break;
    }
    v6 = guard_dispatch_icall_no_overrides((__int64)result, a2);
    v3 = v5;
    if ( v6 < 0 )
    {
      ObfDereferenceObjectWithTag(v5, 'nEsP');
      return (__int64 *)(unsigned int)v6;
    }
  }
  return result;
}

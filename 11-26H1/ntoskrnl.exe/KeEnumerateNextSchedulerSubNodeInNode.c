/*
 * XREFs of KeEnumerateNextSchedulerSubNodeInNode
 * Callers:
 *     ExpQuerySystemInformation
 *     KeQueryNodeActiveAffinity2
 *     KeStartAllProcessors
 *     KeUpdateProcessorRestrictions
 *     KiSynchNumaCounterSetCallback
 *     PpmParkRegisterParking
 * Callees:
 *     <none>
 */

__int64 __fastcall KeEnumerateNextSchedulerSubNodeInNode(unsigned int *a1, _QWORD *a2)
{
  __int64 v2; // r10
  __int64 result; // rax
  __int64 v4; // r9

  v2 = a1[2];
  if ( (unsigned int)v2 >= *(_DWORD *)(*(_QWORD *)a1 + 48LL) )
  {
    return 2147483674LL;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 8 * v2);
  a1[2] = v2 + 1;
  result = 0LL;
  *a2 = v4;
  return result;
}

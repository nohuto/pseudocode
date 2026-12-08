/*
 * XREFs of EtwpGetMicroarchitecturalPmcAffinity
 * Callers:
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     KeQueryActiveProcessorAffinity2
 *     KeRemoveProcessorAffinityEx
 */

__int64 __fastcall EtwpGetMicroarchitecturalPmcAffinity(__int64 a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  unsigned int i; // edi
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // edx
  _DWORD v10[14]; // [rsp+20h] [rbp-38h]

  result = KeQueryActiveProcessorAffinity2((struct _KAFFINITY_EX *)a2);
  v5 = 0LL;
  for ( i = result; (unsigned int)v5 < i; v5 = (unsigned int)(v5 + 1) )
  {
    v7 = KiProcessorBlock[v5];
    v8 = *(char *)(v7 + 64);
    v10[1] = *(unsigned __int8 *)(v7 + 67);
    v10[2] = *(unsigned __int8 *)(v7 + 66);
    result = 0LL;
    v10[0] = v8;
    while ( (unsigned int)result < 3 )
    {
      v9 = *(_DWORD *)(a1 + 4 * result);
      if ( v9 == -1 )
      {
        break;
      }
      if ( v9 != v10[result] )
      {
        result = KeRemoveProcessorAffinityEx(a2, v5);
        break;
      }
      result = (unsigned int)(result + 1);
    }
  }
  return result;
}

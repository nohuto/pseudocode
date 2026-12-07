/*
 * XREFs of PiDmGetCachedKeyIndex
 * Callers:
 *     PiDmListUpdateAggregationCountWorker
 *     PiDmObjectCreate
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectProcessPropertyChange
 * Callees:
 *     <none>
 */

__int64 __fastcall PiDmGetCachedKeyIndex(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rdx

  for ( result = 0LL; (unsigned int)result < a2; result = (unsigned int)(result + 1) )
  {
    v6 = *(_QWORD *)(a1 + 24 * result);
    if ( *(_DWORD *)(a3 + 16) == *(_DWORD *)(v6 + 16) )
    {
      v7 = *(_QWORD *)a3 - *(_QWORD *)v6;
      if ( *(_QWORD *)a3 == *(_QWORD *)v6 )
      {
        v7 = *(_QWORD *)(a3 + 8) - *(_QWORD *)(v6 + 8);
      }
      if ( !v7 )
      {
        return result;
      }
    }
  }
  return 0xFFFFFFFFLL;
}

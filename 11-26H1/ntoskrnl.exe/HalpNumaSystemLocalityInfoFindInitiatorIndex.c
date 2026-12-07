/*
 * XREFs of HalpNumaSystemLocalityInfoFindInitiatorIndex
 * Callers:
 *     HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpNumaSystemLocalityInfoFindInitiatorIndex(__int64 a1, int a2, _DWORD *a3)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 12) )
    {
      return 3221226021LL;
    }
    if ( *(_DWORD *)(a1 + 4 * i + 32) == a2 )
    {
      break;
    }
  }
  if ( (_DWORD)i == -1 )
  {
    return 3221226021LL;
  }
  result = 0LL;
  if ( a3 )
  {
    *a3 = i;
  }
  return result;
}

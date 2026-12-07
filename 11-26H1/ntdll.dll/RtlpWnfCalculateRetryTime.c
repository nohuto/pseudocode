/*
 * XREFs of RtlpWnfCalculateRetryTime
 * Callers:
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpWnfCalculateRetryTime(__int64 a1)
{
  unsigned __int64 v1; // r8
  __int64 *v2; // rdx
  int i; // r10d
  __int64 result; // rax

  v1 = 0LL;
  v2 = *(__int64 **)(a1 + 72);
  for ( i = 1; v2 != (__int64 *)(a1 + 72); v2 = (__int64 *)*v2 )
  {
    if ( (*((_BYTE *)v2 + 60) & 4) != 0 && *((_DWORD *)v2 + 28) )
    {
      if ( !v1 || v1 > v2[13] )
      {
        v1 = v2[13];
      }
      result = *(unsigned int *)(qword_1801C4200 + 68);
      if ( *((_DWORD *)v2 + 29) < (unsigned int)result )
      {
        i = 0;
      }
    }
  }
  *(_QWORD *)(a1 + 136) = v1;
  *(_DWORD *)(a1 + 144) = i;
  return result;
}

/*
 * XREFs of PepNotifyLpiComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PepNotifyLpiComplete(__int64 *a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 i; // r8
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  result = 0LL;
  LODWORD(v9) = 0;
  v8 = 0LL;
  if ( a3 != -1 )
  {
    for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
    {
      if ( !*(_BYTE *)(56LL * *(unsigned int *)(a5 + 4 * i) + qword_1400199E0 + 48) )
      {
        break;
      }
    }
    v7 = *a1;
    LODWORD(v8) = i;
    v9 = a5;
    return PoFxProcessorNotification(v7, 38LL, (__int64)&v8);
  }
  return result;
}

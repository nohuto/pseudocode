/*
 * XREFs of PepNotifyLpiPreExecute
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PepNotifyLpiPreExecute(__int64 *a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  __int64 i; // r8
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( a3 == -1 )
  {
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( !*(_BYTE *)(56LL * *(unsigned int *)(a5 + 4 * i) + qword_1400199E0 + 48) )
    {
      break;
    }
  }
  v6 = *a1;
  DWORD1(v8) = i;
  *((_QWORD *)&v8 + 1) = a5;
  result = PoFxProcessorNotification(v6, 37LL, (__int64)&v8);
  if ( (int)result < 0 )
  {
    return 0LL;
  }
  if ( (int)v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return result;
}

/*
 * XREFs of KsepDbCacheQueryDeviceDataList
 * Callers:
 *     KseQueryDeviceDataList
 * Callees:
 *     memmove
 */

__int64 __fastcall KsepDbCacheQueryDeviceDataList(__int64 a1, char *a2, unsigned int a3, _DWORD *a4)
{
  __int64 *v4; // rsi
  unsigned int v5; // edi
  __int64 *v6; // rbx
  __int64 *i; // rcx
  int v10; // eax
  __int64 result; // rax
  __int64 v12; // rax

  v4 = (__int64 *)(a1 + 56);
  v5 = 0;
  v6 = *(__int64 **)(a1 + 56);
  for ( i = v6; i != v4; v5 += v10 )
  {
    v10 = *((unsigned __int16 *)i + 9);
    i = (__int64 *)*i;
  }
  if ( (unsigned __int64)v5 + 2 <= a3 )
  {
    while ( v6 != v4 )
    {
      memmove(a2, (const void *)v6[3], *((unsigned __int16 *)v6 + 9));
      v12 = *((unsigned __int16 *)v6 + 9);
      v6 = (__int64 *)*v6;
      a2 += v12;
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = v5 + 2;
  return result;
}

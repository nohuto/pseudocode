/*
 * XREFs of RtlpFindWnfNameSubscription
 * Callers:
 *     RtlpCreateWnfNameSubscription
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall RtlpFindWnfNameSubscription(__int64 a1, const void *a2)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  int v5; // esi
  int v6; // eax
  unsigned __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  if ( (v2 & 1) != 0 )
  {
    if ( !v3 )
    {
      return 0LL;
    }
    v3 ^= a1 + 16;
  }
  v5 = v2 & 1;
  if ( !v3 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v6 = memcmp(a2, (const void *)(v3 - 16), 8uLL);
    if ( v6 < 0 )
    {
      v7 = *(_QWORD *)v3;
      if ( v5 && v7 )
      {
        goto LABEL_13;
      }
      goto LABEL_5;
    }
    if ( v6 <= 0 )
    {
      return (_QWORD *)(v3 - 32);
    }
    v7 = *(_QWORD *)(v3 + 8);
    if ( v5 && v7 )
    {
LABEL_13:
      v3 ^= v7;
      goto LABEL_6;
    }
LABEL_5:
    v3 = v7;
LABEL_6:
    if ( !v3 )
    {
      return 0LL;
    }
  }
}

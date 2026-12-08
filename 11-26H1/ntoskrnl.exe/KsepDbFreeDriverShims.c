/*
 * XREFs of KsepDbFreeDriverShims
 * Callers:
 *     KseDriverUnloadImage
 *     KsepDbGetDriverShims
 *     KsepDbGetDriverShimsInternal
 *     KsepDbGetShimInfo
 *     KsepGetShimsForDriver
 * Callees:
 *     KsepPoolFreePaged
 *     KsepStringFree
 */

void __fastcall KsepDbFreeDriverShims(_QWORD *a1, unsigned int a2)
{
  __int64 i; // rsi
  __int64 v5; // rdi

  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v5 = 10 * i;
      if ( a1[10 * i + 5] )
      {
        KsepStringFree((UNICODE_STRING *)&a1[v5 + 4]);
      }
      if ( a1[v5 + 3] )
      {
        KsepStringFree((UNICODE_STRING *)&a1[v5 + 2]);
      }
      if ( a1[v5 + 7] )
      {
        KsepStringFree((UNICODE_STRING *)&a1[v5 + 6]);
      }
    }
    KsepPoolFreePaged(a1);
  }
}

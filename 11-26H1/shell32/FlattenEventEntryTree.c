/*
 * XREFs of FlattenEventEntryTree @ 0x18019B948
 * Callers:
 *     FlushLookUpTableBucket @ 0x18019B8C4 (FlushLookUpTableBucket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlattenEventEntryTree(__int64 a1)
{
  __int64 *v1; // r8
  unsigned int v2; // edx
  __int64 v3; // r9
  __int64 *i; // rcx
  __int64 v6; // [rsp+8h] [rbp+8h] BYREF

  v6 = a1;
  v1 = &v6;
  v2 = 0;
  if ( a1 )
  {
    do
    {
      v3 = *(_QWORD *)(*v1 + 32);
      *(_QWORD *)(*v1 + 32) = 0LL;
      v1 = (__int64 *)(*v1 + 24);
      for ( i = v1; *i; i = (__int64 *)(*i + 32) )
        ;
      ++v2;
      *i = v3;
    }
    while ( *v1 );
  }
  return v2;
}

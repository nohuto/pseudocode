/*
 * XREFs of AslRegWildcardFindClose
 * Callers:
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingWildcardRegistryEntry
 * Callees:
 *     AslFree
 *     ZwClose
 */

void __fastcall AslRegWildcardFindClose(_QWORD *a1)
{
  _QWORD *v1; // rsi
  void *v3; // rcx
  _QWORD *v4; // rbx
  void *v5; // rdx

  if ( a1 )
  {
    v1 = (_QWORD *)*a1;
    if ( (_QWORD *)*a1 != a1 )
    {
      do
      {
        v3 = (void *)v1[4];
        if ( v3 )
        {
          ZwClose(v3);
          v1[4] = 0LL;
        }
        v4 = (_QWORD *)*v1;
        AslFree((__int64)v3, v1);
        v1 = v4;
      }
      while ( v4 != a1 );
    }
    v5 = (void *)a1[3];
    if ( v5 )
    {
      AslFree((__int64)a1, v5);
    }
    AslFree((__int64)a1, a1);
  }
}

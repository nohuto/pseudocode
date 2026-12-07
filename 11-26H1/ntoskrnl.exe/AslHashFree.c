/*
 * XREFs of AslHashFree
 * Callers:
 *     SdbCloseDatabaseRead
 *     SdbpReleaseSearchDBContext
 * Callees:
 *     AslFree
 */

void __fastcall AslHashFree(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // esi
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  if ( a1 )
  {
    v1 = a1;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v2 = 0;
      if ( *(int *)a1 > 0 )
      {
        do
        {
          a1 = v2;
          v3 = *(_QWORD **)(*(_QWORD *)(v1 + 8) + 8LL * v2);
          if ( v3 )
          {
            do
            {
              v4 = (_QWORD *)v3[2];
              AslFree(a1, v3);
              v3 = v4;
            }
            while ( v4 );
          }
          ++v2;
        }
        while ( v2 < *(_DWORD *)v1 );
      }
      AslFree(a1, *(void **)(v1 + 8));
    }
    AslFree(a1, (void *)v1);
  }
}

/*
 * XREFs of SdbpReleaseSearchDBContext
 * Callers:
 *     SdbGetDatabaseMatch
 *     SdbpCheckKObject
 * Callees:
 *     AslFree
 *     AslHashFree
 *     SdbpFreeAppAttributes
 */

void __fastcall SdbpReleaseSearchDBContext(__int64 a1)
{
  void *v1; // rdx
  _QWORD *v2; // rbx
  void *v3; // rdx
  _DWORD *v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rcx
  void *v8; // rdx
  void *v9; // rdx
  void *v10; // rdx
  void *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx

  if ( a1 )
  {
    v1 = *(void **)(a1 + 24);
    v2 = (_QWORD *)a1;
    if ( v1 )
    {
      AslFree(a1, v1);
      v2[3] = 0LL;
    }
    v3 = (void *)v2[8];
    if ( v3 )
    {
      AslFree(a1, v3);
      v2[8] = 0LL;
    }
    v4 = (_DWORD *)v2[9];
    if ( v4 )
    {
      if ( *v4 )
      {
        v5 = 0LL;
        do
        {
          v6 = 12 * v5;
          if ( (_DWORD *)((char *)v4 + ((48 * v5) | 8)) )
          {
            v7 = *(_QWORD *)&v4[v6 + 6];
            if ( v7 )
            {
              AslHashFree(v7);
              *(_QWORD *)&v4[v6 + 6] = 0LL;
            }
            a1 = *(_QWORD *)&v4[v6 + 8];
            if ( a1 )
            {
              AslHashFree(a1);
              *(_QWORD *)&v4[v6 + 8] = 0LL;
            }
            v8 = *(void **)&v4[v6 + 12];
            if ( v8 )
            {
              AslFree(a1, v8);
              *(_OWORD *)&v4[v6 + 10] = 0LL;
            }
          }
          v4 = (_DWORD *)v2[9];
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < *v4 );
      }
      AslFree(a1, v4);
      v2[9] = 0LL;
    }
    v9 = (void *)v2[4];
    if ( v9 )
    {
      AslFree(a1, v9);
      v2[4] = 0LL;
    }
    v10 = (void *)v2[5];
    if ( v10 )
    {
      AslFree(a1, v10);
      v2[5] = 0LL;
    }
    v11 = (void *)v2[6];
    if ( v11 )
    {
      AslFree(a1, v11);
      v2[6] = 0LL;
    }
    v12 = v2[11];
    if ( v12 )
    {
      SdbpFreeAppAttributes(v12);
      v2[11] = 0LL;
    }
    v13 = v2[12];
    if ( v13 )
    {
      SdbpFreeAppAttributes(v13);
      v2[12] = 0LL;
    }
  }
}

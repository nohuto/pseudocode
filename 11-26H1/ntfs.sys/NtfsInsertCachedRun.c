/*
 * XREFs of NtfsInsertCachedRun
 * Callers:
 *     NtfsRestoreCachedRunsOnKsr
 * Callees:
 *     NtfsInsertCachedRunInTier
 */

char __fastcall NtfsInsertCachedRun(__int64 **a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 **v7; // r10
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  _QWORD *v10; // rbp
  bool v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r9

  v7 = a1;
  if ( !a4 )
  {
    return 0;
  }
  v8 = (_QWORD *)(a2 + 512);
  for ( i = *(_QWORD **)(a2 + 512); i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 1;
    v11 = 0;
    v12 = 0LL;
    v13 = a3 + a4 - 1;
    v14 = a3;
    if ( i != (_QWORD *)8 )
    {
LABEL_5:
      if ( v10[4] )
      {
        v15 = v10 + 9;
        if ( !v12 )
        {
          v12 = v10 + 9;
        }
        while ( 1 )
        {
          v12 = (_QWORD *)*v12;
          if ( v12 == v15 )
          {
            break;
          }
          if ( v12[4] )
          {
            v16 = v12[2];
            if ( v13 >= v16 )
            {
              v17 = v12[3];
              if ( a3 <= v17 )
              {
                if ( (_QWORD *)*v12 != v15 )
                {
                  v11 = v13 > v17;
                }
                if ( a3 < v16 )
                {
                  v14 = v12[2];
                }
                if ( v13 > v17 )
                {
                  v13 = v12[3];
                }
                v18 = v13 - v14 + 1;
                if ( v14 != -1 )
                {
                  if ( !NtfsInsertCachedRunInTier(v7, (__int64)(i - 1), v14, v18, a5) )
                  {
                    return 0;
                  }
                  v7 = a1;
                  if ( v11 )
                  {
                    v14 = a3;
                    v13 = a3 + a4 - 1;
                    v11 = 0;
                    goto LABEL_5;
                  }
                }
                break;
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

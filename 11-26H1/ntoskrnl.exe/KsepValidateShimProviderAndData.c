/*
 * XREFs of KsepValidateShimProviderAndData
 * Callers:
 *     KseRegisterShimEx
 * Callees:
 *     <none>
 */

__int64 __fastcall KsepValidateShimProviderAndData(unsigned __int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int i; // r8d
  __int64 v5; // r10
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // r8d
  unsigned __int64 v14; // rcx

  if ( a1 && a3 && a2 )
  {
    for ( i = 0; i < *a2; ++i )
    {
      v5 = 74LL * i;
      v6 = *(_QWORD *)&a2[v5 + 6];
      if ( a1 >= v6 )
      {
        v7 = v6 + a2[v5 + 8];
        if ( a1 < v7 )
        {
          v8 = *(_QWORD *)(a3 + 48);
          v9 = v8;
          if ( !v8 )
          {
            return 0LL;
          }
          v10 = 0;
          while ( v9 && *(_DWORD *)v9 != 4 )
          {
            v11 = *(_QWORD *)(v9 + 16);
            v12 = v11;
            if ( !v11 )
            {
              return 0LL;
            }
            v13 = 0;
            while ( v12 && *(_DWORD *)v12 != 2 )
            {
              v14 = *(_QWORD *)(v12 + 16);
              if ( !v14 || v14 < v6 && v14 >= v7 )
              {
                return 0LL;
              }
              v12 = v11 + 32LL * (unsigned int)++v13;
            }
            v9 = v8 + 24LL * (unsigned int)++v10;
          }
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}

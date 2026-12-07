/*
 * XREFs of PpmHeteroHgsGetContainmentType
 * Callers:
 *     PpmHeteroHgsUpdateContainmentConfiguration
 * Callees:
 *     <none>
 */

void __fastcall PpmHeteroHgsGetContainmentType(unsigned __int16 *a1, unsigned int *a2)
{
  unsigned int v2; // r10d
  unsigned int v5; // r8d
  __int64 v6; // r9
  unsigned __int16 v7; // si
  unsigned __int16 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r14
  unsigned __int16 *v11; // rbp
  unsigned __int16 i; // dx
  __int64 v13; // rcx

  v2 = 0;
  for ( *a2 = 3; v2 < PpmParkNumNodes; ++v2 )
  {
    v5 = 0;
    v6 = *(_QWORD *)(1264LL * v2 + PpmParkNodes + 1240);
    while ( v5 < *(_DWORD *)v6 )
    {
      if ( v6 )
      {
        v7 = *a1;
        v8 = a1;
        v9 = 264LL * v5;
        v10 = v9 + v6;
        v11 = (unsigned __int16 *)(v6 + v9 + 16);
        if ( *a1 >= *(_WORD *)(v9 + v6 + 16) )
        {
          v7 = *(_WORD *)(v9 + v6 + 16);
        }
        else
        {
          v8 = (unsigned __int16 *)(v6 + v9 + 16);
        }
        for ( i = 0; i < v7; ++i )
        {
          v13 = *(_QWORD *)&a1[4 * i + 4];
          if ( (v13 & *(_QWORD *)(v10 + 8LL * i + 24)) != v13 )
          {
            goto LABEL_5;
          }
        }
        if ( v8 != v11 )
        {
          while ( i < *v8 )
          {
            if ( *(_QWORD *)&a1[4 * i + 4] )
            {
              goto LABEL_5;
            }
            ++i;
          }
        }
        *a2 = v5;
        *(_BYTE *)(v6 + 808) = 1;
        *(_DWORD *)(v6 + 812) = *a2;
        break;
      }
LABEL_5:
      ++v5;
    }
  }
}

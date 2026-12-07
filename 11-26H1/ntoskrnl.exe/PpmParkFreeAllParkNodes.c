/*
 * XREFs of PpmParkFreeAllParkNodes
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     PpmParkFreeParkNodes
 */

void __fastcall PpmParkFreeAllParkNodes(_BYTE *P, unsigned int a2, _BYTE *a3, unsigned int a4, char a5)
{
  unsigned int i; // r8d
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned int j; // r9d
  __int64 v12; // rbp
  __int64 v13; // rdi

  if ( P )
  {
    if ( a3 )
    {
      for ( i = 0; i < a2; ++i )
      {
        v9 = 1264LL * i;
        if ( *(_QWORD *)&a3[v9 + 1072] == *(_QWORD *)&P[v9 + 1072] )
        {
          *(_QWORD *)&P[v9 + 1072] = 0LL;
        }
        if ( *(_QWORD *)&a3[v9 + 1248] == *(_QWORD *)&P[v9 + 1248] )
        {
          *(_QWORD *)&P[v9 + 1248] = 0LL;
        }
        v10 = (unsigned __int8)a3[v9 + 10];
        if ( (unsigned __int8)v10 >= P[v9 + 10] )
        {
          v10 = (unsigned __int8)P[v9 + 10];
        }
        for ( j = 0; j < v10; ++j )
        {
          v12 = *(_QWORD *)&P[v9 + 1256];
          v13 = 624LL * j;
          if ( *(_QWORD *)(*(_QWORD *)&a3[v9 + 1256] + v13 + 552) == *(_QWORD *)(v13 + v12 + 552) )
          {
            *(_QWORD *)(v13 + v12 + 552) = 0LL;
          }
        }
      }
    }
  }
  PpmParkFreeParkNodes(P, a2);
  if ( !a5 )
  {
    PpmParkFreeParkNodes(a3, a4);
  }
}

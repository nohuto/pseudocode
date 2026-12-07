/*
 * XREFs of PpmParkFreeParkNodes
 * Callers:
 *     PpmParkFreeAllParkNodes
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PpmParkFreeParkNodes(_BYTE *P, unsigned int a2)
{
  unsigned int i; // esi
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  unsigned int j; // ebp
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( P )
  {
    for ( i = 0; i < a2; ++i )
    {
      v5 = 1264LL * i;
      v6 = *(void **)&P[v5 + 1072];
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 'pMPP');
      }
      v7 = *(void **)&P[v5 + 1248];
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 'pMPP');
      }
      v8 = *(void **)&P[v5 + 1240];
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'pMPP');
      }
      for ( j = 0; j < (unsigned __int8)P[v5 + 10]; ++j )
      {
        v10 = *(void **)(624LL * j + *(_QWORD *)&P[v5 + 1256] + 552);
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 'pMPP');
        }
      }
      v11 = *(void **)&P[v5 + 1216];
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'pMPP');
      }
    }
    v12 = (void *)*((_QWORD *)P + 157);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 'pMPP');
    }
    ExFreePoolWithTag(P, 'pMPP');
  }
}

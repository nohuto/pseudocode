/*
 * XREFs of PpmHeteroCompleteInitTablePhase
 * Callers:
 *     PpmHeteroCheckInitTableBitIntel
 * Callees:
 *     PpmEventHeteroCapabilityInitTable
 *     PpmEventWpsInitTableSnapshots
 */

void __fastcall PpmHeteroCompleteInitTablePhase(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // r9d
  int v4; // r15d
  unsigned int v5; // eax
  __int64 i; // r10
  unsigned int v7; // esi
  unsigned __int8 v8; // r11
  unsigned __int8 v9; // di
  __int64 v10; // rbp
  __int64 v11; // r14
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // cl

  v1 = PpmHeteroInitTableCollection;
  if ( PpmHeteroInitTableCollection && !*(_BYTE *)(PpmHeteroInitTableCollection + 16) )
  {
    v3 = *(_DWORD *)PpmHeteroInitTableCollection;
    v4 = *(_DWORD *)(PpmHeteroInitTableCollection + 4);
    *(_BYTE *)(PpmHeteroInitTableCollection + 16) = 1;
    v5 = *(_DWORD *)a1;
    PpmHeteroInitTableState = 2;
    if ( v3 >= v5 )
    {
      v3 = v5;
    }
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      v7 = *(_DWORD *)(v1 + 8);
      v8 = 0;
      v9 = 0;
      v10 = 0LL;
      if ( v7 )
      {
        v11 = (unsigned int)(i * v4);
        do
        {
          v12 = *(_BYTE *)(v11 + *(_QWORD *)(v1 + 24 * v10 + 24));
          if ( v12 <= v8 )
          {
            v12 = v8;
          }
          v8 = v12;
          v13 = *(_BYTE *)(v11 + *(_QWORD *)(v1 + 24 * v10 + 32));
          if ( v13 <= v9 )
          {
            v13 = v9;
          }
          v10 = (unsigned int)(v10 + 1);
          v9 = v13;
        }
        while ( (unsigned int)v10 < v7 );
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4 * i) = v8;
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * i) = v9;
    }
    *(_BYTE *)(a1 + 8) = 1;
    PpmEventWpsInitTableSnapshots(0);
    PpmEventHeteroCapabilityInitTable(a1, 0);
  }
}

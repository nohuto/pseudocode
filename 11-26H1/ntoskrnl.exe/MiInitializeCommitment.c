/*
 * XREFs of MiInitializeCommitment
 * Callers:
 *     MiInitializePartition
 *     MiInitNucleus
 * Callees:
 *     MiChargeCommit
 *     MiIncreaseCommitLimits
 */

void __fastcall MiInitializeCommitment(__int64 a1)
{
  unsigned __int64 v1; // rdi
  char v3; // al
  __int64 v4; // rsi
  int v5; // edx
  __int64 v6; // r9
  __int64 i; // rcx
  unsigned int j; // r8d
  __int64 v9; // rax

  v1 = *(_QWORD *)(a1 + 22288);
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    *(_QWORD *)(a1 + 17280) = (-(__int64)(v1 < 0x4000) & 0xFFFFFFFFFFFFFC00uLL) + 1280;
  }
  else
  {
    *(_QWORD *)(a1 + 17280) = 0LL;
  }
  v3 = *(_BYTE *)(a1 + 647);
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 592) = 1LL;
  *(_BYTE *)(a1 + 647) = v3 & 0xF9 | 4;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 584) = a1;
  *(_DWORD *)(a1 + 640) = 0;
  *(_BYTE *)(a1 + 644) = -1;
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 618) = 6;
  *(_DWORD *)(a1 + 620) = 0;
  *(_QWORD *)(a1 + 632) = a1 + 624;
  *(_QWORD *)(a1 + 624) = a1 + 624;
  v4 = *(_QWORD *)(a1 + 22464);
  v5 = (unsigned __int16)KeNumberNodes;
  v6 = *(_QWORD *)(a1 + 16);
  if ( KeNumberNodes )
  {
    do
    {
      for ( i = 0LL; i != 2; ++i )
      {
        for ( j = 0; j < dword_140E2DB4C; v4 += *(unsigned __int16 *)(*(_QWORD *)(v6 + 8 * i + 13856) + 16 * v9) )
        {
          v9 = j++;
        }
      }
      v6 += 56320LL;
      --v5;
    }
    while ( v5 );
  }
  *(_QWORD *)(a1 + 22528) = v4;
  MiIncreaseCommitLimits(a1, v1, v1, 0LL, 0, 0LL);
  if ( v1 != v4 )
  {
    MiChargeCommit((ULONG_PTR *)a1, v1 - v4, 2);
  }
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    qword_140E36A58 = *(_QWORD *)(a1 + 23104) - qword_140E36A70 - qword_140E3DC40;
  }
}

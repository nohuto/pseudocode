/*
 * XREFs of MiUpdateRetpolineImportFixups
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 * Callees:
 *     RtlApplyImportRelocationToPage
 */

char __fastcall MiUpdateRetpolineImportFixups(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  BOOL v7; // ebp
  unsigned int *v8; // rbx
  char v9; // r14
  unsigned int *v10; // rdi
  unsigned int *v11; // rbx
  int v12; // esi

  LOBYTE(v3) = KiSpeculationFeatures;
  v7 = 1;
  v8 = *(unsigned int **)(a2 + 8LL * a3 + 64);
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    v3 = -*(_QWORD *)(a2 + 16);
    v7 = *(_QWORD *)(a2 + 16) != 0LL;
  }
  if ( v8 )
  {
    if ( *((_WORD *)v8 + 3) == 3 )
    {
      RtlApplyImportRelocationToPage(
        a1,
        a3 << 12,
        a2,
        *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
        v8 + 2,
        v7,
        1,
        v9);
    }
    v3 = *(unsigned __int16 *)v8;
    v10 = v8 + 3;
    v11 = (unsigned int *)((char *)v8 + v3 + 12);
    if ( v10 < v11 )
    {
      v12 = a3 << 12;
      do
      {
        LOBYTE(v3) = RtlApplyImportRelocationToPage(
                       a1,
                       v12,
                       a2,
                       *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
                       v10++,
                       v7,
                       0,
                       v9);
      }
      while ( v10 < v11 );
    }
  }
  return v3;
}

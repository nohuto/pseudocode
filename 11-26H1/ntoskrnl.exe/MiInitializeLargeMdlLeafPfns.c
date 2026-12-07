/*
 * XREFs of MiInitializeLargeMdlLeafPfns
 * Callers:
 *     MiInitializeFastLargePagesMdlPfns
 *     MiInitializeLargeMdlLeafPfnsWorker
 * Callees:
 *     MiGetPfnPageSizeIndex
 *     MiInitializeMdlLeafPfns
 *     MiMakeDemandZeroPte
 *     MiMakeMdlPfnsDesiredSize
 */

void __fastcall MiInitializeLargeMdlLeafPfns(__int64 a1, int a2, int a3, unsigned __int64 a4)
{
  unsigned __int64 DemandZeroPte; // rbx
  unsigned int v9; // edx
  __int64 i; // r14
  __int64 *v11; // rdi
  __int64 v12; // r14
  int PfnPageSizeIndex; // eax

  if ( (a2 & 0x80000200) != 0 )
  {
    DemandZeroPte = 0LL;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  if ( a2 < 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      v9 = 2;
LABEL_11:
      MiMakeMdlPfnsDesiredSize(a1, v9);
      goto LABEL_12;
    }
    if ( (a2 & 0x1000000) != 0 )
    {
      v9 = 1;
      goto LABEL_11;
    }
    if ( (a2 & 0x2000000) != 0 )
    {
      v9 = 0;
      goto LABEL_11;
    }
  }
LABEL_12:
  for ( i = *(_QWORD *)(a1 + 112); i != 0x3FFFFFFFFFLL; i = v12 & 0xFFFFFFFFFFLL )
  {
    v11 = (__int64 *)(48 * i - 0x220000000000LL);
    v12 = *v11;
    PfnPageSizeIndex = MiGetPfnPageSizeIndex((__int64)v11);
    MiInitializeMdlLeafPfns((__int64)v11, MiPageSizes[PfnPageSizeIndex], a4, DemandZeroPte, a2, a3);
  }
}

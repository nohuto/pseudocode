/*
 * XREFs of MiTimeToWriteMemory
 * Callers:
 *     MiComputeSoloZeroingTime
 *     MiEstimateTimeToFillPfns
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiTimeToWriteMemory(unsigned int a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v17; // rax

  v5 = a3;
  v6 = a4;
  v7 = *(_QWORD *)(384LL * a1 + qword_140E2DA78 + 376);
  if ( !v7 )
  {
    goto LABEL_6;
  }
  if ( a2 == 3 )
  {
    v8 = 0;
    v9 = v7 + 56 * v5 + 72;
    v10 = v7 + 56 * v5;
    while ( 1 )
    {
      v11 = 168LL * v8;
      v12 = *(_QWORD *)(v10 + v11 + 120);
      v13 = v11 + v9;
      if ( v12 )
      {
        break;
      }
      if ( (int)++v8 >= 3 )
      {
        goto LABEL_6;
      }
    }
  }
  else
  {
    v17 = 56 * (v5 + 2LL * a2 + a2);
    v13 = v17 + v7 + 72;
    v12 = *(_QWORD *)(v17 + v7 + 120);
    if ( !v12 )
    {
      goto LABEL_6;
    }
  }
  v15 = *(_QWORD *)(v13 + 8);
  if ( v15 )
  {
    v14 = *(_QWORD *)(v12 + 8 * v6);
    return a5 * v14 / v15;
  }
LABEL_6:
  v14 = 1216LL;
  v15 = 0x200000LL;
  return a5 * v14 / v15;
}

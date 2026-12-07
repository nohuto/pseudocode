/*
 * XREFs of MiMergeCalibrationResults
 * Callers:
 *     MiZeroPageCalibrate
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIsCalibrationWorthwhile
 */

void __fastcall MiMergeCalibrationResults(int **a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int v6; // edi
  LONG *v7; // rbp
  KIRQL v12; // r14
  void *v13; // rdi
  __int64 v14; // r8
  int v15; // esi
  __int64 v16; // r9
  __int64 v17; // r10
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // rax

  v6 = *(_DWORD *)a4;
  v7 = (LONG *)(a2 + 64);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 64));
  if ( a6 || (unsigned int)MiIsCalibrationWorthwhile(a3, v6, *(_DWORD *)(*((_QWORD *)*a1 + 17) + 56LL), 1) )
  {
    v13 = *(void **)(a3 + 48);
    v14 = 0LL;
    *(_OWORD *)a3 = *(_OWORD *)a4;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a4 + 16);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(a4 + 32);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a4 + 48);
    v15 = **a1;
    do
    {
      v16 = *(_QWORD *)(a3 + 48);
      v17 = *(unsigned int *)(a3 + 8 * v14 + 36);
      if ( v16 )
      {
        v18 = (unsigned __int64)a1[37] / *(_QWORD *)(v16 + 16LL * (unsigned int)(v17 - 1) + 8);
      }
      else
      {
        v18 = 0x200000uLL / MiUnmeasuredTimeToZeroOneLargePage[a5];
      }
      *(_QWORD *)(a3 + 8 * v14 + 16) = v18;
      v19 = v18 * v17;
      v20 = (v15 != 0) + 72LL + 2 * v14;
      if ( *(_QWORD *)(a2 + 8 * v20) < v19 )
      {
        *(_QWORD *)(a2 + 8 * v20) = v19;
      }
      ++v14;
    }
    while ( v14 != 2 );
  }
  else
  {
    v13 = *(void **)(a4 + 48);
  }
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v12);
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
}

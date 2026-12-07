/*
 * XREFs of MiMakeSystemLeavesNonZero
 * Callers:
 *     MiComputePxeWalkAction
 *     MiCreateSystemPageTable
 * Callees:
 *     MiIncreaseUsedPtes
 *     MiLockNestedPageTable
 *     MiMakeDemandZeroPte
 *     MiReadPteShadow
 *     MiUnlockPageTableInternal
 */

void __fastcall MiMakeSystemLeavesNonZero(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbp
  unsigned __int64 v7; // r14
  __int64 DemandZeroPte; // r9
  __int64 *v9; // r10
  __int64 PteShadow; // rax
  __int64 *v11; // r11
  __int64 v12; // rcx

  v3 = 0;
  v4 = a3;
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    MiLockNestedPageTable(*(_QWORD *)(a1 + 32), a2);
  }
  v7 = *(_QWORD *)(a1 + 8 * v4 + 120);
  if ( v7 > (*(_QWORD *)(a1 + 8 * v4 + 88) & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
  {
    v7 = *(_QWORD *)(a1 + 8 * v4 + 88) & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  DemandZeroPte = MiMakeDemandZeroPte(16);
  if ( (unsigned __int64)v9 <= v7 )
  {
    do
    {
      PteShadow = *v9;
      v11 = v9;
      if ( (unsigned __int64)v9 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v9 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)v9, *v9);
      }
      if ( !PteShadow )
      {
        *v9 = DemandZeroPte;
      }
      v12 = v3 + 1;
      if ( PteShadow )
      {
        v12 = v3;
      }
      ++v9;
      v3 = v12;
    }
    while ( (unsigned __int64)v9 <= v7 );
    if ( (_DWORD)v12 && (_DWORD)v4 != 4 )
    {
      MiIncreaseUsedPtes(v12, (((unsigned __int64)v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v12, 2);
    }
  }
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), a2);
  }
}

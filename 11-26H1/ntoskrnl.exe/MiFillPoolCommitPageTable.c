/*
 * XREFs of MiFillPoolCommitPageTable
 * Callers:
 *     MiCommitPoolMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiAssignNonPagedPoolPte
 *     MiDecreaseUsedPtes
 *     MiLockPoolCommitPageTable
 *     MiLockPoolCommitWs
 *     MiMakeDemandZeroPte
 *     MiUnlockPageTableInternal
 *     MiUnlockPoolCommitWs
 *     MiWorkingSetIsContended
 */

void __fastcall MiFillPoolCommitPageTable(__int64 a1)
{
  __int64 v2; // r15
  unsigned int v3; // esi
  char v4; // bp
  unsigned __int64 v5; // r8
  ULONG_PTR v6; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int16 v11; // ax
  __int64 v12; // rcx
  LOGICAL ShouldYieldProcessor; // eax

  if ( (*(_BYTE *)(a1 + 100) & 4) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v3 = 0;
    v4 = 0;
    v5 = 0xFFFFF68000000000uLL;
    while ( 1 )
    {
      v6 = *(_QWORD *)(a1 + 56);
      if ( !v6 )
      {
        return;
      }
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 )
      {
        v8 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( v8 == v7 )
        {
          goto LABEL_6;
        }
        if ( v3 )
        {
          MiDecreaseUsedPtes(v8, v7, v3);
          v3 = 0;
        }
        MiUnlockPageTableInternal(v2, *(_QWORD *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
      if ( !(unsigned int)MiLockPoolCommitPageTable(a1, v6) )
      {
        KeBugCheckEx(0x1Au, 0x530AuLL, v6, 0LL, 0LL);
      }
LABEL_6:
      v9 = *(_QWORD *)v6;
      if ( !*(_QWORD *)v6 )
      {
        goto LABEL_11;
      }
      if ( qword_140E2DB00 )
      {
        if ( (v9 & 0x10) != 0 )
        {
          v9 &= ~0x10uLL;
        }
        else
        {
          v9 &= qword_140E2DB08;
        }
      }
      v9 = (v9 >> 24) & 0x7FFFFFFFFFLL;
      if ( v9 == 0x7FFFFFFFFFLL )
      {
        v10 = 0LL;
      }
      else
      {
LABEL_11:
        v10 = 8 * v9 - 0x94000000000LL;
      }
      *(_QWORD *)(a1 + 56) = v10;
      v11 = *(_WORD *)(a1 + 100);
      if ( (v11 & 1) != 0 )
      {
        ++v3;
        *(_QWORD *)v6 = 0LL;
        if ( v9 == 0x7FFFFFFFFFLL )
        {
          MiDecreaseUsedPtes(0x7FFFFFFFFFLL, *(_QWORD *)(a1 + 88), v3);
          v3 = 0;
        }
      }
      else
      {
        if ( (v11 & 2) != 0 )
        {
          *(_QWORD *)v6 = MiMakeDemandZeroPte((unsigned __int8)v11 >> 3, v7, v5, 0x7FFFFFFFFFLL);
LABEL_15:
          ++*(_QWORD *)(a1 + 48);
          goto LABEL_16;
        }
        if ( (unsigned int)MiAssignNonPagedPoolPte(a1, (__int64)(v6 << 25) >> 16) )
        {
          goto LABEL_15;
        }
      }
LABEL_16:
      ++v4;
      v5 = 0xFFFFF68000000000uLL;
      if ( *(_QWORD *)(a1 + 56) )
      {
        if ( (v4 & 0xF) == 0 && *(_BYTE *)(a1 + 103) < 2u )
        {
          if ( MiWorkingSetIsContended(v2, 0)
            || (ShouldYieldProcessor = KeShouldYieldProcessor(), v5 = 0xFFFFF68000000000uLL, ShouldYieldProcessor) )
          {
            if ( v3 )
            {
              MiDecreaseUsedPtes(v12, *(_QWORD *)(a1 + 88), v3);
              v3 = 0;
            }
            MiUnlockPoolCommitWs(a1);
            MiLockPoolCommitWs(a1);
            v5 = 0xFFFFF68000000000uLL;
          }
        }
      }
    }
  }
}

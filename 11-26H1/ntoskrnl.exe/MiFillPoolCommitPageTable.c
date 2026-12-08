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
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int16 v10; // ax
  __int64 v11; // rcx

  if ( (*(_BYTE *)(a1 + 100) & 4) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v5 = *(_QWORD *)(a1 + 56);
      if ( !v5 )
      {
        return;
      }
      v6 = *(_QWORD *)(a1 + 88);
      if ( v6 )
      {
        v7 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( v7 == v6 )
        {
          goto LABEL_6;
        }
        if ( v3 )
        {
          MiDecreaseUsedPtes(v7, v6, v3);
          v3 = 0;
        }
        MiUnlockPageTableInternal(v2, *(_QWORD *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
      if ( !(unsigned int)MiLockPoolCommitPageTable(a1, v5) )
      {
        KeBugCheckEx(0x1Au, 0x530AuLL, v5, 0LL, 0LL);
      }
LABEL_6:
      v8 = *(_QWORD *)v5;
      if ( !*(_QWORD *)v5 )
      {
        goto LABEL_11;
      }
      if ( qword_140E2DB00 )
      {
        if ( (v8 & 0x10) != 0 )
        {
          v8 &= ~0x10uLL;
        }
        else
        {
          v8 &= qword_140E2DB08;
        }
      }
      v8 = (v8 >> 24) & 0x7FFFFFFFFFLL;
      if ( v8 == 0x7FFFFFFFFFLL )
      {
        v9 = 0LL;
      }
      else
      {
LABEL_11:
        v9 = 8 * v8 - 0x94000000000LL;
      }
      *(_QWORD *)(a1 + 56) = v9;
      v10 = *(_WORD *)(a1 + 100);
      if ( (v10 & 1) != 0 )
      {
        ++v3;
        *(_QWORD *)v5 = 0LL;
        if ( v8 == 0x7FFFFFFFFFLL )
        {
          MiDecreaseUsedPtes(0x7FFFFFFFFFLL, *(_QWORD *)(a1 + 88), v3);
          v3 = 0;
        }
      }
      else
      {
        if ( (v10 & 2) != 0 )
        {
          *(_QWORD *)v5 = MiMakeDemandZeroPte((unsigned __int8)v10 >> 3);
LABEL_15:
          ++*(_QWORD *)(a1 + 48);
          goto LABEL_16;
        }
        if ( (unsigned int)MiAssignNonPagedPoolPte(a1, (__int64)(v5 << 25) >> 16) )
        {
          goto LABEL_15;
        }
      }
LABEL_16:
      ++v4;
      if ( *(_QWORD *)(a1 + 56)
        && (v4 & 0xF) == 0
        && *(_BYTE *)(a1 + 103) < 2u
        && (MiWorkingSetIsContended(v2, 0) || KeShouldYieldProcessor()) )
      {
        if ( v3 )
        {
          MiDecreaseUsedPtes(v11, *(_QWORD *)(a1 + 88), v3);
          v3 = 0;
        }
        MiUnlockPoolCommitWs(a1);
        MiLockPoolCommitWs(a1);
      }
    }
  }
}

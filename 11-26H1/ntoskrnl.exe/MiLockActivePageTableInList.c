/*
 * XREFs of MiLockActivePageTableInList
 * Callers:
 *     MiFastTrimWorkingSet
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertActivePageTableLinksTail
 *     MiLockPageTableInternal
 *     MiRemoveActivePageTableLinks
 */

unsigned __int64 __fastcall MiLockActivePageTableInList(__int64 a1, unsigned __int8 a2, char a3, int a4)
{
  __int64 v4; // r12
  int v6; // ebp
  __int64 v7; // r15
  LONG *v8; // rdi
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // rax

  v4 = *(_QWORD *)(a1 + 16);
  v6 = a3 & 1;
  v7 = 3LL * a2;
  v8 = (LONG *)(v4 + 80 + 24LL * a2);
LABEL_2:
  ExAcquireSpinLockExclusiveAtDpcLevel(v8);
  v9 = *(_QWORD *)(v4 + 8 * v7 + 88);
  if ( v9 )
  {
    while ( 1 )
    {
      if ( !v9 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        goto LABEL_2;
      }
      v10 = *(_QWORD *)(v9 + 8) | 0x8000000000000000uLL;
      if ( !v6
        || (v15 = (__int64)(v10 << 25) >> 16 << 25 >> 16, v15 < 0xFFFFF68000000000uLL)
        || v15 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        if ( a4 || (unsigned int)MiLockPageTableInternal(a1, v10, 1) )
        {
          break;
        }
      }
      v16 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFLL;
      if ( v16 == 0x3FFFFFFFFFLL )
      {
        goto LABEL_10;
      }
      v9 = 48 * v16 - 0x220000000000LL;
    }
    v11 = *(_QWORD *)v9;
    v12 = *(_QWORD *)v9 >> 59;
    v13 = *(_QWORD *)v9 >> 49;
    if ( (*(_DWORD *)(v9 + 36) & 0x4000000) != 0 )
    {
      MiRemoveActivePageTableLinks(a1, v9, 1);
    }
    *(_QWORD *)v9 = v11 & 0xC001FFFFFFFFFFFFuLL | ((((unsigned __int64)(v12 & 7) << 10) | v13 & 0x3FF) << 49);
    MiInsertActivePageTableLinksTail(a1, v9, v12 & 7, 1);
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    return v10;
  }
  else
  {
LABEL_10:
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    return 0LL;
  }
}

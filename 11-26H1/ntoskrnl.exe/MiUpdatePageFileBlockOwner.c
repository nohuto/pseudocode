/*
 * XREFs of MiUpdatePageFileBlockOwner
 * Callers:
 *     MiDemoteCombinedPte
 *     MiTransferPageFileOwnership
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPageHashBugCheck
 *     MiWriteEntirePageHashEntry
 */

void __fastcall MiUpdatePageFileBlockOwner(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int a5)
{
  LONG *v9; // r14
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int *v14; // r8
  unsigned int v15; // r10d
  _OWORD v16[3]; // [rsp+30h] [rbp-38h] BYREF

  v16[0] = 0LL;
  if ( dword_140E36310 )
  {
    v9 = (LONG *)(a1 + 200);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 200));
    v10 = *(_QWORD *)(a1 + 184);
    if ( !v10 )
    {
      goto LABEL_13;
    }
    v11 = v10 + dword_140E3630C * a2;
    if ( (*(_QWORD *)(((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) == 0 )
    {
      goto LABEL_13;
    }
    v12 = *(_QWORD *)(v11 + 8);
    if ( !v12 )
    {
      goto LABEL_13;
    }
    v13 = a4 | 1;
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a5 )
      {
LABEL_13:
        ExReleaseSpinLockExclusiveFromDpcLevel(v9);
        return;
      }
    }
    else if ( v12 == v13 && *(_DWORD *)(v11 + 4) == a2 )
    {
      goto LABEL_12;
    }
    ++dword_140E2F1B4;
    if ( !dword_140E2F1A8 )
    {
      MiWriteEntirePageHashEntry((__int64)v16, (unsigned int *)v11);
      DWORD1(v16[0]) = v14[1];
      *((_QWORD *)&v16[0] + 1) = v13;
      MiPageHashBugCheck(v15, a2, v14, (unsigned int *)v16, 1);
    }
LABEL_12:
    LODWORD(v16[0]) = *(_DWORD *)v11;
    *((_QWORD *)&v16[0] + 1) = a3 | 1;
    DWORD1(v16[0]) = a2;
    MiWriteEntirePageHashEntry(v11, (unsigned int *)v16);
    goto LABEL_13;
  }
}

/*
 * XREFs of MiCommitEnclavePages
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     KeShouldYieldProcessor
 *     MiAddPagesToEnclave
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiReadPteShadow
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiCommitEnclavePages(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6)
{
  int v6; // r14d
  ULONG_PTR v7; // r15
  ULONG_PTR v8; // r12
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  struct _LIST_ENTRY **p_Blink; // rsi
  __int64 v13; // rdx
  KIRQL v14; // r13
  __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // rax

  if ( a5 != 4096 )
  {
    return 3221225715LL;
  }
  v6 = a6;
  if ( (a6 & 7) == 0 || a6 > 7 || (a6 & 5) == 5 )
  {
    return 3221225714LL;
  }
  v7 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = v7;
  v10 = 0LL;
  v11 = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v14 = MiLockWorkingSetShared((__int64)p_Blink);
  if ( v7 > v8 )
  {
    goto LABEL_15;
  }
  do
  {
    if ( (v9 & 0x78) != 0 || v9 == v7 )
    {
      if ( !v11 )
      {
        goto LABEL_8;
      }
      goto LABEL_17;
    }
    if ( MiWorkingSetIsContended((__int64)p_Blink, 0) || KeShouldYieldProcessor() )
    {
LABEL_30:
      if ( v11 )
      {
        MiUnlockPageTableInternal((__int64)p_Blink, v11);
      }
      LOBYTE(v13) = v14;
      MiUnlockWorkingSetShared(p_Blink, v13);
      MiLockWorkingSetShared((__int64)p_Blink);
      goto LABEL_8;
    }
    if ( v11 )
    {
      if ( (unsigned int)MiPageTableLockIsContended((__int64)p_Blink, v11) )
      {
        goto LABEL_30;
      }
LABEL_17:
      if ( (v9 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      MiUnlockPageTableInternal((__int64)p_Blink, v11);
    }
LABEL_8:
    v11 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(v9, (*(_DWORD *)(a2 + 48) >> 10) & 0x7F, v14, 0);
LABEL_9:
    v15 = *(_QWORD *)v9;
    if ( v9 >= 0xFFFFF6FB7DBED000uLL && v9 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      LOBYTE(v15) = MiReadPteShadow(v9, *(_QWORD *)v9);
    }
    v16 = (v15 & 1) == 0;
    v17 = v10 + 1;
    if ( !v16 )
    {
      v17 = v10;
    }
    v9 += 8LL;
    v10 = v17;
  }
  while ( v9 <= v8 );
  v6 = a6;
  if ( v11 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v11);
  }
LABEL_15:
  LOBYTE(v13) = v14;
  MiUnlockWorkingSetShared(p_Blink, v13);
  if ( v10 )
  {
    return MiAddPagesToEnclave(a2, v10, v7, v8, v6);
  }
  else
  {
    return 0LL;
  }
}

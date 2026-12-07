/*
 * XREFs of MiVadRangeIsIoSpace
 * Callers:
 *     MiCopyVmLockVad
 * Callees:
 *     KeShouldYieldProcessor
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

unsigned __int64 __fastcall MiVadRangeIsIoSpace(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // r15
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rsi
  struct _LIST_ENTRY **p_Blink; // rbp
  __int64 v9; // rdx
  KIRQL v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // rdx

  v3 = a2;
  v4 = a3;
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (((a2 + a3 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v10 = MiLockWorkingSetShared((__int64)p_Blink);
  if ( v5 > v6 )
  {
    goto LABEL_2;
  }
  do
  {
    if ( v7 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_7;
      }
      MiUnlockPageTableInternal((__int64)p_Blink, v7);
    }
    v7 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiMakeSystemAddressValid(v5, 0, v10, 0);
LABEL_7:
    v14 = (*(_QWORD *)v5 >> 12) & 0xFFFFFFFFFFLL;
    if ( v14 > qword_140E2DB60 || ((*(_QWORD *)(48 * v14 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      break;
    }
    v5 += 8LL;
    if ( (v5 & 0x78) == 0
      && (MiWorkingSetIsContended((__int64)p_Blink, 0)
       || (unsigned int)MiPageTableLockIsContended((__int64)p_Blink, v7)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTableInternal((__int64)p_Blink, v7);
      LOBYTE(v15) = v10;
      MiUnlockWorkingSetShared((__int64)p_Blink, v15);
      v7 = 0LL;
      MiLockWorkingSetShared((__int64)p_Blink);
    }
  }
  while ( v5 <= v6 );
  v4 = a3;
  v3 = a2;
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)p_Blink, v7);
  }
LABEL_2:
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared((__int64)p_Blink, v9);
  v11 = (__int64)(v5 << 25) >> 16;
  if ( v11 < v3 )
  {
    return 0LL;
  }
  v12 = v11 - v3;
  if ( v12 > v4 )
  {
    return v4;
  }
  return v12;
}

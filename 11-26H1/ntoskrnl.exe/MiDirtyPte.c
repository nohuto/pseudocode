/*
 * XREFs of MiDirtyPte
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiDirtyPte(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  char v5; // r8
  unsigned __int64 v6; // rbp
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx

  if ( (a3 & 0x40) != 0 || (a3 & 2) != 0 || (a3 & 0x800) == 0 )
  {
    v5 = RtlpInterceptorRoutines;
  }
  else
  {
    v5 = a3 | 0x62;
  }
  if ( (v5 & 1) != 0 )
  {
    v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v7 = MiLockWorkingSetShared((_KPROCESS *)a1);
    MiLockPageTableInternal(a1, v6, 0);
    v8 = *(_QWORD *)a2;
    if ( (*(_QWORD *)a2 & 1) != 0 )
    {
      if ( (v8 & 0x42) != 0 || (v8 & 0x800) == 0 )
      {
        v9 = *(_QWORD *)&RtlpInterceptorRoutines;
      }
      else
      {
        v9 = v8 | 0x62;
      }
      if ( (v9 & 1) != 0 )
      {
        MiWriteValidPteNewProtection(a2, v9);
      }
    }
    MiUnlockPageTableInternal(a1, v6);
    LOBYTE(v10) = v7;
    MiUnlockWorkingSetShared(a1, v10);
  }
}

/*
 * XREFs of MiLockVirtualMemoryRevert
 * Callers:
 *     NtLockVirtualMemory
 * Callees:
 *     MiLockPageTableInternal
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockVa
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiLockVirtualMemoryRevert(__int64 a1)
{
  _KPROCESS *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14

  v2 = *(_KPROCESS **)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL;
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 )
  {
    do
    {
      v5 = v4 - 1;
      if ( _bittest64(*(const signed __int64 **)(a1 + 136), v4 - 1) )
      {
        v7 = *(_QWORD *)(a1 + 120);
        v8 = (v4 << 12) + v3;
        v9 = (((v8 - 4096) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
        if ( v7 != v9 )
        {
          if ( v7 )
          {
            MiUnlockPageTableInternal((__int64)v2, v7);
          }
          *(_QWORD *)(a1 + 120) = v9;
          MiLockPageTableInternal((__int64)v2, (((v8 - 4096) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL, 0);
        }
        MiUnlockVa((__int64)v2, v8 - 4096);
      }
      if ( (v5 & 0xF) == 0 && (unsigned int)MiLockVirtualMemoryGoodCitizen(a1, 0LL) )
      {
        MiLockWorkingSetShared(v2);
      }
      v4 = v5;
    }
    while ( v5 );
  }
  v6 = *(_QWORD *)(a1 + 120);
  if ( v6 )
  {
    MiUnlockPageTableInternal((__int64)v2, v6);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  LOBYTE(v6) = *(_BYTE *)(a1 + 112);
  MiUnlockWorkingSetShared((__int64)v2, v6);
}

/*
 * XREFs of MiUnlockVirtualAddreses
 * Callers:
 *     NtUnlockVirtualMemory
 * Callees:
 *     MiGetNextVad
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableInternal
 *     MiUnlockVa
 *     MiUnlockWorkingSetShared
 *     MiVadPagesTradable
 */

void __fastcall MiUnlockVirtualAddreses(__int64 a1)
{
  _KPROCESS *v2; // rbp
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 NextVad; // rax
  unsigned __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_KPROCESS **)(a1 + 104);
  v3 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL;
  v4 = 0LL;
  v5 = 0LL;
  *(_BYTE *)(a1 + 112) = MiLockWorkingSetShared(v2);
  while ( v3 <= *(_QWORD *)(a1 + 72) )
  {
    if ( v3 > v4 || !v5 )
    {
      if ( v5 )
      {
        NextVad = MiGetNextVad(v5);
      }
      else
      {
        NextVad = (__int64)MiLocateAddress(v3);
      }
      v5 = NextVad;
      if ( !MiVadPagesTradable(NextVad) )
      {
        break;
      }
      v4 = (*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) << 12;
    }
    v6 = *(_QWORD *)(a1 + 120);
    if ( v6 != ((v3 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      if ( v6 )
      {
        MiUnlockPageTableInternal((__int64)v2, v6);
      }
      *(_QWORD *)(a1 + 120) = MiLockLowestValidPageTableEx(
                                (__int64)v2,
                                ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                                &v9,
                                0);
    }
    MiUnlockVa((__int64)v2, v3);
    v3 += 4096LL;
    if ( (v3 & 0xF000) == 0 && (unsigned int)MiLockVirtualMemoryGoodCitizen(a1, 0LL) )
    {
      MiLockWorkingSetShared(v2);
    }
  }
  v7 = *(_QWORD *)(a1 + 120);
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)v2, v7);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  LOBYTE(v7) = *(_BYTE *)(a1 + 112);
  MiUnlockWorkingSetShared((__int64)v2, v7);
}

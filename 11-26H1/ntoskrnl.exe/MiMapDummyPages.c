/*
 * XREFs of MiMapDummyPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiComputeHash64
 *     MiGetAnyMultiplexedVm
 *     MiIncreaseUsedPtes
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiReservePtes
 *     MiSanitizeShadowPxe
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MxInstallMoreMemory
 */

void MiMapDummyPages()
{
  unsigned __int64 v0; // rdi
  char *AnyMultiplexedVm; // r14
  unsigned int i; // esi
  int v3; // r8d
  __int64 v4; // rdx
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v6; // r15
  char v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v0 = MiReservePtes((__int64)&qword_140E369E8, 3u);
  if ( !v0 )
  {
    MxInstallMoreMemory(6);
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  for ( i = 0; i < 3; ++i )
  {
    if ( i >= 2 )
    {
      v4 = qword_140E36430;
      v3 = -1610612732;
    }
    else
    {
      v3 = 536870913;
      v4 = *((_QWORD *)&MiState + 7 * i + 4944);
    }
    ValidPte = MiMakeValidPte(v0, v4, v3);
    v6 = ((v0 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v7 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v6, 0);
    v8 = 0;
    v14 = ValidPte;
    v9 = 0xFFFFF6FB7DBED000uLL;
    if ( v0 >= 0xFFFFF6FB7DBED000uLL )
    {
      v9 = 0xFFFFF6FB7DBED7F8uLL;
      if ( v0 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v8 = MiSanitizeShadowPxe(0xFFFFF6FB7DBED7F8uLL, (__int64)&v14);
        ValidPte = v14;
      }
    }
    *(_QWORD *)v0 = ValidPte;
    if ( v8 )
    {
      MiWritePteShadow(v0, ValidPte);
    }
    MiIncreaseUsedPtes(v9, v6, 1u, 6);
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v6);
    LOBYTE(v10) = v7;
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v10);
    v11 = (__int64)(v0 << 25) >> 16;
    if ( i >= 2 )
    {
      qword_140E36438 = (__int64)(v0 << 25) >> 16;
    }
    else
    {
      *((_QWORD *)&MiState + 7 * i + 4948) = v11;
      v12 = MiComputeHash64(v11);
      *(_QWORD *)((char *)&MiState + v13 + 39592) = v12;
    }
    v0 += 8LL;
  }
}

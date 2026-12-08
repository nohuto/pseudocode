/*
 * XREFs of MiDeleteBootRange
 * Callers:
 *     MmFreeBootRegistry
 *     MmFreeLoaderBlock
 * Callees:
 *     MiDecommitPages
 *     MiDriverPdeOkToDelete
 *     MiGetAnyMultiplexedVm
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiReturnSystemVa
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapReturnCharges
 */

void __fastcall MiDeleteBootRange(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned __int64 v4; // r12
  _KPROCESS *AnyMultiplexedVm; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  char v10; // r13
  volatile signed __int64 *v11; // rdi
  _KPROCESS *v12; // rax
  __int64 v13; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _KPROCESS *v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdx
  _OWORD v24[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v25; // [rsp+70h] [rbp-48h]
  unsigned __int64 v26; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+10h]

  v27 = a2;
  v25 = 0LL;
  v2 = a2;
  memset(v24, 0, sizeof(v24));
  v4 = (((a1 - 8 + 8 * a2) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  MiDecommitPages(a1, v6, 0LL, 0LL, 0LL, 32, 0LL, (__int64)v24);
  v7 = *(_QWORD *)&v24[0];
  if ( *(_QWORD *)&v24[0] != v2 )
  {
    v7 = v2;
  }
  *(_QWORD *)&v24[0] = v7;
  v8 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = MiLockWorkingSetShared(AnyMultiplexedVm);
  if ( v8 <= v4 )
  {
    v11 = 0LL;
    while ( 1 )
    {
      if ( (v8 & 0xFFF) != 0 )
      {
        if ( v11 )
        {
          break;
        }
      }
      else if ( v11 )
      {
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, (unsigned __int64)v11);
      }
      v11 = MiLockLowestValidPageTableEx((__int64)AnyMultiplexedVm, v8, &v26, 0);
      if ( v11 == (volatile signed __int64 *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
      {
        break;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, (unsigned __int64)v11);
      v11 = 0LL;
      v8 = (v8 & 0xFFFFFFFFFFFFF000uLL) + 4096;
LABEL_41:
      if ( v8 > v4 )
      {
        v2 = v27;
        if ( v11 )
        {
          MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, (unsigned __int64)v11);
        }
        goto LABEL_44;
      }
    }
    v9 = *(_QWORD *)v8;
    if ( v8 >= 0xFFFFF6FB7DBED000uLL && v8 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v9 & 1) == 0 )
      {
LABEL_40:
        v8 += 8LL;
        goto LABEL_41;
      }
      if ( (v9 & 0x20) == 0 || (v9 & 0x42) == 0 )
      {
        v12 = MiPteHasShadow();
        if ( v12 )
        {
          KernelWaitTime = v12[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v15 = *(_QWORD *)(KernelWaitTime + 8 * ((v8 >> 3) & 0x1FF));
            if ( (v15 & 0x20) != 0 )
            {
              v13 |= 0x20uLL;
            }
            v9 = v13 | 0x42;
            if ( (v15 & 0x42) == 0 )
            {
              v9 = v13;
            }
          }
        }
      }
    }
    if ( (v9 & 1) != 0 )
    {
      MiLockNestedPageTable((__int64)AnyMultiplexedVm, v8);
      v16 = *(_QWORD *)v8;
      if ( v8 >= 0xFFFFF6FB7DBED000uLL
        && v8 <= 0xFFFFF6FB7DBED7F8uLL
        && (v16 & 1) != 0
        && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0) )
      {
        v17 = MiPteHasShadow();
        if ( v17 )
        {
          v19 = v17[2].KernelWaitTime;
          if ( v19 )
          {
            v20 = *(_QWORD *)(v19 + 8 * ((v8 >> 3) & 0x1FF));
            if ( (v20 & 0x20) != 0 )
            {
              v18 |= 0x20uLL;
            }
            v16 = v18 | 0x42;
            if ( (v20 & 0x42) == 0 )
            {
              v16 = v18;
            }
          }
        }
      }
      v21 = (v16 >> 12) & 0xFFFFFFFFFFLL;
      if ( (*(_DWORD *)(48 * v21 - 0x220000000000LL + 36) & 0x4000000) != 0 )
      {
        v22 = *(_QWORD *)(48 * v21 - 0x220000000000LL) >> 36;
      }
      else
      {
        v22 = *(_QWORD *)(48 * v21 - 0x220000000000LL + 16) >> 17;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v8);
      if ( (v22 & 0x3FF) == 0 && (unsigned int)MiDriverPdeOkToDelete(v8) )
      {
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, (unsigned __int64)v11);
        LOBYTE(v23) = v10;
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v23);
        MiReturnSystemVa((__int64)(v8 << 25) >> 16 << 25 >> 16, ((__int64)(v8 << 25) >> 16 << 25 >> 16) + 0x200000, 11);
        v11 = 0LL;
        v10 = MiLockWorkingSetShared(AnyMultiplexedVm);
      }
    }
    goto LABEL_40;
  }
LABEL_44:
  LOBYTE(v9) = v10;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v9);
  MiUnmapReturnCharges((__int64)&MiSystemPartition, (unsigned __int64 *)v24);
  _InterlockedAdd64(&qword_140E36A58, -v2);
}

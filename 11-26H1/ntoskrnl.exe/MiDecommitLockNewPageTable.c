/*
 * XREFs of MiDecommitLockNewPageTable
 * Callers:
 *     MiDecommitPages
 * Callees:
 *     MiDecommitComputeCheckPte
 *     MiGetNextPageTable
 *     MiLockLowestValidPageTableEx
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiDecommitLockNewPageTable(__int64 a1)
{
  int v1; // edi
  _KPROCESS *v3; // rcx
  int v4; // edi
  char v5; // si
  unsigned __int64 NextPageTable; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v11; // edi
  volatile signed __int64 *v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 100);
  v3 = *(_KPROCESS **)(a1 + 32);
  v4 = v1 & 0xF0;
  if ( v4 == 96 && (v5 = 2, KeGetCurrentIrql() == 2) )
  {
    MiLockWorkingSetSharedAtDpc((__int64)v3);
  }
  else
  {
    v5 = MiLockWorkingSetShared(v3);
  }
  *(_BYTE *)(a1 + 101) = v5;
  if ( ((v4 - 64) & 0xFFFFFFDF) == 0 )
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = ((*(_QWORD *)(a1 + 80) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    *(_QWORD *)(a1 + 56) = v16;
    MiLockPageTableInternal(v15, v16, 0);
    return 1LL;
  }
  if ( ((v4 - 32) & 0xFFFFFFEF) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 100) & 4) == 0 )
    {
      MiMakeSystemAddressValid(
        *(_QWORD *)(a1 + 80),
        (*(_DWORD *)(*(_QWORD *)a1 + 48LL) >> 10) & 0x7F,
        v5,
        2 * !(*(_BYTE *)(a1 + 112) & 1));
      goto LABEL_8;
    }
    NextPageTable = MiGetNextPageTable(*(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 72), v5, 0, &v17);
    v7 = *(_QWORD *)(a1 + 24);
    v8 = *(_QWORD *)(a1 + 64);
    v9 = *(_QWORD *)(v7 + 24);
    if ( NextPageTable )
    {
      *(_QWORD *)(v7 + 24) = v9 + ((__int64)(NextPageTable - v8) >> 3);
      MiDecommitComputeCheckPte(a1, NextPageTable);
LABEL_8:
      *(_QWORD *)(a1 + 56) = ((*(_QWORD *)(a1 + 80) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      return 1LL;
    }
    *(_QWORD *)(v7 + 24) = v9 + ((*(_QWORD *)(a1 + 72) - v8) >> 3) + 1;
    return 0LL;
  }
  else
  {
    v11 = 0;
    while ( *(_QWORD *)(a1 + 64) <= *(_QWORD *)(a1 + 72) )
    {
      v12 = MiLockLowestValidPageTableEx(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 80), &v17, 0);
      v13 = (*(_QWORD *)(a1 + 64) >> 9) & 0x7FFFFFFFF8LL;
      *(_QWORD *)(a1 + 56) = v12;
      if ( v12 == (volatile signed __int64 *)(v13 - 0x98000000000LL) )
      {
        return 1;
      }
      MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), (unsigned __int64)v12);
      v14 = *(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL;
      *(_QWORD *)(a1 + 56) = 0LL;
      MiDecommitComputeCheckPte(a1, v14 + 4096);
    }
    return v11;
  }
}

/*
 * XREFs of MiCloneCaptureVadCommit
 * Callers:
 *     MiCloneAncillaryVadInfo
 * Callees:
 *     ExAllocatePoolMm
 *     MiCloneDiscardVadCommit
 *     MiGetNextPageTable
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MiCloneCaptureVadCommit(__int64 a1)
{
  _QWORD *PoolMm; // rax
  _QWORD *v3; // rbx
  struct _LIST_ENTRY **p_Blink; // r12
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r15
  char v7; // r13
  __int64 v8; // rsi
  __int64 NextPageTable; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  __int64 v12; // rdi
  int v13; // edi
  __int64 v15; // r8
  unsigned __int64 v16; // rax
  _QWORD *v17; // rax
  int v18; // [rsp+78h] [rbp+10h] BYREF
  __int64 v19; // [rsp+80h] [rbp+18h]

  PoolMm = ExAllocatePoolMm(
             64LL,
             144LL,
             1666607437LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v3 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  PoolMm[1] = 0LL;
  *PoolMm = 0LL;
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v5 = ((8 * ((*(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32)) & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL)
     - 0x98000000000LL;
  v6 = ((8 * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL)) & 0x7FFFFFFFFFFFFFLL)
     - 0x98000000000LL;
  v7 = MiLockWorkingSetExclusive((__int64)p_Blink);
  v8 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    if ( v5 > v6 || (NextPageTable = MiGetNextPageTable(v5, v6, v7, 4, &v18)) == 0 )
    {
      v13 = 0;
      MiUnlockWorkingSetExclusive((__int64)p_Blink, v7);
      goto LABEL_10;
    }
    v10 = v3[1];
    v11 = NextPageTable & 0xFFFFFFFFFFFFF000uLL;
    v12 = (__int64)(((NextPageTable & 0xFFFFFFFFFFFFF000uLL) << 25) - v8) >> 16;
    if ( !v10 )
    {
      break;
    }
    v15 = v3[v10 + 1];
    v16 = v15 & 0x1FFFFF;
    if ( v16 + 1 < v16 || v16 == 0x1FFFFF || (v15 & 0xFFFFFFFFFFE00000uLL) + ((v16 + 1) << 21) != v12 )
    {
      break;
    }
    v3[v10 + 1] = (v15 + 1) ^ (v15 ^ (v15 + 1)) & 0xFFFFFFFFFFE00000uLL;
LABEL_8:
    v5 = v11 + 4096;
  }
  if ( v10 != 16 )
  {
LABEL_7:
    v3[v10 + 2] = v12;
    ++v3[1];
    goto LABEL_8;
  }
  MiUnlockWorkingSetExclusive((__int64)p_Blink, v7);
  v17 = ExAllocatePoolMm(
          64LL,
          144LL,
          1666607437LL,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( v17 )
  {
    *v17 = v3;
    v3 = v17;
    v17[1] = 0LL;
    MiLockWorkingSetExclusive((__int64)p_Blink);
    v10 = v3[1];
    v8 = v19;
    goto LABEL_7;
  }
  v13 = -1073741670;
LABEL_10:
  *(_QWORD *)(a1 + 8) = v3;
  if ( v13 < 0 )
  {
    MiCloneDiscardVadCommit(a1);
  }
  return (unsigned int)v13;
}

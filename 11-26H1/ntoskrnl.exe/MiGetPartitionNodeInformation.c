/*
 * XREFs of MiGetPartitionNodeInformation
 * Callers:
 *     MmFillEtwNodeInformation
 *     MmManagePartitionNodeInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memset_0
 *     MiGetPartitionNodePageCounts
 *     MiPageToNode
 */

unsigned __int64 __fastcall MiGetPartitionNodeInformation(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v6; // r12
  unsigned __int64 v7; // rsi
  LONG *v8; // rcx
  KIRQL v9; // r15
  unsigned __int64 v10; // r14
  __int64 j; // rcx
  __int64 *v12; // r9
  __int64 k; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 result; // rax
  ULONG_PTR i; // r12
  int v17; // eax
  unsigned __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-A8h]
  LONG *SpinLock; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v22; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-80h]
  unsigned __int64 v24; // [rsp+50h] [rbp-78h]
  unsigned __int64 v25; // [rsp+58h] [rbp-70h]
  unsigned __int64 v26; // [rsp+60h] [rbp-68h]
  unsigned __int64 v27; // [rsp+68h] [rbp-60h]
  unsigned __int64 v28; // [rsp+70h] [rbp-58h]
  unsigned __int64 v29; // [rsp+78h] [rbp-50h]

  v3 = a2;
  memset_0(&v22, 0, 0x40uLL);
  v6 = *(_QWORD *)(a1 + 16) + 56320 * v3;
  v19 = v6;
  memset_0(a3, 0, 0x48uLL);
  v7 = 0LL;
  SpinLock = (LONG *)(v6 + 14132);
  v8 = (LONG *)(v6 + 14132);
  if ( KeGetCurrentIrql() < 2u )
  {
    v9 = ExAcquireSpinLockShared(v8);
  }
  else
  {
    v9 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v8);
  }
  do
  {
    v10 = *(_QWORD *)(v6 + 13888);
    MiGetPartitionNodePageCounts(a1, v3, (__int64)&v22);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 7456));
    if ( *(_QWORD *)(a1 + 7440) )
    {
      for ( i = *(_QWORD *)(a1 + 7424); i != 0x3FFFFFFFFFLL; i = *(_QWORD *)(48 * i - 0x220000000000LL) & 0xFFFFFFFFFFLL )
      {
        v17 = MiPageToNode(i);
        v18 = v7 + 1;
        if ( v17 != (_DWORD)v3 )
        {
          v18 = v7;
        }
        v7 = v18;
      }
      v6 = v19;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 7456));
  }
  while ( v7 > v10 );
  if ( v9 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
  }
  else
  {
    ExReleaseSpinLockShared(SpinLock, v9);
  }
  for ( j = 0LL; j != 4; ++j )
  {
    v12 = (__int64 *)(&v22 + 2 * j);
    for ( k = 0LL; k != 2; ++k )
    {
      v14 = v12[k];
      if ( v14 + v7 > v10 )
      {
        v14 = (v10 - v7) / MiPageSizes[j];
        v12[k] = v14;
      }
      v7 += v14;
    }
  }
  a3[2] = v28;
  a3[1] = v29;
  a3[4] = v26;
  a3[3] = v27;
  a3[6] = v24;
  a3[5] = v25;
  a3[8] = v22;
  result = v23;
  a3[7] = v23;
  *a3 = v10;
  return result;
}

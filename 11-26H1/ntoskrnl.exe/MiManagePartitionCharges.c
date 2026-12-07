/*
 * XREFs of MiManagePartitionCharges
 * Callers:
 *     MmManagePartitionCharges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiManagePartitionCharges(__int64 a1, char a2, unsigned int a3, __int64 a4)
{
  LONG *v4; // rbx
  KIRQL v9; // r9
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ecx

  v4 = (LONG *)(a1 + 2112);
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  if ( a3 )
  {
    v10 = 0LL;
    if ( (a2 & 2) != 0 )
    {
      do
      {
        v11 = *(_QWORD *)(a4 + 40 * v10 + 24);
        v12 = -(__int64)(*(_DWORD *)(a4 + 40 * v10) != 0);
        v10 = (unsigned int)(v10 + 1);
        *(_QWORD *)(a1 + (v12 & 0xFFFFFFFFFFFFFFE0uLL) + 3144) = v11;
      }
      while ( (unsigned int)v10 < a3 );
    }
    else
    {
      do
      {
        v13 = 5 * v10;
        v14 = *(_DWORD *)(a4 + 40 * v10);
        *(_QWORD *)(a4 + 8 * v13 + 24) = *(_QWORD *)(a1 + (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 3144);
        *(_QWORD *)(a4 + 8 * v13 + 32) = *(_QWORD *)(a1 + (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 3128);
        *(_QWORD *)(a4 + 8 * v13 + 16) = *(_QWORD *)(a1 + (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 3136);
        v10 = (unsigned int)(v10 + 1);
        *(_QWORD *)(a4 + 8 * v13 + 8) = *(_QWORD *)(a1 + (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 3120);
      }
      while ( (unsigned int)v10 < a3 );
    }
  }
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v9);
  }
  return 0LL;
}

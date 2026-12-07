/*
 * XREFs of PfpRpCHashEmpty
 * Callers:
 *     PfpRpControlRequestReset
 * Callees:
 *     ExFreePoolWithTag
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 */

void __fastcall PfpRpCHashEmpty(__int64 a1, __int64 a2, struct _KTHREAD *a3)
{
  unsigned int v4; // eax
  int i; // r9d
  void *v8; // rdi
  _BYTE v9[24]; // [rsp+20h] [rbp-48h]

  *(_DWORD *)&v9[20] = 0;
  v4 = 1 << *(_DWORD *)(a2 + 8);
  for ( i = -1; v4; v4 >>= 1 )
  {
    ++i;
  }
  *(_QWORD *)&v9[12] = 0LL;
  *(_DWORD *)&v9[8] = i;
  *(_QWORD *)v9 = 0LL;
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 128));
  v8 = *(void **)a2;
  PfLockExclusiveAcquire(a3);
  *(_OWORD *)a2 = *(_OWORD *)v9;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)&v9[16];
  PfLockExclusiveRelease((volatile signed __int64 *)&a3->Header.Lock);
  PfLockExclusiveRelease((volatile signed __int64 *)(a1 + 128));
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
}

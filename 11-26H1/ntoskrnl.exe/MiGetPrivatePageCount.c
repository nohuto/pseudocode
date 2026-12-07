/*
 * XREFs of MiGetPrivatePageCount
 * Callers:
 *     MiAllocateCrcList
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

unsigned __int64 __fastcall MiGetPrivatePageCount(__int64 a1)
{
  LONG *v1; // rdi
  unsigned __int64 v2; // rbx
  _QWORD *v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v1 = (LONG *)(a1 + 21384);
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 18320);
  v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 21384));
  v5 = (_QWORD *)*v3;
  while ( v5 != v3 )
  {
    v6 = v5[15];
    v5 = (_QWORD *)*v5;
    v7 = v2 + v6;
    if ( v7 <= v2 )
    {
      v7 = v2;
    }
    v2 = v7;
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockShared(v1, v4);
  }
  return v2;
}

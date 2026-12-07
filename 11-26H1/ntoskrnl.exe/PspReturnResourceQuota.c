/*
 * XREFs of PspReturnResourceQuota
 * Callers:
 *     ExpReturnPoolQuota
 *     PspDereferenceQuotaBlock
 *     PsReturnProcessNonPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 *     PsReturnSharedPoolQuota
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

void __fastcall PspReturnResourceQuota(unsigned int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // r15
  __int64 v9; // rax
  _QWORD *v10; // rcx
  KIRQL v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  v6 = 14LL * (int)a1;
  PspLockQuotaExpansion(&PspQuotaExpansionDescriptors[v6], &v11);
  if ( a3 )
  {
    guard_dispatch_icall_no_overrides(a1, a3);
  }
  if ( a4 )
  {
    v9 = *(_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(v9 + 8) != a2 + 80 || (v10 = *(_QWORD **)(a2 + 88), *v10 != a2 + 80) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  PspUnlockQuotaExpansion((__int64)&PspQuotaExpansionDescriptors[v6], v11);
}

/*
 * XREFs of PspExpandLimit
 * Callers:
 *     PspInitializeQuotaBlock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PspLockQuotaExpansion
 *     PspUnlockQuotaExpansion
 */

char __fastcall PspExpandLimit(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int *v7; // rdi
  char v8; // bl
  KIRQL v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0;
  v7 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion(v7, &v10);
  v8 = guard_dispatch_icall_no_overrides(a1, 0LL, a3, a4);
  PspUnlockQuotaExpansion((__int64)v7, v10);
  return v8;
}

/*
 * XREFs of IommupHvDetachPasidSubDeviceDomain
 * Callers:
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvDetachPasidSubDeviceDomain(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned int *)(a1 + 48);
  v5 = 0LL;
  guard_dispatch_icall_no_overrides(0LL, v2, &v5);
  return guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 32), *(unsigned int *)(a1 + 48));
}

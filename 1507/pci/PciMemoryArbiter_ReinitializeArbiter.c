/*
 * XREFs of PciMemoryArbiter_ReinitializeArbiter @ 0x1C0045420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciBridgeProcessStartResources @ 0x1C002BBB0 (PciBridgeProcessStartResources.c)
 *     PciProgramMemoryArbiter @ 0x1C0045520 (PciProgramMemoryArbiter.c)
 */

__int64 __fastcall PciMemoryArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        struct _RTL_RANGE_LIST *a4)
{
  int v5; // esi
  __int64 v6; // r14
  __int64 result; // rax
  int *v8; // rbx
  int v9; // edi
  _OWORD v10[8]; // [rsp+30h] [rbp-B8h] BYREF

  v5 = a1;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
  if ( !*(_QWORD *)(v6 + 96) )
    return 3221225485LL;
  v8 = *(int **)(a1 + 304);
  v9 = *v8;
  *v8 = 2;
  result = PciBridgeProcessStartResources(a1, a3, a2, v10);
  if ( (int)result < 0
    || (RtlFreeRangeList(a4),
        result = PciProgramMemoryArbiter(v6, v5, (unsigned int)v10, 6, (__int64)a4),
        (int)result < 0) )
  {
    *v8 = v9;
  }
  return result;
}

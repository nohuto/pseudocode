/*
 * XREFs of PciIoArbiter_ReinitializeArbiter
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBridgeProcessStartResources
 *     PciProgramIoArbiter
 */

__int64 __fastcall PciIoArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  unsigned __int8 v11[128]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v11, 0, 0x78uLL);
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v9 + 176) )
  {
    return 3221225485LL;
  }
  result = PciBridgeProcessStartResources(v8, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)a3, a2, v11);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramIoArbiter(v9, a1, v11, 6u, a4);
    *(_QWORD *)(a1 + 312) = 2LL;
  }
  return result;
}

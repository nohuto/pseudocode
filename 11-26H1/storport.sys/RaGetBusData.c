/*
 * XREFs of RaGetBusData
 * Callers:
 *     NvmeAdapterStartDevice
 *     RaidAdapterHack
 *     RaidAdapterStartDevice
 *     StorPortGetBusData
 *     StorQueryDARTNVMeRegisters
 *     StorSetDARTNVMeRegisters
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaGetBusData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(a1 + 64))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3,
           0LL,
           a5);
}

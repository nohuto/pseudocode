/*
 * XREFs of PplCreateLookasideList
 * Callers:
 *     FlMemStart
 *     InetAcquirePool
 *     InetStartPoolModule
 *     IppStartControlPoolManager
 *     IppStartProtocolManager
 *     IppStartRouteManager
 *     TcpStartDeliveryModule
 *     TcpStartEndpointModule
 *     TcpStartInetModule
 *     TcpStartReassemblyModule
 *     TcpStartSynTcbModule
 *     TcpStartTcbModule
 *     WfpCreatePerProcessorLookasideList
 * Callees:
 *     PplpCreateLookasideListEx
 */

_DWORD *__fastcall PplCreateLookasideList(
        ALLOCATE_FUNCTION_EX *a1,
        FREE_FUNCTION_EX *a2,
        __int64 a3,
        POOL_TYPE a4,
        ULONG Flags,
        SIZE_T a6,
        ULONG a7,
        USHORT a8,
        ULONG Tag)
{
  ULONG MaximumProcessorCount; // eax
  __int64 v13; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  return PplpCreateLookasideListEx(MaximumProcessorCount, a1, a2, v13, a4, Flags, a6, a7, a8, Tag);
}

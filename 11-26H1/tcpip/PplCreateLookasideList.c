/*
 * XREFs of PplCreateLookasideList @ 0x14015CC8C
 * Callers:
 *     TcpStartTcbModule @ 0x1401509C0 (TcpStartTcbModule.c)
 *     InetAcquirePool @ 0x14015CAA4 (InetAcquirePool.c)
 *     InetStartPoolModule @ 0x14015CB50 (InetStartPoolModule.c)
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 *     TcpStartDeliveryModule @ 0x1401659A0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1401667E0 (TcpStartSynTcbModule.c)
 *     TcpStartEndpointModule @ 0x140167B80 (TcpStartEndpointModule.c)
 *     TcpStartReassemblyModule @ 0x140169B40 (TcpStartReassemblyModule.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 *     IppStartProtocolManager @ 0x140187BD0 (IppStartProtocolManager.c)
 *     IppStartRouteManager @ 0x14018C130 (IppStartRouteManager.c)
 *     IppStartControlPoolManager @ 0x14018D3B0 (IppStartControlPoolManager.c)
 *     FlMemStart @ 0x1401AA140 (FlMemStart.c)
 * Callees:
 *     PplpCreateLookasideListEx @ 0x14015CD18 (PplpCreateLookasideListEx.c)
 */

__int64 __fastcall PplCreateLookasideList(
        int a1,
        int a2,
        __int64 a3,
        POOL_TYPE a4,
        ULONG a5,
        SIZE_T a6,
        ULONG a7,
        __int16 a8,
        ULONG a9)
{
  ULONG MaximumProcessorCount; // eax
  int v13; // r9d

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  return PplpCreateLookasideListEx(MaximumProcessorCount, a1, a2, v13, a4, a5, a6, a7, a8, a9);
}

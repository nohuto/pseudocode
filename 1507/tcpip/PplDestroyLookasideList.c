/*
 * XREFs of PplDestroyLookasideList @ 0x1C018C5D0
 * Callers:
 *     WfpAleInitializeEndpoints @ 0x1C008E224 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C008E2EC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C008EAA4 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C008EDA0 (WfpAleInitializeSecurityTracking.c)
 *     TcpStartTcbModule @ 0x1C008F570 (TcpStartTcbModule.c)
 *     TcpStartEndpointModule @ 0x1C0091BF0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00920B0 (TcpStartOffloadModule.c)
 *     TcpStopTcbModule @ 0x1C0120200 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0122370 (TcpStopDeliveryModule.c)
 *     TcpStopSynTcbModule @ 0x1C0128560 (TcpStopSynTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0128D90 (TcpStopEndpointModule.c)
 *     TcpStopReassemblyModule @ 0x1C012BE20 (TcpStopReassemblyModule.c)
 *     TcpStopOffloadModule @ 0x1C012EF80 (TcpStopOffloadModule.c)
 *     InetStopInspectionModule @ 0x1C013563C (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 *     WfpAleUninitializePeerTable @ 0x1C0149420 (WfpAleUninitializePeerTable.c)
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 * Callees:
 *     PplpFreeOneLookasideList @ 0x1C018C660 (PplpFreeOneLookasideList.c)
 */

void __fastcall PplDestroyLookasideList(_QWORD *P, ULONG Tag)
{
  char *v2; // r14
  signed int MaximumProcessorCount; // eax
  int v6; // ebx
  char *v7; // rdi

  if ( P )
  {
    v2 = (char *)P[4];
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    v6 = MaximumProcessorCount;
    if ( MaximumProcessorCount >= 0 )
    {
      v7 = &v2[8 * MaximumProcessorCount];
      do
      {
        if ( *(_QWORD *)v7 )
        {
          PplpFreeOneLookasideList(*(_QWORD *)v7, Tag);
          *(_QWORD *)v7 = 0LL;
        }
        v7 -= 8;
        --v6;
      }
      while ( v6 >= 0 );
    }
    ExFreePoolWithTag(v2, Tag);
    ExFreePoolWithTag(P, Tag);
  }
}

/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1C008EF30
 * Callers:
 *     WfpAleInitializeProcessTable @ 0x1C008E028 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C008E078 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C008E224 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C008E2EC (WfpAleInitializePeerManagement.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C008EAA4 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializePeerTable @ 0x1C008ECA4 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C008EDA0 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C008FF78 (WfpAleInitializeAuthorizationEngine.c)
 *     IPSecInitializePacketContextModule @ 0x1C01F198C (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x1C008EF84 (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        int a3,
        SIZE_T a4,
        ULONG Tag,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, a3, a4, Tag, a6, Tag);
  *a7 = LookasideList;
  if ( LookasideList )
    v8 = 0LL;
  else
    v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  if ( v8 )
    WfpReportError(v8, (int)"WfpCreatePerProcessorLookasideList");
  return v8;
}

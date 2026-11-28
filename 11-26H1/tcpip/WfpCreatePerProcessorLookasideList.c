/*
 * XREFs of WfpCreatePerProcessorLookasideList @ 0x1401703BC
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     WfpAleInitializeEndpoints @ 0x140174270 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x140176404 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x140177FC0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x140178A04 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeSecurityTracking @ 0x14017C098 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializePeerTable @ 0x14017CB80 (WfpAleInitializePeerTable.c)
 *     WfpAleInitializeProcessTable @ 0x14017D8AC (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x14017DC70 (WfpAleInitializeCredentialTable.c)
 *     IPSecInitializePacketContextModule @ 0x14026EE4C (IPSecInitializePacketContextModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
 */

__int64 __fastcall WfpCreatePerProcessorLookasideList(
        int a1,
        int a2,
        __int64 a3,
        SIZE_T a4,
        ULONG a5,
        __int16 a6,
        __int64 *a7)
{
  __int64 LookasideList; // rax
  __int64 v8; // rax
  __int64 v9; // rbx

  LookasideList = PplCreateLookasideList(a1, a2, a3, (POOL_TYPE)512, a3, a4, a5, a6, a5);
  *a7 = LookasideList;
  if ( LookasideList )
    return 0LL;
  v8 = WfpReportSysErrorAsNtStatus((__int64)a7, (int)"WfpCreatePerProcessorLookasideList", -1073741801);
  v9 = v8;
  if ( v8 )
    WfpReportError(v8, "WfpCreatePerProcessorLookasideList");
  return v9;
}

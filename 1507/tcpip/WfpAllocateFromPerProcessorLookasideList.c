/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00033C0 (WfpAleInsertCredentialInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepSetPeerTarget @ 0x1C00051BC (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00054E0 (WfpAleAllocateSecureSocketPolicy.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     AleEdgeIFsCacheAction @ 0x1C0061D30 (AleEdgeIFsCacheAction.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     InetStartInspectionModule @ 0x1C008E3AC (InetStartInspectionModule.c)
 *     WfpAleInsertProcessInformation @ 0x1C00904B4 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureSystemProcessFileName @ 0x1C009061C (WfpAleCaptureSystemProcessFileName.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C013899C (WfpAddRemovePerProcessorContexts.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleCreatePeerInformation @ 0x1C0144B30 (WfpAleCreatePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C0146800 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01E5000 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01E50C8 (WfpAleAcquireFqbnFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0203B34 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0203BC4 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  PSLIST_ENTRY v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v3 >= *(_DWORD *)a1 )
    v3 = (unsigned int)(*(_DWORD *)a1 - 1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v3);
  if ( !*(_BYTE *)(v4 + 112) )
    PplpLazyInitializeLookasideList(a1, *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v3));
  ++*(_DWORD *)(v4 + 20);
  v5 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v4);
  if ( !v5 )
  {
    ++*(_DWORD *)(v4 + 24);
    v5 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v4 + 48))(
                         *(unsigned int *)(v4 + 36),
                         *(unsigned int *)(v4 + 44),
                         *(unsigned int *)(v4 + 40),
                         v4);
  }
  *a2 = v5;
  if ( v5 )
    v7 = 0LL;
  else
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  if ( v7 )
    WfpReportError(v7, (int)"WfpAllocateFromPerProcessorLookasideList");
  return v7;
}

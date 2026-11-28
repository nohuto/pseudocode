/*
 * XREFs of PplAllocateFromLookasideList @ 0x140014C90
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x14006EFF4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     RawCreateMessageIndication @ 0x1400C5100 (RawCreateMessageIndication.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1400F7660 (TcpEnqueueTcbInput.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140104B84 (FlpSerializedNdisRequestUnderLock.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     NdkpiBuildLAM @ 0x140129DA0 (NdkpiBuildLAM.c)
 *     NdkpiCreateMr @ 0x1401314A0 (NdkpiCreateMr.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 *     NdkpiAccept @ 0x1401B5CF0 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401B5E80 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401B6770 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401B6890 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401B69B0 (NdkpiConnect.c)
 *     NdkpiConnectEventCallback @ 0x1401B6B80 (NdkpiConnectEventCallback.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401B6C60 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiCreateConnector @ 0x1401B6E50 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1401B6F40 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1401B70B0 (NdkpiCreateListener.c)
 *     NdkpiCreateMw @ 0x1401B71E0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401B72D0 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1401B73C0 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1401B7580 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1401B7720 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1401B7840 (NdkpiCreateSrq.c)
 *     NdkpiDeregisterMr @ 0x1401B79D0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401B7AB0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401B8480 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401B8590 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401B86A0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401B8890 (NdkpiRegisterMr.c)
 *     NdkpiResizeCq @ 0x1401B8A50 (NdkpiResizeCq.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 */

PVOID __fastcall PplAllocateFromLookasideList(__int64 a1)
{
  unsigned __int64 v1; // rdx
  struct _LOOKASIDE_LIST_EX *v2; // rbx

  v1 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v2 = (struct _LOOKASIDE_LIST_EX *)(a1 + (v1 | 0x40));
  if ( !*(_BYTE *)(v1 + a1 + 176) )
    PplpLazyInitializeLookasideList(a1, v2);
  return ExAllocateFromLookasideListEx(v2);
}

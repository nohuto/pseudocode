/*
 * XREFs of PplAllocateFromLookasideList
 * Callers:
 *     FlpSerializedNdisRequestUnderLock
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     IppInspectInjectForward
 *     IppSendDatagramsCommon
 *     NdkpiAccept
 *     NdkpiAcceptEx
 *     NdkpiBuildLAM
 *     NdkpiCompleteConnect
 *     NdkpiCompleteConnectEx
 *     NdkpiConnect
 *     NdkpiConnectEventCallback
 *     NdkpiConnectWithSharedEndpoint
 *     NdkpiCreateConnector
 *     NdkpiCreateCq
 *     NdkpiCreateListener
 *     NdkpiCreateMr
 *     NdkpiCreateMw
 *     NdkpiCreatePd
 *     NdkpiCreateQp
 *     NdkpiCreateQpWithSrq
 *     NdkpiCreateSharedEndpoint
 *     NdkpiCreateSrq
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     NdkpiResizeCq
 *     RawCreateMessageIndication
 *     RawSendMessagesOnPathCreation
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpCreateAndConnectTcb
 *     TcpCreateSynTcb
 *     TcpEnqueueTcbInput
 *     TcpSelectWildcardPort
 *     TcpTcbReassemblyInsertNetBufferList
 *     WfpAleEndpointCreationHandler
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

PVOID __fastcall PplAllocateFromLookasideList(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _LOOKASIDE_LIST_EX *v2; // rbx

  v1 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v2 = (_LOOKASIDE_LIST_EX *)(a1 + (v1 | 0x40));
  if ( !*(_BYTE *)(v1 + a1 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, (__int64)v2);
  }
  return ExAllocateFromLookasideListEx(v2);
}

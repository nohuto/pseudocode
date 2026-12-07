/*
 * XREFs of ndkpiRequestCompletionCore
 * Callers:
 *     NdkpiAccept
 *     NdkpiAcceptEx
 *     NdkpiBuildLAM
 *     NdkpiCompleteConnect
 *     NdkpiCompleteConnectEx
 *     NdkpiConnect
 *     NdkpiConnectWithSharedEndpoint
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     NdkpiRequestCompletion
 *     NdkpiResizeCq
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 *     PplFreeToLookasideList
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *a1, unsigned int a2, char a3)
{
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 )
  {
    v6 = 0LL;
    if ( (unk_140236827 & 0x20) != 0 )
    {
      *(_QWORD *)&v6.Data1 = a1[1];
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REQUEST_COMPLETION, &v6);
    }
  }
  if ( !a3 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*a1)(a1[1], a2);
  }
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, a1);
}

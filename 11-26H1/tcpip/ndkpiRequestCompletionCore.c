/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1401B8F54
 * Callers:
 *     NdkpiBuildLAM @ 0x140129DA0 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1401B5CF0 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401B5E80 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401B6770 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401B6890 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401B69B0 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401B6C60 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1401B79D0 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401B7AB0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401B8480 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401B8590 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401B86A0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401B8890 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1401B8A30 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1401B8A50 (NdkpiResizeCq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *a1, unsigned int a2, unsigned __int8 a3)
{
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 )
  {
    v6 = 0LL;
    if ( (byte_140236827 & 0x20) != 0 )
    {
      *(_QWORD *)&v6.Data1 = a1[1];
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &NDKPI_REQUEST_COMPLETION,
        &v6,
        *(__int64 *)&v6.Data1,
        a2,
        a3);
    }
  }
  if ( !a3 )
    ((void (__fastcall *)(_QWORD, _QWORD))*a1)(a1[1], a2);
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, a1);
}

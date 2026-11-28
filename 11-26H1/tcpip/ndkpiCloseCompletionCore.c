/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1401B8CF0
 * Callers:
 *     NdkpiCloseMr @ 0x140135AA0 (NdkpiCloseMr.c)
 *     NdkpiCloseCompletion @ 0x1401B6140 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1401B6160 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1401B6220 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1401B62F0 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1401B63B0 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1401B6470 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1401B6530 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1401B65F0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1401B66B0 (NdkpiCloseSrq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  GUID v4; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_14022C424 )
    {
      v4 = 0LL;
      if ( (byte_140236827 & 0x20) != 0 )
      {
        *(_QWORD *)&v4.Data1 = *(_QWORD *)(a1 + 16);
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, &v4);
      }
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    PplFreeToLookasideList((__int64)FlpRequestBlockPool, (void *)a1);
  }
}

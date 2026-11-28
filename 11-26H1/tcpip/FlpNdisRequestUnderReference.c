/*
 * XREFs of FlpNdisRequestUnderReference @ 0x14010682C
 * Callers:
 *     FlpSerializedNdisResetFiltersWorker @ 0x140104890 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x140104958 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpMulticastListSet @ 0x140105020 (FlpMulticastListSet.c)
 *     FlpOpenAdapterComplete @ 0x140106068 (FlpOpenAdapterComplete.c)
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlpRestartPnpEvent @ 0x140106664 (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x140106794 (FlpNdisRequest.c)
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1401077B4 (FlpSetDirectWolPattern.c)
 *     FlpSerializedAddWolPatternWorker @ 0x140108370 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x140108D80 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpEnableWakeupCapabilities @ 0x14012B140 (FlpEnableWakeupCapabilities.c)
 *     Fl8pPCFSetUDPFilter @ 0x140136E3C (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFSetARPFilter @ 0x1401AA8C0 (Fl8pPCFSetARPFilter.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 *     FltpInitializeInterface @ 0x1401AFB30 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401B38D8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1401B3FA0 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpNdisRequestUnderReference(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)&OidRequest[48] = a6;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  *(_DWORD *)&OidRequest[32] = a4;
  if ( a3 > 1 )
    *(_DWORD *)&OidRequest[52] = a6;
  v11 = NdisOidRequest(*(NDIS_HANDLE *)(a1 + 1200), (PNDIS_OID_REQUEST)OidRequest);
  v12 = v11;
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v12 == -1073676265 )
      v12 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      v13 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v13 = *(_DWORD *)&OidRequest[56];
      *a7 = v13;
    }
    v12 = 3221291030LL;
  }
  v14 = NdisConvertNdisStatusToNtStatus(v12);
  v15 = v14;
  if ( v14 < 0 && (byte_14023682D & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_OID_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a4,
      v14);
  return v15;
}

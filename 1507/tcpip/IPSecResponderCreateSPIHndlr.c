/*
 * XREFs of IPSecResponderCreateSPIHndlr @ 0x1C02098BC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecResponderNegotiateSa @ 0x1C0174AA4 (IPSecResponderNegotiateSa.c)
 *     WfpTraceEnterFunction @ 0x1C018EBA8 (WfpTraceEnterFunction.c)
 *     WfpMidlObjectDecode @ 0x1C018EBEC (WfpMidlObjectDecode.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0202E8C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecTraceRequestSpi @ 0x1C0209B7C (IPSecTraceRequestSpi.c)
 *     IPSecValidateGetSpi @ 0x1C020B868 (IPSecValidateGetSpi.c)
 *     IPsecFreePickledMemory @ 0x1C020BC3C (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C020BE04 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C020BE44 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rdi
  __int64 Spi; // rbx
  __int64 v11; // rax
  __int128 v12; // xmm1
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v18[16]; // [rsp+40h] [rbp-C0h] BYREF

  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  v15 = 0LL;
  v9 = 0LL;
  WfpTraceEnterFunction("IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 112LL);
  if ( !Spi )
  {
    v11 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_RESPONDER_REQUEST_SPI_Decode, a3, a1, &v15);
    Spi = v11;
    if ( v11 )
      WfpReportErrorIPSec(v11, "IPSecUnmarshallReqSpi");
    v9 = v15;
    if ( !Spi )
    {
      Spi = IPSecValidateGetSpi(v15);
      if ( !Spi )
      {
        Spi = IPSecCheckMethodBufferedOutputParam(a2, 24LL);
        if ( Spi )
          goto LABEL_16;
        v18[0] = *(_OWORD *)(v9 + 16);
        v18[1] = *(_OWORD *)(v9 + 32);
        v18[2] = *(_OWORD *)(v9 + 48);
        v12 = *(_OWORD *)(v9 + 64);
        DWORD2(v18[11]) = 1;
        v18[3] = v12;
        *(_QWORD *)&v18[4] = *(_QWORD *)v9;
        v18[10] = *(_OWORD *)(v9 + 80);
        v18[15] = *(_OWORD *)*(_QWORD *)(v9 + 96);
        LODWORD(v15) = *(_DWORD *)(v9 + 104);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
        }
        IPSecTraceFilterFromIndexingInfo(v18);
        WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v16);
        Spi = IPSecResponderNegotiateSa((__int64)v18, (_QWORD *)(v9 + 8), (int)&v15, (int)&v17);
        if ( !Spi )
        {
          *(_QWORD *)(a4 + 8) = v17;
          v13 = v15;
          *(_DWORD *)(a4 + 16) = v15;
          *(_DWORD *)a4 = v13;
          *a5 = 24;
        }
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
        if ( Spi )
        {
LABEL_16:
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x13u,
              (__int64)&WPP_5dcec7cf87c551e4b15d7c84520250f5_Traceguids);
          }
          IPSecTraceRequestSpi(v9);
        }
      }
    }
  }
  IPsecFreePickledMemory(v9);
  if ( Spi )
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr");
  return Spi;
}

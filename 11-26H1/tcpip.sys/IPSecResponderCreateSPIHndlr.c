/*
 * XREFs of IPSecResponderCreateSPIHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecCheckMethodBufferedOutputParam
 *     IPsecFreePickledMemory
 *     IPSecResponderNegotiateSa
 *     IPSecTraceFilterFromIndexingInfo
 *     IPSecTraceRequestSpi
 *     IPSecValidateGetSpi
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpMidlObjectDecode
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _QWORD *v9; // rdi
  __int64 Spi; // rbx
  __int64 v11; // rax
  __int128 v12; // xmm1
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v19[21]; // [rsp+40h] [rbp-C0h] BYREF

  LOWORD(v16) = 0;
  BYTE2(v16) = 0;
  v18 = 0LL;
  memset(v19, 0, 0x148uLL);
  v9 = 0LL;
  v17 = 0LL;
  WfpTraceEnterFunction("IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 0x78u);
  if ( !Spi )
  {
    v11 = WfpMidlObjectDecode(
            (void (__fastcall *)(__int64, __int64 *))PIPSEC_RESPONDER_REQUEST_SPI_Decode,
            a3,
            a1,
            &v17);
    v9 = v17;
    Spi = v11;
    if ( v11 )
    {
      WfpReportErrorIPSec(v11, "IPSecUnmarshallReqSpi", 72LL);
    }
    else
    {
      Spi = IPSecValidateGetSpi((__int64)v17);
      if ( !Spi )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
            *v9,
            v16);
        }
        Spi = IPSecCheckMethodBufferedOutputParam(a2, 0x18u);
        if ( Spi )
        {
          goto LABEL_33;
        }
        v19[0] = *((_OWORD *)v9 + 1);
        v19[1] = *((_OWORD *)v9 + 2);
        v19[2] = *((_OWORD *)v9 + 3);
        v12 = *((_OWORD *)v9 + 4);
        DWORD2(v19[11]) = 1;
        v19[3] = v12;
        *(_QWORD *)&v19[4] = *v9;
        v19[10] = *((_OWORD *)v9 + 5);
        v19[15] = *(_OWORD *)v9[12];
        v13 = *((_DWORD *)v9 + 28);
        if ( (v13 & 4) != 0 )
        {
          LODWORD(v19[5]) |= 0x80u;
          LODWORD(v19[16]) = *((_DWORD *)v9 + 26);
        }
        else
        {
          LODWORD(v19[16]) = 1;
          if ( (v13 & 8) != 0 )
          {
            LODWORD(v19[5]) |= 0x800u;
          }
        }
        LODWORD(v17) = *((_DWORD *)v9 + 27);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceFilterFromIndexingInfo(v19);
        WfpAcquireFastWriteLock(&gIPsecHashtableLock, (_LOCK_STATE_EX *)&v16);
        Spi = IPSecResponderNegotiateSa(v19, v9 + 1, (int *)&v17, &v18);
        if ( !Spi )
        {
          *(_QWORD *)(a4 + 8) = v18;
          v14 = (int)v17;
          *(_DWORD *)(a4 + 16) = (_DWORD)v17;
          *(_DWORD *)a4 = v14;
          *a5 = 24;
        }
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, (_LOCK_STATE_EX *)&v16);
        if ( Spi )
        {
LABEL_33:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
          {
            WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
          }
          IPSecTraceRequestSpi((__int64)v9);
        }
      }
    }
    if ( v9 )
    {
      IPsecFreePickledMemory((void *)v9[12]);
    }
  }
  IPsecFreePickledMemory(v9);
  if ( Spi )
  {
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr", 494LL);
  }
  return Spi;
}

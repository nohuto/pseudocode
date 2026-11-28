/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x1402774DC
 * Callers:
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x14011DC98 (IPSecGetHeaderFromNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1402793B4 (IPSecNsProcessInboundSecureIcmpPacket.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-28h]

  v15 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( (unsigned int)IPSecIsSaUDPESP(v7) )
    {
      if ( a1 <= 0x11 )
      {
        v8 = 131138;
        if ( _bittest(&v8, a1) )
        {
          IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)&v14, &v13);
          if ( v13 )
          {
            if ( a1 == 1 )
              v11 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v13, &v12);
            else
              v11 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), v13, (__int64)&v12);
            v4 = v11;
            if ( !v11 )
            {
              *(_QWORD *)(v6 + 16) = v12;
              return v4;
            }
          }
          else
          {
            v4 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
            if ( !v4 )
              return v4;
          }
          WfpReportErrorIPSec(v4, (int)"IPSecNsProcessInboundSecurePacket", 580);
        }
      }
    }
  }
  return v4;
}

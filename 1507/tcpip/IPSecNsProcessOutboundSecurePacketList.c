/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList @ 0x1C01FCA9C
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F7254 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C01728C4 (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C01FC804 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C01FC8C0 (IPSecNsProcessOutboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketList(
        unsigned int a1,
        int a2,
        int a3,
        int a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  _BYTE *v17; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v18[24]; // [rsp+50h] [rbp-58h] BYREF

  v7 = 0LL;
  v11 = *(_QWORD **)(a6 + 8);
  if ( a1 <= 0x11 )
  {
    v12 = 131138;
    if ( _bittest(&v12, a1) )
    {
      if ( v11 )
      {
        while ( 1 )
        {
          IPSecGetHeaderFromNetBuffer(a1, (__int64)v11, (__int64)v18, (__int64 *)&v17);
          if ( !v17 )
            break;
          if ( a1 == 1 )
          {
            v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, a4, (int)v11, v17, (__int64)a5, a7);
            if ( v7 )
              goto LABEL_15;
          }
          else
          {
            IPSecNsProcessOutboundSecurePacketCommon(a1, (__int64)v11, (__int64)v17, (int)a5, a7);
          }
          v11 = (_QWORD *)*v11;
          if ( !v11 )
            goto LABEL_10;
        }
        v7 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
      }
      else
      {
LABEL_10:
        if ( !a5 )
          return v7;
        SecurityContext = (_WORD *)IpSecGetSecurityContext(a6);
        SecurityContext[10] = a5[7];
        SecurityContext[11] = a5[6];
        if ( a1 != 6 && a1 != 17 )
          return v7;
        SecurityContext[31] = a5[33];
      }
      if ( v7 )
LABEL_15:
        WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketList");
    }
  }
  return v7;
}

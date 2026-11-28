/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList @ 0x140281284
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList @ 0x1402811A4 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x14011DC98 (IPSecGetHeaderFromNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x140281400 (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x140281590 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketList(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  int v11; // eax
  _QWORD *i; // r14
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  int v19; // [rsp+60h] [rbp-48h]

  v7 = 0LL;
  v17 = a4;
  if ( a1 <= 0x11 )
  {
    v11 = 131138;
    if ( _bittest(&v11, a1) )
    {
      for ( i = *(_QWORD **)(a6 + 8); i; i = (_QWORD *)*i )
      {
        v19 = 0;
        v16 = 0LL;
        v18 = 0LL;
        IPSecGetHeaderFromNetBuffer(a1, (__int64)i, (__int64)&v18, &v16);
        if ( !v16 )
        {
          v7 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
LABEL_12:
          if ( !v7 )
            return v7;
LABEL_15:
          WfpReportErrorIPSec(v7, (int)"IPSecNsProcessOutboundSecurePacketList", 686);
          return v7;
        }
        if ( a1 == 1 )
        {
          v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, v17, (_DWORD)i, v16, (__int64)a5, a7);
          if ( v7 )
            goto LABEL_15;
        }
        else
        {
          IPSecNsProcessOutboundSecurePacketCommon(a1, (_DWORD)i, v16, (_DWORD)a5, a7);
        }
      }
      if ( a5 )
      {
        SecurityContext = (_WORD *)IpSecGetSecurityContext(a6);
        SecurityContext[10] = a5[7];
        SecurityContext[11] = a5[6];
        if ( a1 == 17 || a1 == 6 )
        {
          SecurityContext[31] = a5[33];
          goto LABEL_12;
        }
      }
    }
  }
  return v7;
}

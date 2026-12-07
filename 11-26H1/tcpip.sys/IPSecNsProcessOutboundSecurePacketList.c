/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList
 * Callees:
 *     __security_check_cookie
 *     IPSecGetHeaderFromNetBuffer
 *     IpSecGetSecurityContext
 *     IPSecNsProcessOutboundSecureIcmpPacket
 *     IPSecNsProcessOutboundSecurePacketCommon
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  _NET_BUFFER *i; // r14
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  _WORD *v16; // [rsp+40h] [rbp-68h] BYREF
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
      for ( i = *(_NET_BUFFER **)(a6 + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
      {
        v19 = 0;
        v16 = 0LL;
        v18 = 0LL;
        IPSecGetHeaderFromNetBuffer(a1, i, &v18, &v16);
        if ( !v16 )
        {
          v7 = WfpReportSysErrorAsNtStatus(v13, "IPSecGetHeaderFromNetBuffer", -1073741823);
LABEL_12:
          if ( !v7 )
          {
            return v7;
          }
LABEL_15:
          WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketList", 686LL);
          return v7;
        }
        if ( a1 == 1 )
        {
          v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, v17, i, v16, (__int64)a5, a7);
          if ( v7 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          IPSecNsProcessOutboundSecurePacketCommon(a1, (__int64)i, v16, (__int64)a5, a7);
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

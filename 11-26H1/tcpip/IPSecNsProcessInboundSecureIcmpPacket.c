/*
 * XREFs of IPSecNsProcessInboundSecureIcmpPacket @ 0x1402793B4
 * Callers:
 *     IPSecNsProcessInboundSecurePacket @ 0x1402774DC (IPSecNsProcessInboundSecurePacket.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecureIcmpPacket(
        __int64 a1,
        struct _NET_BUFFER *a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  int v4; // r10d
  __int64 v5; // rbx
  int v6; // r10d
  int v7; // r10d
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  __int64 v11; // rax

  v4 = *(unsigned __int8 *)a3;
  v5 = 0LL;
  *a4 = 0LL;
  if ( (unsigned __int8)v4 > 0xBu )
  {
    v9 = v4 - 12;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 && v10 != 4 )
        return v5;
      goto LABEL_12;
    }
  }
  else if ( (_BYTE)v4 != 11 )
  {
    if ( !v4 )
      return v5;
    v6 = v4 - 3;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 4;
        if ( v8 && v8 != 2 )
          return v5;
LABEL_12:
        v11 = IPSecNsProcessInboundSecurePacketCommon(a1, 1, (__int64)a2, a3, a4);
        goto LABEL_14;
      }
    }
  }
  v11 = IPSecNsProcessInboundSecurePacketIcmpError(a1, a2, a4);
LABEL_14:
  v5 = v11;
  if ( v11 )
    WfpReportErrorIPSec(v11, (int)"IPSecNsProcessInboundSecureIcmpPacket", 1362);
  return v5;
}

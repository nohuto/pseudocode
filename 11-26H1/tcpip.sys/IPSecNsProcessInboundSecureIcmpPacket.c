/*
 * XREFs of IPSecNsProcessInboundSecureIcmpPacket
 * Callers:
 *     IPSecNsProcessInboundSecurePacket
 * Callees:
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecNsProcessInboundSecureIcmpPacket(
        __int64 a1,
        _NET_BUFFER *a2,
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
      {
        return v5;
      }
      goto LABEL_12;
    }
  }
  else if ( (_BYTE)v4 != 11 )
  {
    if ( !v4 )
    {
      return v5;
    }
    v6 = v4 - 3;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 4;
        if ( v8 && v8 != 2 )
        {
          return v5;
        }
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
  {
    WfpReportErrorIPSec(v11, "IPSecNsProcessInboundSecureIcmpPacket", 1362LL);
  }
  return v5;
}

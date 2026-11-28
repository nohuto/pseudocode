/*
 * XREFs of IPSecNsProcessOutboundSecureIcmpPacket @ 0x140281590
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketList @ 0x140281284 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x140281400 (IPSecNsProcessOutboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecureIcmpPacket(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        _BYTE *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  bool v11; // zf
  int v12; // r10d
  int v13; // r10d
  int v14; // r10d
  int v15; // r10d
  __int64 v16; // rax

  v7 = 0LL;
  v8 = (unsigned __int8)*a5;
  if ( (unsigned __int8)v8 > 0xBu )
  {
    v13 = v8 - 12;
    if ( !v13 )
      goto LABEL_15;
    v14 = v13 - 1;
    if ( !v14 )
      return v7;
    v15 = v14 - 1;
    if ( v15 )
    {
      v12 = v15 - 3;
      v11 = v12 == 0;
      goto LABEL_7;
    }
LABEL_9:
    if ( a6 )
      IPSecNsProcessOutboundSecurePacketCommon(1, (__int64)a4, (__int64)a5, a6, a7);
    return v7;
  }
  if ( (_BYTE)v8 == 11 )
    goto LABEL_15;
  if ( !*a5 )
    goto LABEL_9;
  v9 = v8 - 3;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v12 = v10 - 4;
      v11 = v12 == 0;
LABEL_7:
      if ( v11 || v12 != 1 )
        return v7;
      goto LABEL_9;
    }
  }
LABEL_15:
  v16 = IPSecNsProcessOutboundSecurePacketIcmpError(a1, a2, a3, a4, a7);
  v7 = v16;
  if ( v16 )
    WfpReportErrorIPSec(v16, (int)"IPSecNsProcessOutboundSecureIcmpPacket", 1436);
  return v7;
}

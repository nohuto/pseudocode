/*
 * XREFs of IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x140281590 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecPopulateNsConnectionStateFromPacketHeader @ 0x140120CC4 (IPSecPopulateNsConnectionStateFromPacketHeader.c)
 *     IPSecSetICMPErrorToNetBuffer @ 0x14019D060 (IPSecSetICMPErrorToNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecGetICMPErrorFromNetBuffer @ 0x14026C32C (IPSecGetICMPErrorFromNetBuffer.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x14026CDC8 (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x140281468 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketIcmpError(
        int a1,
        int a2,
        __int64 a3,
        struct _NET_BUFFER *a4,
        int a5)
{
  unsigned __int16 *ICMPErrorFromNetBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int v13; // ecx
  int v14; // edx
  unsigned int v15; // r15d
  __int64 v16; // rax
  struct _LOCK_STATE_EX v18; // [rsp+30h] [rbp-91h] BYREF
  int v19; // [rsp+34h] [rbp-8Dh] BYREF
  __int64 v20; // [rsp+38h] [rbp-89h]
  __int64 v21; // [rsp+40h] [rbp-81h] BYREF
  _QWORD v22[10]; // [rsp+50h] [rbp-71h] BYREF
  _OWORD v23[2]; // [rsp+A0h] [rbp-21h] BYREF
  int v24; // [rsp+C0h] [rbp-1h]

  v20 = a3;
  memset(v22, 0, sizeof(v22));
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  v21 = 0LL;
  v19 = 0;
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  ICMPErrorFromNetBuffer = (unsigned __int16 *)IPSecGetICMPErrorFromNetBuffer(a4, v23);
  v10 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v13 = *((unsigned __int8 *)ICMPErrorFromNetBuffer + 17);
    v12 = 0LL;
    if ( (unsigned __int8)v13 <= 0x11u )
    {
      v14 = 131138;
      if ( _bittest(&v14, v13) )
      {
        HIDWORD(v22[0]) = a2;
        LODWORD(v22[1]) = a1;
        v15 = v13;
        v22[5] = v20;
        IPSecPopulateNsConnectionStateFromPacketHeader(ICMPErrorFromNetBuffer + 14, 1, v13, (__int64)v22);
        WfpAcquireFastReadLock(&gNsConnDbLock, &v18);
        v16 = IPSecLookupInboundHostConnectionEntry(v22);
        if ( v16 )
        {
          IPSecNsTranslateTransportHeaderHostToWire(v15, v16, v10 + 28, 1, a5, (__int64)&v19);
          if ( a5 )
            *(_WORD *)(v10 + 2) = ~(((v19 + (unsigned int)(unsigned __int16)~*(_WORD *)(v10 + 2)) >> 16)
                                  + v19
                                  + ~*(_WORD *)(v10 + 2)
                                  + ((((v19 + (unsigned int)(unsigned __int16)~*(_WORD *)(v10 + 2)) >> 16)
                                    + (unsigned __int16)(v19 + ~*(_WORD *)(v10 + 2))) >> 16));
          IPSecSetICMPErrorToNetBuffer((__int64)a4, v10, (__int64)&v21);
        }
        WfpReleaseFastWriteLock(&gNsConnDbLock, &v18);
      }
    }
  }
  else
  {
    v11 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecGetICMPErrorFromNetBuffer", -1073741823);
    v12 = v11;
    if ( v11 )
      WfpReportErrorIPSec(v11, (int)"IPSecNsProcessOutboundSecurePacketIcmpError", 1292);
  }
  return v12;
}

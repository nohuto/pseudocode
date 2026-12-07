/*
 * XREFs of IPSecNsProcessInboundSecurePacketIcmpError
 * Callers:
 *     IPSecNsProcessInboundSecureIcmpPacket
 * Callees:
 *     __security_check_cookie
 *     IPSecGetICMPErrorFromNetBuffer
 *     IPSecLookupInboundWireConnectionEntry
 *     IPSecNsTranslateTransportHeaderWireToHost
 *     IPSecPopulateNsConnectionStateFromPacketHeader
 *     IPSecRefNsConnEntry
 *     IPSecSetICMPErrorToNetBuffer
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacketIcmpError(__int64 a1, _NET_BUFFER *a2, __int64 *a3)
{
  __int64 v6; // rdi
  unsigned __int16 *ICMPErrorFromNetBuffer; // rax
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // ecx
  int v12; // edx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  _LOCK_STATE_EX v22; // [rsp+30h] [rbp-79h] BYREF
  _LOCK_STATE_EX v23; // [rsp+34h] [rbp-75h] BYREF
  int v24; // [rsp+38h] [rbp-71h] BYREF
  int v25; // [rsp+3Ch] [rbp-6Dh]
  __int64 v26; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v27[5]; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v28[2]; // [rsp+A0h] [rbp-9h] BYREF
  int v29; // [rsp+C0h] [rbp+17h]

  memset(v27, 0, sizeof(v27));
  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  *(_WORD *)&v22.OldIrql = 0;
  v6 = 0LL;
  v22.Flags = 0;
  v26 = 0LL;
  v24 = 0;
  memset(v28, 0, sizeof(v28));
  v29 = 0;
  ICMPErrorFromNetBuffer = (unsigned __int16 *)IPSecGetICMPErrorFromNetBuffer(a2, v28);
  v9 = (__int64)ICMPErrorFromNetBuffer;
  if ( ICMPErrorFromNetBuffer )
  {
    v11 = *((unsigned __int8 *)ICMPErrorFromNetBuffer + 17);
    v10 = 0LL;
    if ( (unsigned __int8)v11 <= 0x11u )
    {
      v12 = 131138;
      if ( _bittest(&v12, v11) )
      {
        v13 = *(_OWORD *)(a1 + 1064);
        v25 = *((unsigned __int8 *)ICMPErrorFromNetBuffer + 17);
        v14 = *(_OWORD *)(a1 + 1080);
        v27[0] = v13;
        v15 = *(_OWORD *)(a1 + 1096);
        v27[1] = v14;
        v16 = *(_OWORD *)(a1 + 1112);
        v27[2] = v15;
        v27[3] = v16;
        IPSecPopulateNsConnectionStateFromPacketHeader(ICMPErrorFromNetBuffer + 14, 0, v11, (__int64)v27);
        WfpAcquireFastReadLock(&gNsConnDbLock, &v23);
        WfpAcquireFastReadLock(&gIPsecHashtableLock, &v22);
        v6 = IPSecLookupInboundWireConnectionEntry((__int64)v27);
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v22);
        if ( v6 )
        {
          IPSecRefNsConnEntry(v17, v6);
        }
        WfpReleaseFastWriteLock(&gNsConnDbLock, &v23);
        if ( v6 )
        {
          IPSecNsTranslateTransportHeaderWireToHost(v18, v25, v6, (_WORD *)(v9 + 28), 0, &v24);
          v19 = v24 + (unsigned __int16)~*(_WORD *)(v9 + 2);
          *(_WORD *)(v9 + 2) = ~(HIWORD(v19) + v19 + ((unsigned int)(HIWORD(v19) + (unsigned __int16)v19) >> 16));
          IPSecSetICMPErrorToNetBuffer((__int64)a2, v9, (__int64)&v26);
        }
      }
    }
  }
  else
  {
    v10 = WfpReportSysErrorAsNtStatus(v8, "IPSecGetICMPErrorFromNetBuffer", -1073741823);
  }
  v20 = 0LL;
  if ( !v10 )
  {
    v20 = v6;
  }
  *a3 = v20;
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecNsProcessInboundSecurePacketIcmpError", 1204LL);
  }
  return v10;
}

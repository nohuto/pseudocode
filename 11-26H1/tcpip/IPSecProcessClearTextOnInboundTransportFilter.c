/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027CB70 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x14010FEC4 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     GetTupleStateAuthFwCount @ 0x14012F7D4 (GetTupleStateAuthFwCount.c)
 *     WfpOptionalGetCachedTupleContext @ 0x140170804 (WfpOptionalGetCachedTupleContext.c)
 *     IPSecDetermineSaMatchInbound @ 0x14019D734 (IPSecDetermineSaMatchInbound.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecProcessClearTextPacketOnSaInbound @ 0x140269604 (IPSecProcessClearTextPacketOnSaInbound.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        int a1,
        __int16 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  char v9; // r13
  __int16 v10; // r12
  __int64 v11; // rdi
  _QWORD *v12; // r14
  char v13; // r15
  __int64 matched; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned __int64 TickCount; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  int v23; // eax
  int IsSaUDPESP; // eax
  _DWORD *v25; // r8
  _DWORD *v26; // r11
  volatile signed __int32 *v27; // [rsp+60h] [rbp-31h] BYREF
  __int128 v28[7]; // [rsp+68h] [rbp-29h] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+E8h] [rbp+57h] BYREF
  char v30; // [rsp+EBh] [rbp+5Ah]
  __int64 v31; // [rsp+F8h] [rbp+67h]

  v31 = a3;
  v30 = HIBYTE(a1);
  *(_WORD *)&v29.OldIrql = 0;
  v29.Flags = 0;
  memset(v28, 0, 0x40uLL);
  v27 = 0LL;
  v9 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v28);
  v10 = 2;
  v11 = **(_QWORD **)(a3 + 8);
  if ( v11 && (*(_DWORD *)(v11 + 200) & 1) != 0 )
  {
    v13 = 1;
    v12 = a4 + 6;
  }
  else
  {
    v12 = a4 + 6;
    if ( (a4[6] & 2) != 0 )
    {
      v17 = 0LL;
      if ( v11
        && (*(_DWORD *)(v11 + 48) & 0x100000) != 0
        && (*(_DWORD *)(v11 + 200) & 0x100) != 0
        && (*(_DWORD *)(v11 + 48) & 0x200000) == 0 )
      {
        v17 = IPSecUpcallNotifyClearTextResponse(v28);
        if ( v17 )
          goto LABEL_10;
        *(_DWORD *)(v11 + 284) = 0;
      }
      if ( !(unsigned int)GetTupleStateAuthFwCount() )
        goto LABEL_10;
      v9 = 1;
    }
    v13 = 0;
  }
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v29);
  matched = IPSecDetermineSaMatchInbound(*a4, v28, (KSPIN_LOCK *)v11, (__int64)&v27);
  v16 = v27;
  v17 = matched;
  if ( !matched )
    IPSecRefSa(v15, v27);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v29);
  if ( v17 )
  {
    if ( (*v12 & 1) != 0 && ((*v12 & 2) == 0 || !v13) )
    {
      v17 = 0LL;
      goto LABEL_25;
    }
  }
  else
  {
    v23 = *((_DWORD *)v16 + 126);
    if ( (v23 & 0x40000000) != 0 && (*(_BYTE *)v12 & 2) != 0 )
    {
      if ( v11 && (unsigned int)GetTupleStateAuthFwCount() )
      {
        if ( LODWORD(v28[0]) != 4 )
          v10 = 23;
        IsSaUDPESP = IPSecIsSaUDPESP((__int64)v16);
        WfpOptionalGetCachedTupleContext(
          v11,
          BYTE8(v28[3]),
          v10,
          __ROR2__(WORD2(v28[3]), 8),
          __ROR2__(WORD3(v28[3]), 8),
          v26,
          v25,
          a5,
          *(_DWORD *)(v31 + 44),
          IsSaUDPESP);
      }
      goto LABEL_25;
    }
    if ( (v23 & 0x1000) != 0 )
    {
      TickCount = WfpGetTickCount();
      if ( TickCount < v22 )
      {
        IPSecProcessClearTextPacketOnSaInbound((__int64)v16);
        goto LABEL_25;
      }
    }
  }
  v17 = WfpReportSysErrorAsNtStatus(v21, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
LABEL_25:
  if ( v16 )
    IPSecDeRefSa(v21, &v27);
LABEL_10:
  v18 = 0LL;
  if ( !v9 )
    v18 = v17;
  if ( v18 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 1);
    WfpReportErrorIPSec(v18, (int)"IPSecProcessClearTextOnInboundTransportFilter", 4125);
  }
  else
  {
    *a6 = 4098;
  }
  return v18;
}

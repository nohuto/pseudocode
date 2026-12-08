/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     GetTupleStateAuthFwCount
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDeRefSa
 *     IPSecDetermineSaMatchInbound
 *     IPSecIsSaUDPESP
 *     IPSecProcessClearTextPacketOnSaInbound
 *     IPSecRefSa
 *     IPSecUpcallNotifyClearTextResponse
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpGetTickCount
 *     WfpOptionalGetCachedTupleContext
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  __int64 *v12; // r14
  char v13; // r15
  __int64 matched; // rax
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rdi
  unsigned __int64 TickCount; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  int IsSaUDPESP; // eax
  _DWORD *v26; // r8
  _DWORD *v27; // r11
  volatile signed __int32 *v28; // [rsp+60h] [rbp-31h] BYREF
  __int128 v29[7]; // [rsp+68h] [rbp-29h] BYREF
  _LOCK_STATE_EX v30; // [rsp+E8h] [rbp+57h] BYREF
  char v31; // [rsp+EBh] [rbp+5Ah]
  __int64 v32; // [rsp+F8h] [rbp+67h]

  v32 = a3;
  v31 = HIBYTE(a1);
  *(_WORD *)&v30.OldIrql = 0;
  v30.Flags = 0;
  memset(v29, 0, 0x40uLL);
  v28 = 0LL;
  v9 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v29);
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
        v17 = IPSecUpcallNotifyClearTextResponse(v29);
        if ( v17 )
        {
          goto LABEL_10;
        }
        *(_DWORD *)(v11 + 284) = 0;
      }
      if ( !(unsigned int)GetTupleStateAuthFwCount() )
      {
        goto LABEL_10;
      }
      v9 = 1;
    }
    v13 = 0;
  }
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v30);
  matched = IPSecDetermineSaMatchInbound(*a4, v29, (KSPIN_LOCK *)v11, &v28);
  v16 = v28;
  v17 = matched;
  if ( !matched )
  {
    IPSecRefSa(v15, v28);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v30);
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
    v24 = *((_DWORD *)v16 + 126);
    if ( (v24 & 0x40000000) != 0 && (*(_BYTE *)v12 & 2) != 0 )
    {
      if ( v11 && (unsigned int)GetTupleStateAuthFwCount() )
      {
        if ( LODWORD(v29[0]) != 4 )
        {
          v10 = 23;
        }
        IsSaUDPESP = IPSecIsSaUDPESP((__int64)v16);
        WfpOptionalGetCachedTupleContext(
          v11,
          BYTE8(v29[3]),
          v10,
          __ROR2__(WORD2(v29[3]), 8),
          __ROR2__(WORD3(v29[3]), 8),
          v27,
          v26,
          a5,
          *(_DWORD *)(v32 + 44),
          IsSaUDPESP);
      }
      goto LABEL_25;
    }
    if ( (v24 & 0x1000) != 0 )
    {
      TickCount = WfpGetTickCount(v21, v23, *((_QWORD *)v16 + 35));
      if ( TickCount < v22 )
      {
        IPSecProcessClearTextPacketOnSaInbound((__int64)v16);
        goto LABEL_25;
      }
    }
  }
  v17 = WfpReportSysErrorAsNtStatus(v21, "IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
LABEL_25:
  if ( v16 )
  {
    IPSecDeRefSa(v21, &v28);
  }
LABEL_10:
  v18 = 0LL;
  if ( !v9 )
  {
    v18 = v17;
  }
  if ( v18 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 1);
    WfpReportErrorIPSec(v18, "IPSecProcessClearTextOnInboundTransportFilter", 4125LL);
  }
  else
  {
    *a6 = 4098;
  }
  return v18;
}

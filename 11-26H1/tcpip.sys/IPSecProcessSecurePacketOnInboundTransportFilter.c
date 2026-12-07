/*
 * XREFs of IPSecProcessSecurePacketOnInboundTransportFilter
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleUpdateEndpointSaIds
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPSecProcessSecurePacketOnInboundTransportFilter(
        __int64 a1,
        __int16 *a2,
        __int64 a3,
        __int64 *a4,
        PKSPIN_LOCK SpinLock,
        __int64 a6)
{
  bool v9; // zf
  unsigned int v10; // r12d
  __int64 updated; // rdi
  __int64 v12; // rdx
  int v13; // r8d
  unsigned int v15; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF

  v15 = 0;
  v9 = (*(_DWORD *)a6 & 0x400) == 0;
  v10 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v9 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
    v13 = -1070202877;
    goto LABEL_12;
  }
  updated = IPsecVerifyGuaranteeEncryptionForInboundPkt(a6, (__int64)SpinLock);
  if ( updated )
  {
    goto LABEL_15;
  }
  updated = IPSecValidateNLInfoOnInboundTransportModePacket(v10, a2, a4, (__int64)SpinLock, a6);
  if ( updated )
  {
    goto LABEL_15;
  }
  updated = IPSecValidatePeerIdentitityOnInboundTransportModePacket((__int64)a2, a3, (__int64)SpinLock, a6, &v15);
  if ( updated )
  {
    goto LABEL_15;
  }
  v12 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v12 + 504) & 0x40000000) != 0 )
  {
    if ( SpinLock )
    {
      if ( SpinLock[31] )
      {
        goto LABEL_6;
      }
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, "IPSecProcessSecurePacketOnInboundTransportFilter");
      updated = WfpAleSetOrClearPeerTokenInformation(
                  (__int64)SpinLock,
                  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 232LL),
                  *(_QWORD *)(*(_QWORD *)(a6 + 8) + 240LL));
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x21u,
            (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
            SpinLock);
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 50, 0x800u);
      }
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
LABEL_13:
      if ( !updated )
      {
        return updated;
      }
LABEL_15:
      WfpReportErrorIPSec(updated, "IPSecProcessSecurePacketOnInboundTransportFilter", 3918LL);
      return updated;
    }
    v13 = -1070202872;
LABEL_12:
    updated = WfpReportSysErrorAsNtStatus(a1, "IPSecProcessSecurePacketOnInboundTransportFilter", v13);
    goto LABEL_13;
  }
LABEL_6:
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(v12 + 320),
              *(_QWORD *)(v12 + 288),
              (_OWORD *)(v12 + 920));
  if ( updated )
  {
    goto LABEL_15;
  }
  IPSecSetAleIPSecInboundSecurityState(a6, v15, a3, (volatile signed __int32 *)SpinLock);
  *(_DWORD *)a6 |= 0x10u;
  if ( SpinLock )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 50, 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)a6 & 8) == 0 )
  {
    _InterlockedIncrement64((_QWORD *)&xmmword_1402328D0 + 1);
  }
  return updated;
}

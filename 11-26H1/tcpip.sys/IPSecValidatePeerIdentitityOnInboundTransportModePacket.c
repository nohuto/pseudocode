/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPsecArePeerTokenIdentitiesSame
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecCompareTokens
 *     IPSecGetKeyModuleBlobOnConnection
 *     IPsecIsLocalIPAddrLower
 *     IPsecIsResponderImpersonationSa
 *     memcmp
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleGetMyUserLuid
 *     WfpAleGetPeerTokenInformation
 *     WfpAleIpsecForceInboundReauth
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 PeerTokenInformation; // rdi
  __int64 v9; // rsi
  int v10; // eax
  __int64 MyUserLuid; // rax
  char v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r14
  unsigned int *KeyModuleBlobOnConnection; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r10
  _DWORD *v21; // r9
  __int64 v22; // r10
  int i; // eax
  __int64 v24; // rcx
  int v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  _DWORD *v29; // [rsp+30h] [rbp-91h] BYREF
  _DWORD *v30; // [rsp+38h] [rbp-89h]
  __int128 v31; // [rsp+40h] [rbp-81h] BYREF
  void *Buf1[2]; // [rsp+50h] [rbp-71h] BYREF
  __int128 v33; // [rsp+60h] [rbp-61h]
  __int64 v34; // [rsp+70h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-49h] BYREF
  _KLOCK_QUEUE_HANDLE v36; // [rsp+90h] [rbp-31h] BYREF
  _OWORD v37[3]; // [rsp+A8h] [rbp-19h] BYREF

  v30 = a5;
  PeerTokenInformation = 0LL;
  v34 = 0LL;
  memset(&v36, 0, sizeof(v36));
  v31 = 0LL;
  *(_OWORD *)Buf1 = 0LL;
  v33 = 0LL;
  if ( a3 )
  {
    v9 = *(_QWORD *)(a4 + 8);
    v29 = 0LL;
    v10 = *(_DWORD *)(a3 + 48);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v10 & 0x100000) != 0 )
    {
      MyUserLuid = WfpAleGetMyUserLuid((PKSPIN_LOCK)a3, &Buf1[1]);
      PeerTokenInformation = MyUserLuid;
      if ( MyUserLuid )
      {
        WfpReportErrorIPSec(MyUserLuid, "IPSecCopyTokenInfoFromAleEndpt", 482LL);
        goto LABEL_19;
      }
      LODWORD(v33) = v33 | 3;
    }
    v12 = 0;
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &LockHandle, "IPSecCopyTokenInfoFromAleEndpt");
    PeerTokenInformation = WfpAleGetPeerTokenInformation(a3, &v29);
    if ( PeerTokenInformation )
    {
      PeerTokenInformation = 0LL;
    }
    else
    {
      v21 = v29;
      v22 = 0LL;
      for ( i = *v29; (unsigned int)v22 < *v21; i = *v21 )
      {
        v26 = *((_QWORD *)v21 + 1);
        v27 = 3 * v22;
        v28 = (unsigned int)v22;
        v22 = (unsigned int)(v22 + 1);
        v28 *= 32LL;
        *(_OWORD *)((char *)v37 + 8 * v27) = *(_OWORD *)(v28 + v26);
        *((_QWORD *)&v37[1] + v27) = *(_QWORD *)(v28 + v26 + 16);
      }
      DWORD2(v31) = i;
      Buf1[0] = v37;
    }
    AleReleaseEndpointLock(a3, &LockHandle);
    if ( !(unsigned int)IPsecCompareTokens(0, (__int64)&v31, v9 + 224, *(_DWORD *)(v9 + 504), *(_DWORD *)(v9 + 508)) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 6
        || (*(_DWORD *)(a3 + 48) & 0x100000) == 0
        || !(unsigned int)IPsecIsResponderImpersonationSa(v9 + 224)
        || !IPsecIsLocalIPAddrLower(v9) )
      {
        PeerTokenInformation = WfpReportSysErrorAsNtStatus(
                                 v13,
                                 "IPSecValidatePeerIdentitityOnInboundTransportModePacket",
                                 -1070202877);
LABEL_16:
        if ( !PeerTokenInformation )
        {
          return PeerTokenInformation;
        }
LABEL_19:
        WfpReportErrorIPSec(PeerTokenInformation, "IPSecValidatePeerIdentitityOnInboundTransportModePacket", 3341LL);
        return PeerTokenInformation;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
      }
      v12 = 1;
    }
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &v36, "IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    v14 = *(unsigned int *)(v9 + 232);
    if ( DWORD2(v31) != (_DWORD)v14 || memcmp(Buf1[0], *(const void **)(v9 + 240), 24 * v14) )
    {
      IPsecArePeerTokenIdentitiesSame((__int64)&v31, v9 + 224);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
      }
      PeerTokenInformation = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v9 + 232), *(_QWORD *)(v9 + 240));
      if ( PeerTokenInformation )
      {
        goto LABEL_15;
      }
      WfpAleIpsecForceInboundReauth(a3, a2, v12);
      *v30 = 1;
    }
    v15 = *(_QWORD *)(v9 + 224);
    KeyModuleBlobOnConnection = (unsigned int *)IPSecGetKeyModuleBlobOnConnection(a3);
    if ( !v15 || KeyModuleBlobOnConnection )
    {
      if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, (int *)v15, *(_DWORD *)(v9 + 504)) )
      {
        goto LABEL_26;
      }
    }
    else if ( !*(_QWORD *)(a3 + 256) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids, a3);
      }
      PeerTokenInformation = WfpAleCopyPeerTargetNameToEndpoint((const void **)v15, (const void **)(v15 + 16), a3);
      if ( PeerTokenInformation )
      {
        goto LABEL_15;
      }
      _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x10000u);
    }
    v18 = *(_QWORD *)(a3 + 160);
    v19 = 0LL;
    if ( v18 )
    {
      v24 = *(_QWORD *)(v18 + 112);
      if ( v24 )
      {
        v19 = *(_QWORD *)(v24 + 56);
      }
    }
    if ( (unsigned int)IPsecCompareExplicitCred(v19, *(_QWORD *)(v9 + 264), 0, *(_DWORD *)(v9 + 504)) )
    {
      if ( (*(_DWORD *)(a3 + 48) & 0x100000) == 0 )
      {
        v25 = *(_DWORD *)(a3 + 204) - *(_DWORD *)(v9 + 1116);
        if ( !v25 )
        {
          v25 = *(unsigned __int16 *)(a3 + 208) - *(unsigned __int16 *)(v9 + 1120);
        }
        if ( v25 )
        {
          *(_DWORD *)(a3 + 204) = *(_DWORD *)(v9 + 1116);
          *(_WORD *)(a3 + 208) = *(_WORD *)(v9 + 1120);
        }
      }
      goto LABEL_15;
    }
LABEL_26:
    PeerTokenInformation = WfpReportSysErrorAsNtStatus(
                             v17,
                             "IPSecValidatePeerIdentitityOnInboundTransportModePacket",
                             -1070202877);
LABEL_15:
    AleReleaseEndpointLock(a3, &v36);
    goto LABEL_16;
  }
  return PeerTokenInformation;
}

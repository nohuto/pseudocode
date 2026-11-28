/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x14026E6DC
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     NetioExpandKernelStackAndCallout @ 0x1400CAE10 (NetioExpandKernelStackAndCallout.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1401315D0 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x140156BD8 (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x14019DF98 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x14026E2BC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x14026EA34 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x14026EC08 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v11; // r15d
  __int64 v13; // rax
  _QWORD *v14; // rsi
  __int64 v15; // rdi
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v24; // r9
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // eax
  int v29; // eax
  PVOID Parameter; // [rsp+60h] [rbp-51h] BYREF
  void *v32; // [rsp+68h] [rbp-49h] BYREF
  _OWORD v33[8]; // [rsp+70h] [rbp-41h] BYREF

  Parameter = 0LL;
  v32 = 0LL;
  v11 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_140230BC0, &Parameter);
  v14 = Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x178uLL);
    v14[2] = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v15 = WfpReportSysErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_11;
    }
    v14[1] = v17;
    v14[2] = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_140230B40, &v32);
    if ( v15 )
    {
      v11 = 1;
    }
    else
    {
      v18 = (__int64 *)v32;
      v14[3] = v32;
      v15 = IPSecSetupSendSessionInfo(
              *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0,
              v14[2],
              a8,
              a3,
              a2,
              (__int64)(v14 + 18),
              v18);
      if ( v15
        || (IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 10), v14 + 20, (__int64)(v14 + 4)),
            IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, v14[2], a2),
            *(_DWORD *)(a2 + 140) = 0,
            (v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9)) != 0) )
      {
        v11 = 1;
      }
      else
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
        *SecurityContext |= 0x80u;
        v21 = (_DWORD *)IpSecGetSecurityContext(a2);
        *v21 |= 0x40000u;
        NetioReferenceNetBufferList(a2);
        *(_QWORD *)(a2 + 144) = 0LL;
        *(_QWORD *)(a2 + 208) = 0LL;
        if ( !a9 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          CurrentIrql = KeGetCurrentIrql();
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            v14,
            v24,
            LockArray_high,
            CurrentIrql);
          v11 = 1;
          goto LABEL_19;
        }
        v11 = 1;
        v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
        if ( !v15 )
        {
          v14 = 0LL;
LABEL_11:
          if ( !v15 )
            goto LABEL_19;
        }
      }
    }
  }
  v25 = *(_OWORD *)(a3 + 1080);
  v33[0] = *(_OWORD *)(a3 + 1064);
  v26 = *(_OWORD *)(a3 + 1096);
  v33[1] = v25;
  v27 = *(_OWORD *)(a3 + 1112);
  v33[2] = v26;
  v33[3] = v27;
  if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
  {
    v28 = WfpErrorToNtStatus(v15);
    IpsecReportPacketDropToPktMon(a2, (_DWORD *)v28, 0LL, 0, 0, 0LL, 0LL, 0, 0, 0, -536838130);
  }
  v29 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v33, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v29, a2);
LABEL_19:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v11);
  if ( v15 )
    WfpReportErrorIPSec(v15, (int)"IPSecNlSendTunnelDatagram", 619);
  return v15;
}

/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C0203188
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C00916C4 (IPSecGetReferenceObjectFromClientInfo.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C0122BD8 (NetioExpandKernelStackAndCallout.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0154170 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C015425C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C01542B8 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C0174794 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01747EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01FE468 (IPSecGetFilterFromSadbSa.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0202FF4 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C0203668 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C0203818 (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r14
  __int64 v12; // rax
  __int64 **v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // r13
  __int64 v17; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v19; // rax
  unsigned __int8 CurrentIrql; // cl
  __int64 v21; // r9
  int v22; // eax
  signed __int32 v23; // eax
  PVOID Parameter; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h]
  void *v27; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v28; // [rsp+68h] [rbp-98h]
  int v29[2]; // [rsp+70h] [rbp-90h]
  __int64 v30[2]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD v31[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v33[48]; // [rsp+110h] [rbp+10h] BYREF

  *(_QWORD *)v29 = a5;
  Parameter = 0LL;
  v27 = 0LL;
  v26 = 0;
  *(_OWORD *)v30 = 0LL;
  ReferenceObjectFromClientInfo = 0LL;
  v28 = a4;
  v12 = WfpAllocFromNPagedLookasideList(&stru_1C01C8080, &Parameter);
  v13 = (__int64 **)Parameter;
  v14 = v12;
  if ( !v12 )
  {
    *(_QWORD *)Parameter = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v14 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_8;
    }
    v26 = 1;
    *v13 = (__int64 *)IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v14 = WfpAllocFromNPagedLookasideList(&stru_1C01C8000, &v27);
    if ( !v14 )
    {
      v16 = v27;
      v14 = IPSecSetupSendSessionInfo(a6, (int)*v13, a8, a3, a2, (__int64)v30, v27);
      if ( !v14 )
      {
        IPSecSetUpSendDatagram(a2, 0, v29[0], a6, v16[6], a3, (__int64)v32, v13 + 1, v33);
        IPSecCalculateIPHeaderChecksumBeforeTunneling(v17, a6, *v13, a2);
        *(_DWORD *)(a2 + 140) = 0;
        v14 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), v28, a2);
        if ( !v14 )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
          *SecurityContext |= 0x80u;
          v19 = (_DWORD *)IpSecGetSecurityContext(a2);
          *v19 |= 0x40000u;
          NetioReferenceNetBufferList(a2);
          *(_QWORD *)(a2 + 144) = 0LL;
          CurrentIrql = KeGetCurrentIrql();
          v13 = (__int64 **)Parameter;
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            Parameter,
            v21,
            HIDWORD(KeGetPcr()[1].LockArray),
            CurrentIrql);
LABEL_8:
          if ( !v14 )
            goto LABEL_10;
        }
      }
    }
  }
  memset(v31, 0, sizeof(v31));
  IPSecGetFilterFromSadbSa(a3, v31);
  v22 = WfpErrorToNtStatus(v14);
  IPSecFireDiagEvent(v31, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v22, a2);
LABEL_10:
  if ( v30[1] )
    (*(void (**)(void))((*v13)[1] + 296))();
  if ( v26 )
  {
    v23 = _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE);
    v13 = (__int64 **)Parameter;
    if ( v23 == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(*(_QWORD *)Parameter + 16LL));
  }
  if ( v13 )
    WfpFreeToNPagedLookAsideList(&stru_1C01C8080, &Parameter);
  if ( v27 )
    WfpFreeToNPagedLookAsideList(&stru_1C01C8000, &v27);
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecNlSendTunnelDatagram");
  return v14;
}

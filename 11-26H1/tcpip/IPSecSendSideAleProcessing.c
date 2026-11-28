/*
 * XREFs of IPSecSendSideAleProcessing @ 0x1402783F8
 * Callers:
 *     IpSecGetSessionInformation @ 0x140277DD0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1400E0A98 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAleUpdateEndpointSaIds @ 0x140119034 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1401365C4 (WfpAleReauthorizeConnectionFromContext.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 */

__int64 __fastcall IPSecSendSideAleProcessing(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 updated; // rdi
  __int32 v9; // ecx
  int v10; // r14d
  __int64 SecurityContext; // rax
  unsigned int *v12; // r14
  unsigned __int32 *v13; // r15
  unsigned __int16 v14; // r12
  unsigned int v15; // ecx
  __int16 v16; // si
  int v17; // eax
  __int64 v18; // rcx
  bool v20; // zf
  unsigned __int32 v21; // [rsp+50h] [rbp-10h] BYREF
  int v22[3]; // [rsp+54h] [rbp-Ch] BYREF
  unsigned __int32 v23; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+58h]

  v24 = a4;
  v23 = 0;
  v22[0] = 0;
  updated = 0LL;
  if ( !a2 || !SpinLock )
    return updated;
  v9 = *(_DWORD *)(a2 + 220);
  v10 = 0;
  if ( v9 != *((_DWORD *)SpinLock + 74) )
  {
    if ( v9 != _InterlockedExchange(SpinLock + 74, v9) )
      _InterlockedOr(SpinLock + 12, 0x800000u);
    v10 = 1;
  }
  IPSecSetAleIPSecOutboundSecIdentityState(a2, (KSPIN_LOCK *)SpinLock, &v23, v22);
  updated = WfpAleUpdateEndpointSaIds(
              (__int64)SpinLock,
              *(_QWORD *)(a2 + 320),
              *(_QWORD *)(a2 + 288),
              (_OWORD *)(a2 + 920));
  if ( updated )
    goto LABEL_16;
  if ( (SpinLock[12] & 0x100000) != 0 )
  {
    if ( (SpinLock[50] & 8) == 0 )
      return updated;
    v20 = v23 == 0;
  }
  else
  {
    if ( v23 )
      goto LABEL_7;
    v20 = v10 == 0;
  }
  if ( v20 )
    return updated;
LABEL_7:
  v23 = 0;
  v21 = 0;
  SecurityContext = IpSecGetSecurityContext(a3);
  v12 = (unsigned int *)(SecurityContext + 12);
  if ( *(_DWORD *)(SecurityContext + 8) == 4 )
  {
    v13 = &v23;
    v23 = _byteswap_ulong(*(_DWORD *)(SecurityContext + 16));
    v14 = 2;
    v15 = *v12;
    v12 = &v21;
    v21 = _byteswap_ulong(v15);
  }
  else
  {
    v13 = (unsigned __int32 *)(SecurityContext + 28);
    v14 = 23;
  }
  v16 = __ROR2__(*(_WORD *)(SecurityContext + 62), 8);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x21u,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      SpinLock);
  }
  v17 = WfpAleReauthorizeConnectionFromContext(SpinLock, v14, a3, v22[0], (__int64)v12, (__int64)v13, v16, v24, a5);
  if ( v17 )
  {
    updated = WfpReportSysErrorAsNtStatus(v18, (int)"WfpAleReauthorizeConnectionFromContext", v17);
    if ( updated )
LABEL_16:
      WfpReportErrorIPSec(updated, (int)"IPSecSendSideAleProcessing", 6491);
  }
  return updated;
}

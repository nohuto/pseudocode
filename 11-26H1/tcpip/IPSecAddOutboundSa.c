/*
 * XREFs of IPSecAddOutboundSa @ 0x140269BC0
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     ReferenceAdd @ 0x14011D06C (ReferenceAdd.c)
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1401331A8 (WfpConvertCorrelationIdToGuid.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecIsSaPointToSiteTunnelMode @ 0x14019BAD8 (IPSecIsSaPointToSiteTunnelMode.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x14019BFF8 (IPsecStartOffload.c)
 *     IPSecIsRunningOnXboxOne @ 0x14019F574 (IPSecIsRunningOnXboxOne.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x140268090 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecSetupSaLifetime @ 0x140268D10 (IPSecSetupSaLifetime.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140269014 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x14026A24C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecFindDuplicateOutboundSA @ 0x14026A364 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x14026A5C8 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecStartLifeTimeTimerSa @ 0x14026A924 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026DE74 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1402734AC (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecValidateIPSecSa @ 0x1402737C4 (IPSecValidateIPSecSa.c)
 *     IPsecDrainPendedPktQueue @ 0x14027587C (IPsecDrainPendedPktQueue.c)
 *     IPSecDestroyFlowHandleList @ 0x140275C64 (IPSecDestroyFlowHandleList.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14028114C (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecTranslateUserModeFlags @ 0x14028348C (IPSecTranslateUserModeFlags.c)
 */

__int64 __fastcall IPSecAddOutboundSa(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v4; // r12d
  __int64 *v6; // r13
  __int64 started; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r13d
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rcx
  int v22; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+34h] [rbp-44h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  __int64 v27; // [rsp+48h] [rbp-30h] BYREF
  GUID v28; // [rsp+50h] [rbp-28h] BYREF

  v4 = 0;
  v25 = a4;
  *(_QWORD *)a3 = 0LL;
  v26 = 0LL;
  v6 = a4;
  v27 = 0LL;
  *a4 = 0LL;
  v28 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1LL);
  if ( started )
  {
LABEL_52:
    if ( a2 )
      IPSecDriverInitiateExpireInboundSa(a2);
    *(_QWORD *)a3 = 0LL;
    *v6 = 0LL;
    if ( started )
      WfpReportErrorIPSec(started, (int)"IPSecAddOutboundSa", 1114);
    return started;
  }
  WfpConvertCorrelationIdToGuid(a2, &v28);
  v10 = IPSecCreateSa(&v26, *(_DWORD *)(a1 + 112), &v28);
  v11 = v26;
  started = v10;
  if ( v10 )
    goto LABEL_50;
  IPSecTranslateUserModeFlags(a1, 0LL, v26);
  *(_DWORD *)(v11 + 504) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime(v11, (_DWORD *)(a1 + 16));
  v12 = *(_QWORD *)(a1 + 64);
  if ( v12 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v12, *(_DWORD *)(v11 + 504), (_OWORD *)(v11 + 224));
    if ( started )
      goto LABEL_50;
  }
  *(_DWORD *)(v11 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v11 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v11 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v11 + 328) = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(v11 + 216) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *(_QWORD *)(v11 + 208) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(v11 + 304) = *(_QWORD *)a1;
  *(_OWORD *)(v11 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v11 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v11 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v11 + 1112) = *(_OWORD *)(a1 + 160);
  *(_QWORD *)(v11 + 288) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v11 + 920) = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(v11 + 336) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 0x52537049u, (void **)(v11 + 360));
  if ( started )
  {
LABEL_50:
    if ( v11 )
      IPSecDeleteOutboundSa(&v26);
    goto LABEL_52;
  }
  *(_DWORD *)(v11 + 352) = *(_DWORD *)(a2 + 352);
  if ( !IPSecIsSaNonRasTunnelMode(a2) )
  {
    v16 = 0;
    v14 = 1;
    goto LABEL_14;
  }
  v24 = 1;
  if ( IPSecIsSaPointToSiteTunnelMode(v13) )
    *(_DWORD *)(v11 + 508) |= 0x800u;
  else
    *(_DWORD *)(v11 + 508) |= 0x80u;
  v14 = *(_DWORD *)(a2 + 368);
  v22 = *(_DWORD *)(a2 + 372);
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v11 + 376, &v24);
  if ( started )
  {
    v6 = v25;
    goto LABEL_50;
  }
  v15 = *(_DWORD *)(v11 + 508);
  *(_DWORD *)(v11 + 508) = v15 | 0x100;
  v16 = v22;
  if ( v24 == 1 )
    *(_DWORD *)(v11 + 508) = v15 | 0x300;
LABEL_14:
  *(_DWORD *)(v11 + 368) = v14;
  *(_DWORD *)(v11 + 372) = v16;
  v23 = 0;
  if ( (*(_DWORD *)(v11 + 504) & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, v11, a3);
    if ( *(_QWORD *)a3 )
      v4 = 1;
  }
  started = IPSecStartLifeTimeTimerSa(v11, *(unsigned int *)(a1 + 16));
  if ( started || (started = IPSecAddOutboundSaToTrafficIndex(v11)) != 0 )
  {
    v6 = v25;
    goto LABEL_45;
  }
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    *(_DWORD *)(v11 + 1128) = *(_DWORD *)(a1 + 176);
  v6 = v25;
  *v25 = v11;
  ReferenceAdd(v18, (volatile signed __int32 *)v11);
  v23 = 1;
  started = IPSecInitializeSequenceNumberUsage(v11);
  if ( started )
    goto LABEL_45;
  if ( *(_QWORD *)a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140232850, 1u);
    IPSecDriverInitiateExpireInboundSa(*(_QWORD *)(*(_QWORD *)a3 + 8LL));
  }
  if ( (*(_DWORD *)(v11 + 504) & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*(_DWORD *)(v11 + 504) & 1u) + 1, &v27);
    v19 = v27;
    if ( v27 )
    {
      if ( (unsigned int)(*(_DWORD *)(v27 + 116) - 1) <= 1 && *(_DWORD *)(v27 + 312) == 13803 )
        IPsecDrainPendedPktQueue(0LL, v27);
      v20 = *(unsigned int *)(v19 + 316);
      if ( (_DWORD)v20 )
      {
        if ( (unsigned int)(*(_DWORD *)(v19 + 116) - 2) <= 1 )
        {
          if ( *(_DWORD *)(v11 + 316) < (unsigned int)v20 )
          {
            started = WfpReportSysErrorAsNtStatus(v20, (int)"IPSecAddOutboundSa", -1073741771);
LABEL_45:
            if ( v4 )
              IPSecDeRefSa(v17, a3);
            if ( v23 )
              IPSecDeRefSa(v17, v6);
            goto LABEL_50;
          }
          IPSecDriverInitiateExpireInboundSa(v19);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v11);
  if ( started )
    goto LABEL_45;
  *(_DWORD *)(v11 + 116) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *(_QWORD *)(v11 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v11;
  *(_DWORD *)(v11 + 112) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd((volatile signed __int32 *)&gIPSecGlobalStats, 1u);
  _InterlockedAdd((_DWORD *)&gIPSecGlobalStats + 2, 1u);
  _InterlockedDecrement((_DWORD *)&gIPSecGlobalStats + 1);
  if ( (*(_DWORD *)(v11 + 504) & 0x100) != 0 )
    _InterlockedAdd((_DWORD *)&xmmword_140232850 + 1, 1u);
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0LL);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
    IPsecStartOffload(a2, v11, a1);
  return 0LL;
}

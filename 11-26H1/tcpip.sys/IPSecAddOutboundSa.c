/*
 * XREFs of IPSecAddOutboundSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 * Callees:
 *     __security_check_cookie
 *     IPSecAddOutboundSaToTrafficIndex
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeRefSa
 *     IPSecDestroyFlowHandleList
 *     IPsecDrainPendedPktQueue
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecFindDuplicateInboundLarvalSA
 *     IPSecFindDuplicateOutboundSA
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecIsRunningOnXboxOne
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecIsSaPointToSiteTunnelMode
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo
 *     IPSecSetupSaLifetime
 *     IPSecStartLifeTimeTimerSa
 *     IPsecStartOffload
 *     IPSecTranslateUserModeFlags
 *     IPSecUpdateNegotiationStatusToEndpoints
 *     IPSecValidateIPSecSa
 *     ReferenceAdd
 *     WfpBufferCopy
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecAddOutboundSa(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4)
{
  int v4; // r12d
  volatile signed __int32 **v6; // r13
  __int64 started; // rsi
  __int64 v10; // rax
  unsigned __int32 v11; // edx
  _DWORD *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r13d
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v25; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+34h] [rbp-44h] BYREF
  volatile signed __int32 **v28; // [rsp+38h] [rbp-40h]
  _DWORD *v29; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+48h] [rbp-30h] BYREF
  GUID v31; // [rsp+50h] [rbp-28h] BYREF

  v4 = 0;
  v28 = a4;
  *a3 = 0LL;
  v29 = 0LL;
  v6 = a4;
  v30 = 0LL;
  *a4 = 0LL;
  v31 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1);
  if ( started )
  {
LABEL_52:
    if ( a2 )
    {
      IPSecDriverInitiateExpireInboundSa((volatile signed __int32 *)a2);
    }
    *a3 = 0LL;
    *v6 = 0LL;
    if ( started )
    {
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa", 1114LL);
    }
    return started;
  }
  WfpConvertCorrelationIdToGuid(a2, &v31);
  v10 = IPSecCreateSa((__int64 *)&v29, *(_DWORD *)(a1 + 112), &v31);
  v12 = v29;
  started = v10;
  if ( v10 )
  {
    goto LABEL_50;
  }
  IPSecTranslateUserModeFlags(a1, 0, v29);
  v12[126] |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime((unsigned __int64)v12, a1 + 16, a1 + 28);
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v13, v12[126], (_OWORD *)v12 + 14);
    if ( started )
    {
      goto LABEL_50;
    }
  }
  v12[55] = *(_DWORD *)(a1 + 72);
  v12[79] = *(_DWORD *)(a1 + 76);
  *((_QWORD *)v12 + 40) = *(_QWORD *)(a1 + 80);
  *((_QWORD *)v12 + 41) = *(_QWORD *)(a1 + 88);
  v12[54] = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *((_QWORD *)v12 + 26) = *(_QWORD *)(a1 + 104);
  *((_QWORD *)v12 + 38) = *(_QWORD *)a1;
  *(_OWORD *)(v12 + 266) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v12 + 270) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v12 + 274) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v12 + 278) = *(_OWORD *)(a1 + 160);
  *((_QWORD *)v12 + 36) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v12 + 230) = *(_OWORD *)(a1 + 216);
  *((_OWORD *)v12 + 21) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 'RSpI', (void **)v12 + 45);
  if ( started )
  {
LABEL_50:
    if ( v12 )
    {
      IPSecDeleteOutboundSa((__int64 *)&v29, v11);
    }
    goto LABEL_52;
  }
  v12[88] = *(_DWORD *)(a2 + 352);
  if ( !IPSecIsSaNonRasTunnelMode(a2) )
  {
    v17 = 0;
    v15 = 1;
    goto LABEL_14;
  }
  v27 = 1;
  if ( IPSecIsSaPointToSiteTunnelMode(v14) )
  {
    v12[127] |= 0x800u;
  }
  else
  {
    v12[127] |= 0x80u;
  }
  v15 = *(_DWORD *)(a2 + 368);
  v25 = *(_DWORD *)(a2 + 372);
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, (__int64)(v12 + 94), &v27);
  if ( started )
  {
    v6 = v28;
    goto LABEL_50;
  }
  v16 = v12[127];
  v12[127] = v16 | 0x100;
  v17 = v25;
  if ( v27 == 1 )
  {
    v12[127] = v16 | 0x300;
  }
LABEL_14:
  v12[92] = v15;
  v12[93] = v17;
  v26 = 0;
  if ( (v12[126] & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, (__int64)v12, a3);
    if ( *a3 )
    {
      v4 = 1;
    }
  }
  started = IPSecStartLifeTimeTimerSa((__int64)v12, *(_DWORD *)(a1 + 16));
  if ( started || (started = IPSecAddOutboundSaToTrafficIndex((__int64)v12)) != 0 )
  {
    v6 = v28;
    goto LABEL_45;
  }
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
  {
    v12[282] = *(_DWORD *)(a1 + 176);
  }
  v6 = v28;
  *v28 = v12;
  ReferenceAdd(v19, v12);
  v26 = 1;
  started = IPSecInitializeSequenceNumberUsage((__int64)v12);
  if ( started )
  {
    goto LABEL_45;
  }
  if ( *a3 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140232850, 1u);
    IPSecDriverInitiateExpireInboundSa(*((volatile signed __int32 **)*a3 + 1));
  }
  if ( (v12[126] & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (v12[126] & 1) + 1, &v30);
    v20 = v30;
    if ( v30 )
    {
      if ( (unsigned int)(*(_DWORD *)(v30 + 116) - 1) <= 1 && *(_DWORD *)(v30 + 312) == 13803 )
      {
        IPsecDrainPendedPktQueue(0, v30);
      }
      v21 = *(unsigned int *)(v20 + 316);
      if ( (_DWORD)v21 )
      {
        if ( (unsigned int)(*(_DWORD *)(v20 + 116) - 2) <= 1 )
        {
          if ( v12[79] < (unsigned int)v21 )
          {
            started = WfpReportSysErrorAsNtStatus(v21, "IPSecAddOutboundSa", -1073741771);
LABEL_45:
            if ( v4 )
            {
              IPSecDeRefSa(v18, a3);
            }
            if ( v26 )
            {
              IPSecDeRefSa(v18, v6);
            }
            goto LABEL_50;
          }
          IPSecDriverInitiateExpireInboundSa((volatile signed __int32 *)v20);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, (__int64)v12);
  if ( started )
  {
    goto LABEL_45;
  }
  v12[29] = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *((_QWORD *)v12 + 1) = a2;
  *(_QWORD *)(a2 + 8) = v12;
  v12[28] &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd((volatile signed __int32 *)&gIPSecGlobalStats, 1u);
  _InterlockedAdd((_DWORD *)&gIPSecGlobalStats + 2, 1u);
  _InterlockedDecrement((_DWORD *)&gIPSecGlobalStats + 1);
  if ( (v12[126] & 0x100) != 0 )
  {
    _InterlockedAdd((_DWORD *)&xmmword_140232850 + 1, 1u);
  }
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne(v23, v22) )
  {
    IPsecStartOffload((volatile signed __int32 *)a2, v12, a1);
  }
  return 0LL;
}

/*
 * XREFs of IPSecUpdateLarvalInboundSa @ 0x14019BB94
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x140273298 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14019BE4C (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPSecSetupSaLifetime @ 0x140268D10 (IPSecSetupSaLifetime.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140269014 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x14026A5C8 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecStartLifeTimeTimerSa @ 0x14026A924 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x14026AA28 (IPSecStartReaperTimerInboundSa.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026DD64 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecSetPeerPrivateAddrOnSaV4 @ 0x140270DFC (IPSecSetPeerPrivateAddrOnSaV4.c)
 *     IPSecValidateIPSecSa @ 0x1402737C4 (IPSecValidateIPSecSa.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPsecFreeIPsecId @ 0x140275834 (IPsecFreeIPsecId.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14028114C (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecTranslateUserModeFlags @ 0x14028348C (IPSecTranslateUserModeFlags.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, __int64 a2)
{
  __int64 started; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  int v11; // [rsp+50h] [rbp+30h] BYREF

  v10 = a2;
  started = IPSecValidateIPSecSa(a1, a2, 0LL);
  if ( started )
    goto LABEL_22;
  IPSecSetupSaLifetime(v10, a1 + 16, a1 + 28);
  *(_DWORD *)(v10 + 688) = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1LL, v10);
  v5 = v10;
  if ( (*(_DWORD *)(v10 + 508) & 0x10) != 0 )
  {
    *(_DWORD *)(v10 + 216) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v5 = v10;
  }
  *(_QWORD *)(v5 + 208) = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(v10 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v10 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v10 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v10 + 328) = *(_QWORD *)(a1 + 88);
  if ( IPSecIsSaNonRasTunnelMode(v10) && !*(_QWORD *)(v6 + 336) )
  {
    *(_QWORD *)(v6 + 336) = *(_QWORD *)(a1 + 96);
    v6 = v10;
  }
  *(_OWORD *)(v6 + 920) = *(_OWORD *)(a1 + 216);
  IPsecFreeIPsecId(v10 + 224);
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v7, *(unsigned int *)(v10 + 504), v10 + 224);
    if ( started )
      goto LABEL_22;
  }
  *(_QWORD *)(v10 + 280) = MEMORY[0xFFFFF78000000008] / 0x2710uLL + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  *(_OWORD *)(a2 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(a2 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(a2 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(a2 + 1112) = *(_OWORD *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    IPSecSetPeerPrivateAddrOnSaV4(v10, *(unsigned int *)(a1 + 176));
  if ( IPSecIsSaNonRasTunnelMode(v10) )
  {
    v11 = 1;
    started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v8 + 376, &v11);
    if ( started )
      goto LABEL_22;
    *(_DWORD *)(v10 + 508) |= 0x100u;
    if ( v11 == 1 )
      *(_DWORD *)(v10 + 508) |= 0x200u;
    v8 = v10;
  }
  started = IPSecAddInboundSaToTrafficIndex(v8);
  if ( !started )
  {
    started = IPSecInitializeSequenceNumberUsage(v10);
    if ( !started )
    {
      started = IPSecStartLifeTimeTimerSa(v10, *(unsigned int *)(a1 + 16));
      if ( !started )
      {
        started = IPSecStartReaperTimerInboundSa(v10);
        if ( !started )
        {
          started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v10);
          if ( !started )
          {
            *(_DWORD *)(v10 + 116) = 2;
            return 0LL;
          }
        }
      }
    }
  }
LABEL_22:
  IPSecDeleteInboundSa(&v10);
  WfpReportErrorIPSec(started, (int)"IPSecUpdateLarvalInboundSa", 772);
  return started;
}

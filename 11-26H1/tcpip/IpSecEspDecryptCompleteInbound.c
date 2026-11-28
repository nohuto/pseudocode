/*
 * XREFs of IpSecEspDecryptCompleteInbound @ 0x140276DC0
 * Callers:
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecEspSignalPacketDropInbound @ 0x140156B28 (IPSecEspSignalPacketDropInbound.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401995F4 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecTracePacketProcessingFailure @ 0x140268768 (IPSecTracePacketProcessingFailure.c)
 *     IPSecSignalTransformCompleteInbound @ 0x140277020 (IPSecSignalTransformCompleteInbound.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspDecryptCompleteInbound(__int64 a1, __int64 a2, unsigned __int8 a3, ULONG a4)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rdi
  __int64 v9; // r14
  __int64 CurrentSecurityInfo; // r15
  unsigned int i; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rbx
  int v16; // esi
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v24; // ebx
  __int64 v25; // rax
  unsigned int *v26; // rcx
  unsigned int v27; // eax
  __int128 v28; // [rsp+60h] [rbp-78h] BYREF
  int v29; // [rsp+70h] [rbp-68h]
  __int128 v30; // [rsp+78h] [rbp-60h] BYREF
  int v31; // [rsp+88h] [rbp-50h]
  ULONG pcbResult; // [rsp+E8h] [rbp+10h] BYREF

  v5 = a3;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v9, *(_DWORD *)(SecurityContext + 24));
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) == 0 )
  {
    for ( i = 0; i < v5; i = v12 )
    {
      v12 = i + 1;
      v13 = *(unsigned __int8 *)(a2 + i);
      if ( (_DWORD)v13 != v12 )
      {
        LODWORD(v15) = WfpReportSysErrorAsNtStatus(v13, (int)"IpSecEspDecryptCompleteInbound", -1070202875);
        goto LABEL_22;
      }
    }
  }
  v14 = (*(_DWORD *)SecurityContext & 0x200) == 0;
  v15 = 0LL;
  pcbResult = 0;
  v16 = 0;
  if ( v14 )
  {
    v17 = *(_QWORD *)(SecurityContext + 248);
    v18 = v17 ? *(_BYTE *)(v17 + 1) - 6 : MEMORY[1] - 3;
    if ( v18 <= 2u )
    {
      v16 = 1;
      if ( !*(_DWORD *)(SecurityContext + 240) )
      {
        *(_DWORD *)(SecurityContext + 232) &= ~1u;
        v19 = BCryptDecrypt(
                *(BCRYPT_KEY_HANDLE *)(SecurityContext + 32),
                0LL,
                0,
                (void *)(SecurityContext + 152),
                (PUCHAR)(SecurityContext + 304),
                (unsigned __int8)byte_14022C659[48 * *(unsigned __int8 *)(v17 + 1)],
                0LL,
                0,
                &pcbResult,
                0);
        if ( v19 )
        {
          v21 = WfpReportSysErrorAsNtStatus(v20, (int)"BCryptDecrypt", v19);
          v15 = v21;
          if ( v21 )
            WfpReportErrorIPSec(v21, (int)"IPSecCompleteConf", 952);
        }
      }
    }
  }
  if ( (unsigned int)WfpErrorToNtStatus(v15) == -1073700862 )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1);
    _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2);
    v25 = IPsecHandleAuthFailureInbound(SecurityContext);
    LODWORD(v15) = v25;
    if ( v25 )
      goto LABEL_22;
  }
  else if ( v15 )
  {
    goto LABEL_22;
  }
  if ( v16 )
    *(_DWORD *)(SecurityContext + 292) = 1;
  v22 = IPSecSignalTransformCompleteInbound(a1);
  LODWORD(v15) = v22;
  if ( !v22 )
  {
    _InterlockedAdd64((_QWORD *)&xmmword_1402328A0 + 1, *(unsigned int *)(SecurityContext + 296));
    return 0LL;
  }
LABEL_22:
  IPSecTracePacketProcessingFailure("IpSecEspDecryptCompleteInbound", a1, v9, CurrentSecurityInfo);
  if ( byte_140231540 )
  {
    if ( (dword_1402329D8 & 2) != 0 )
    {
      v31 = 0;
      v29 = 0;
      v30 = 0LL;
      v28 = 0LL;
      IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v30);
      IPSecGetDstIPsecIPAddrFromFilter(v26, &v28);
      v27 = WfpErrorToNtStatus(v15);
      IpsecReportPacketDropToPktMon(a1, (_DWORD *)v27, 50LL, a4, 1, &v30, &v28, 0, 0, 0, -536838139);
    }
  }
  v24 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v24, a1);
  IPSecEspSignalPacketDropInbound();
  return v24;
}

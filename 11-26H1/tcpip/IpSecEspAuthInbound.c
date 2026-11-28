/*
 * XREFs of IpSecEspAuthInbound @ 0x140280028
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
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, UCHAR *a2, ULONG a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rdi
  void *v8; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 CurrentSecurityInfo; // rsi
  unsigned int *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int128 v18; // [rsp+60h] [rbp-58h] BYREF
  int v19; // [rsp+70h] [rbp-48h]
  __int128 v20; // [rsp+78h] [rbp-40h] BYREF
  int v21; // [rsp+88h] [rbp-30h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 || *(_DWORD *)(SecurityContext + 256) )
  {
LABEL_5:
    if ( !*(_DWORD *)(v7 + 292) )
      *(_DWORD *)(v7 + 296) += a3;
    return 0LL;
  }
  v8 = *(void **)(SecurityContext + 264);
  if ( v8 )
  {
    v9 = BCryptHashData(v8, a2, a3, 0);
    if ( !v9 )
      goto LABEL_5;
    v12 = WfpReportSysErrorAsNtStatus(v10, (int)"BCryptHashData", v9);
  }
  else
  {
    v12 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
  }
  v13 = v12;
  if ( !v12 )
    goto LABEL_5;
  WfpReportErrorIPSec(v12, (int)"IPSecProcessAuth", 586);
  IPSecEspSignalPacketDropInbound();
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(*(_QWORD *)(v7 + 8), *(_DWORD *)(v7 + 24));
  if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
  {
    v21 = 0;
    v19 = 0;
    v20 = 0LL;
    v18 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v7 + 336), &v20);
    IPSecGetDstIPsecIPAddrFromFilter(v15, &v18);
    v16 = WfpErrorToNtStatus(v13);
    IpsecReportPacketDropToPktMon(a1, (_DWORD *)v16, 50LL, 0, 1, &v20, &v18, 0, 0, 0, -536838142);
  }
  v17 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((_BYTE *)(v7 + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v17, a1);
  return v17;
}

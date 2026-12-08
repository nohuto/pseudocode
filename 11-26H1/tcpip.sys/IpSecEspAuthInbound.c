/*
 * XREFs of IpSecEspAuthInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     IPSecEspSignalPacketDropInbound
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IpsecReportPacketDropToPktMon
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  int v16; // eax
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
    {
      *(_DWORD *)(v7 + 296) += a3;
    }
    return 0LL;
  }
  v8 = *(void **)(SecurityContext + 264);
  if ( v8 )
  {
    v9 = BCryptHashData(v8, a2, a3, 0);
    if ( !v9 )
    {
      goto LABEL_5;
    }
    v12 = WfpReportSysErrorAsNtStatus(v10, "BCryptHashData", v9);
  }
  else
  {
    v12 = WfpReportSysErrorAsNtStatus(0LL, "IPSecProcessAuth", -1073741816);
  }
  v13 = v12;
  if ( !v12 )
  {
    goto LABEL_5;
  }
  WfpReportErrorIPSec(v12, "IPSecProcessAuth", 586LL);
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
    IpsecReportPacketDropToPktMon(
      (NET_BUFFER_LIST *)a1,
      v16,
      50,
      0,
      1,
      (__int64)&v20,
      (__int64)&v18,
      0,
      0,
      0,
      -536838142);
  }
  v17 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((int *)(v7 + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v17, a1);
  return v17;
}

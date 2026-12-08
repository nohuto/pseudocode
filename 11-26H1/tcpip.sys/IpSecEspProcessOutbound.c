/*
 * XREFs of IpSecEspProcessOutbound
 * Callers:
 *     <none>
 * Callees:
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IpsecReportPacketDropToPktMon
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sqDD
 */

__int64 __fastcall IpSecEspProcessOutbound(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5)
{
  __int64 SecurityContext; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  bool v12; // zf
  __int64 v13; // rcx
  ULONG v14; // edx
  void *v15; // r9
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // ebp
  void *v20; // rcx
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  __int64 v24; // rax
  __int64 v25; // r14
  __int64 CurrentSecurityInfo; // r15
  unsigned int v27; // edi
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int *v30; // rcx
  int v31; // eax
  ULONG cbIV[2]; // [rsp+28h] [rbp-B0h]
  PUCHAR pbOutput; // [rsp+30h] [rbp-A8h]
  ULONG pcbResult; // [rsp+60h] [rbp-78h] BYREF
  __int128 v35; // [rsp+68h] [rbp-70h] BYREF
  int v36; // [rsp+78h] [rbp-60h]
  __int128 v37; // [rsp+80h] [rbp-58h] BYREF
  int v38; // [rsp+90h] [rbp-48h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v10 = *(_QWORD *)(SecurityContext + 352);
  v11 = *(_QWORD *)(SecurityContext + 320);
  if ( !v11 )
  {
    goto LABEL_35;
  }
  v12 = (*(_DWORD *)SecurityContext & 0x200) == 0;
  pcbResult = a4;
  if ( !v12 )
  {
    goto LABEL_35;
  }
  v13 = *(unsigned __int8 *)(v11 + 1);
  v14 = (unsigned __int8)byte_14022C659[48 * v13];
  if ( (unsigned __int8)(v13 - 6) > 2u )
  {
    v15 = 0LL;
  }
  else
  {
    if ( a4 < v14 )
    {
      *(_DWORD *)(SecurityContext + 304) &= ~1u;
      *(_DWORD *)(SecurityContext + 312) = 1;
    }
    v15 = (void *)(SecurityContext + 224);
  }
  v16 = BCryptEncrypt(
          *(BCRYPT_KEY_HANDLE *)(SecurityContext + 104),
          a2,
          a4,
          v15,
          (PUCHAR)(SecurityContext + 388),
          v14,
          a3,
          a4,
          &pcbResult,
          0);
  if ( v16 && (v18 = WfpReportSysErrorAsNtStatus(v17, "BCryptEncrypt", v16), v19 = v18, v18) )
  {
    WfpReportErrorIPSec(v18, "IPSecProcessConf", 875LL);
  }
  else
  {
LABEL_35:
    if ( !v10 || (*(_DWORD *)SecurityContext & 0x200) != 0 || *(_DWORD *)(SecurityContext + 328) )
    {
LABEL_14:
      if ( (*(_DWORD *)SecurityContext & 0x1000) == 0 )
      {
        *(_DWORD *)(SecurityContext + 380) += a4;
      }
      return 0LL;
    }
    v20 = *(void **)(SecurityContext + 336);
    if ( v20 )
    {
      v21 = BCryptHashData(v20, a3, a4, 0);
      if ( !v21 )
      {
        goto LABEL_14;
      }
      v24 = WfpReportSysErrorAsNtStatus(v22, "BCryptHashData", v21);
    }
    else
    {
      v24 = WfpReportSysErrorAsNtStatus(0LL, "IPSecProcessAuth", -1073741816);
    }
    v19 = v24;
    if ( !v24 )
    {
      goto LABEL_14;
    }
    WfpReportErrorIPSec(v24, "IPSecProcessAuth", 586LL);
  }
  v25 = *(_QWORD *)(SecurityContext + 88);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v25, *(_DWORD *)(SecurityContext + 372));
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v38 = 0;
    v36 = 0;
    v37 = 0LL;
    v35 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v37);
    IPSecGetDstIPsecIPAddrFromFilter(v30, &v35);
    v31 = WfpErrorToNtStatus(v19);
    IpsecReportPacketDropToPktMon(
      (NET_BUFFER_LIST *)a1,
      v31,
      50,
      a5,
      0,
      (__int64)&v37,
      (__int64)&v35,
      0,
      0,
      0,
      -536838137);
  }
  v27 = WfpErrorToNtStatus(v19);
  IPSecFireDiagEvent((int *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v27, a1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(pbOutput) = *(_DWORD *)(CurrentSecurityInfo + 4);
    cbIV[0] = *(_DWORD *)(v25 + 216);
    WPP_SF_sqDD(WPP_GLOBAL_Control->Logger, v28, v29, "IpSecEspProcessOutbound", a1, *(_QWORD *)cbIV, pbOutput);
  }
  if ( dword_140231500 )
  {
    __debugbreak();
  }
  return v27;
}

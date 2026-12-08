/*
 * XREFs of IpSecEspCompleteOutbound
 * Callers:
 *     IppAddEspHeader
 * Callees:
 *     __security_check_cookie
 *     IPsecCleanupAuthContext
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteOutbound
 *     memmove
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IpSecEspCompleteOutbound(__int64 a1, void *a2, ULONG a3)
{
  __int64 SecurityContext; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v9; // r8
  size_t v10; // r15
  __int64 v11; // rdi
  void *v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  int v16; // r15d
  bool v17; // zf
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  const char *v23; // rdx
  int v24; // ecx
  __int64 CurrentSecurityInfo; // rsi
  unsigned int v26; // edi
  __int64 v27; // rax
  unsigned int *v28; // rcx
  int v29; // eax
  ULONG pcbResult; // [rsp+60h] [rbp-69h] BYREF
  ULONG v31; // [rsp+64h] [rbp-65h]
  __int128 v32; // [rsp+68h] [rbp-61h] BYREF
  int v33; // [rsp+78h] [rbp-51h]
  __int128 v34; // [rsp+80h] [rbp-49h] BYREF
  int v35; // [rsp+90h] [rbp-39h]
  UCHAR pbOutput[64]; // [rsp+A0h] [rbp-29h] BYREF

  v31 = a3;
  SecurityContext = IpSecGetSecurityContext(a1);
  v6 = SecurityContext;
  v7 = *(_QWORD *)(SecurityContext + 352);
  v8 = *(_QWORD *)(SecurityContext + 320);
  if ( !v7 )
  {
    goto LABEL_11;
  }
  v9 = 192LL * *(unsigned __int8 *)(v7 + 1);
  v10 = *((unsigned __int8 *)&unk_14022C808 + v9);
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    goto LABEL_8;
  }
  v11 = SecurityContext + 328;
  if ( !*(_DWORD *)(SecurityContext + 328) )
  {
    v12 = *(void **)(SecurityContext + 336);
    if ( v12 )
    {
      v13 = BCryptFinishHash(v12, pbOutput, *(_DWORD *)((char *)&unk_14022C818 + v9), 0);
      if ( !v13 )
      {
        IPsecCleanupAuthContext(v7, v11);
LABEL_8:
        if ( a2 )
        {
          memmove(a2, pbOutput, v10);
        }
        goto LABEL_10;
      }
      v27 = WfpReportSysErrorAsNtStatus(v14, "BCryptFinishHash", v13);
    }
    else
    {
      v27 = WfpReportSysErrorAsNtStatus(0LL, "IPSecCompleteAuth", -1073741816);
    }
    LODWORD(v15) = v27;
    if ( v27 )
    {
      v22 = 640LL;
      v23 = "IPSecCompleteAuth";
      v24 = v27;
      goto LABEL_33;
    }
    goto LABEL_8;
  }
LABEL_10:
  _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402328F0, *(unsigned int *)(v6 + 380));
LABEL_11:
  if ( !v8 )
  {
LABEL_21:
    IPSecSignalTransformCompleteOutbound(a1, v6);
    return 0LL;
  }
  v15 = 0LL;
  v16 = 0;
  v17 = (*(_DWORD *)v6 & 0x200) == 0;
  pcbResult = 0;
  if ( !v17 )
  {
    goto LABEL_15;
  }
  if ( (unsigned __int8)(*(_BYTE *)(v8 + 1) - 6) > 2u )
  {
LABEL_19:
    if ( v7 )
    {
      _InterlockedAdd64(
        (volatile signed __int64 *)&xmmword_1402328E0,
        *(unsigned int *)(v6 + 380)
      - (unsigned __int64)(unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v8 + 1)]
      - 8);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)&xmmword_1402328E0, *(unsigned int *)(v6 + 380));
    }
    goto LABEL_21;
  }
  v16 = 1;
  if ( *(_DWORD *)(v6 + 312)
    || (*(_DWORD *)(v6 + 304) &= ~1u,
        (v19 = BCryptEncrypt(
                 *(BCRYPT_KEY_HANDLE *)(v6 + 104),
                 0LL,
                 0,
                 (void *)(v6 + 224),
                 (PUCHAR)(v6 + 388),
                 (unsigned __int8)byte_14022C659[48 * *(unsigned __int8 *)(v8 + 1)],
                 0LL,
                 0,
                 &pcbResult,
                 0)) == 0)
    || (v21 = WfpReportSysErrorAsNtStatus(v20, "BCryptEncrypt", v19), (v15 = v21) == 0) )
  {
LABEL_15:
    if ( v15 )
    {
      goto LABEL_25;
    }
    if ( v16 && a2 )
    {
      memmove(a2, (const void *)(v6 + 440), (unsigned __int8)byte_14022C65B[48 * *(unsigned __int8 *)(v8 + 1)]);
    }
    goto LABEL_19;
  }
  v22 = 952LL;
  v23 = "IPSecCompleteConf";
  v24 = v21;
LABEL_33:
  WfpReportErrorIPSec(v24, v23, v22);
LABEL_25:
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(*(_QWORD *)(v6 + 88), *(_DWORD *)(v6 + 372));
  if ( byte_140231540 && __CFSHR__(dword_1402329D8, 2) )
  {
    v35 = 0;
    v33 = 0;
    v34 = 0LL;
    v32 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v6 + 8), &v34);
    IPSecGetDstIPsecIPAddrFromFilter(v28, &v32);
    v29 = WfpErrorToNtStatus(v15);
    IpsecReportPacketDropToPktMon(
      (NET_BUFFER_LIST *)a1,
      v29,
      50,
      v31,
      0,
      (__int64)&v34,
      (__int64)&v32,
      0,
      0,
      0,
      -536838136);
  }
  v26 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent((int *)(v6 + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v26, a1);
  if ( dword_140231500 )
  {
    __debugbreak();
  }
  return v26;
}

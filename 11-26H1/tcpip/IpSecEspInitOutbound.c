/*
 * XREFs of IpSecEspInitOutbound @ 0x140279FA0
 * Callers:
 *     IppAddEspHeader @ 0x140026250 (IppAddEspHeader.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x140069F20 (IppGetSegmentationOffloadPacketCount.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401995F4 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecTracePacketProcessingFailure @ 0x140268768 (IPSecTracePacketProcessingFailure.c)
 *     IPSecGenerateIV @ 0x140279E20 (IPSecGenerateIV.c)
 *     IPSecInitConf @ 0x14027A410 (IPSecInitConf.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x14027A534 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
 *     IPSecGenerateRandomMaterial @ 0x14027ABB8 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IpSecEspInitOutbound(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  ULONG v4; // ebp
  __int64 v8; // r15
  __int64 SecurityContext; // rbx
  __int64 v10; // r8
  __int64 CurrentSecurityInfo; // r12
  int v12; // edx
  __int64 v13; // rsi
  unsigned __int64 v14; // r11
  __int64 v15; // rbp
  int v16; // eax
  int v17; // esi
  bool v18; // zf
  unsigned int v19; // r10d
  __int64 v20; // rdx
  ULONG v21; // r11d
  UCHAR *v22; // rcx
  __int64 RandomMaterial; // rax
  __int64 v24; // rdx
  ULONG v25; // eax
  int v26; // r14d
  __int64 inited; // rax
  void *v28; // rcx
  ULONG v29; // esi
  NTSTATUS v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int8 v33; // al
  unsigned int v35; // esi
  unsigned int SegmentationOffloadPacketCount; // eax
  int v37; // r8d
  const char *v38; // rdx
  char v39; // cl
  __int64 IV; // rax
  unsigned int *v41; // rcx
  unsigned int v42; // eax
  ULONG cbInput; // [rsp+60h] [rbp-88h]
  int v44; // [rsp+64h] [rbp-84h]
  __int64 v45; // [rsp+68h] [rbp-80h]
  unsigned __int64 Src; // [rsp+70h] [rbp-78h] BYREF
  __int128 v47; // [rsp+78h] [rbp-70h] BYREF
  int v48; // [rsp+88h] [rbp-60h]
  __int128 v49; // [rsp+90h] [rbp-58h] BYREF
  int v50; // [rsp+A0h] [rbp-48h]

  v4 = a4;
  v8 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  *(_QWORD *)(SecurityContext + 352) = 0LL;
  *(_QWORD *)(SecurityContext + 320) = 0LL;
  memset((void *)(SecurityContext + 104), 0, 0xD8uLL);
  *(_OWORD *)(SecurityContext + 328) = 0LL;
  *(_QWORD *)(SecurityContext + 344) = 0LL;
  v45 = *(_QWORD *)(SecurityContext + 88);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v45, *(_DWORD *)(SecurityContext + 372));
  if ( v12 )
  {
LABEL_4:
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(SecurityContext + 376);
    *(_DWORD *)a2 = _byteswap_ulong(*(_DWORD *)(CurrentSecurityInfo + 4));
    *(_DWORD *)(SecurityContext + 380) = 0;
    v14 = 0x140000000uLL;
    if ( *(_DWORD *)CurrentSecurityInfo == 4 )
    {
      v15 = *(_QWORD *)(CurrentSecurityInfo + 8);
      v8 = v15 + 48;
      v16 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v15 + 49)];
    }
    else
    {
      if ( *(_DWORD *)CurrentSecurityInfo != 2 )
      {
        cbInput = 0;
        v15 = 0LL;
        v8 = *(_QWORD *)(CurrentSecurityInfo + 8);
LABEL_7:
        v17 = 0;
        *(_QWORD *)(SecurityContext + 320) = v8;
        v18 = (*(_DWORD *)SecurityContext & 0x1000) == 0;
        v19 = 1;
        v44 = 1;
        *(_QWORD *)(SecurityContext + 352) = v15;
        if ( !v18 )
        {
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
          v10 = v45;
          v19 = SegmentationOffloadPacketCount;
          v44 = SegmentationOffloadPacketCount;
        }
        if ( v8 )
        {
          v20 = *(unsigned __int8 *)(v8 + 1);
          v21 = *(unsigned __int8 *)(v14 + 48 * v20 + 2279000);
          v22 = (UCHAR *)(SecurityContext + 388);
          if ( (unsigned __int8)(v20 - 6) > 2u )
          {
            RandomMaterial = IPSecGenerateRandomMaterial(v22, v21);
            LODWORD(v13) = RandomMaterial;
            if ( RandomMaterial )
            {
              v37 = 471;
              v38 = "IPSecGenerateIV";
              v39 = RandomMaterial;
              goto LABEL_47;
            }
          }
          else
          {
            Src = _byteswap_uint64(_InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 200), v19) + 1);
            memmove(v22, &Src, v21);
          }
          memmove(
            (void *)(a2 + 8),
            (const void *)(SecurityContext + 388),
            (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v8 + 1)]);
          v17 = 1;
          IPSecInitConf(
            v8,
            a2,
            SecurityContext + 388,
            (unsigned __int8)byte_14022C65B[48 * *(unsigned __int8 *)(v8 + 1)],
            SecurityContext + 440,
            SecurityContext + 104,
            *(_DWORD *)SecurityContext & 0x200);
          v19 = v44;
          v14 = 0x140000000uLL;
        }
        if ( !v15 )
        {
LABEL_26:
          if ( a3 )
          {
            v33 = 1;
            if ( *(_DWORD *)(SecurityContext + 364) )
            {
              do
              {
                *(_BYTE *)(a3 + v33 - 1) = v33;
                ++v33;
              }
              while ( (unsigned int)v33 <= *(_DWORD *)(SecurityContext + 364) );
            }
          }
          return 0LL;
        }
        v24 = SecurityContext + 388;
        v25 = *(unsigned __int8 *)(192LL * *(unsigned __int8 *)(v15 + 1) + v14 + 2279433);
        if ( (_BYTE)v25 && !v17 )
        {
          IV = IPSecGenerateIV(v45, v15, 0LL, v25, v19, (PUCHAR)(SecurityContext + 388));
          LODWORD(v13) = IV;
          if ( IV )
            goto LABEL_35;
          memmove(
            (void *)(a2 + 8),
            (const void *)(SecurityContext + 388),
            byte_14022C809[192 * *(unsigned __int8 *)(v15 + 1)]);
          v24 = SecurityContext + 388;
        }
        v26 = *(_DWORD *)SecurityContext & 0x200;
        inited = IPSecInitAuth(v15, v8, SecurityContext + 328, v24, v26);
        LODWORD(v13) = inited;
        if ( inited )
        {
LABEL_35:
          v4 = a4;
          goto LABEL_36;
        }
        if ( v26 || *(_DWORD *)(SecurityContext + 328) )
          goto LABEL_23;
        v28 = *(void **)(SecurityContext + 336);
        if ( v28 )
        {
          v29 = cbInput;
          v30 = BCryptHashData(v28, (PUCHAR)a2, cbInput, 0);
          if ( !v30 )
            goto LABEL_24;
          v32 = WfpReportSysErrorAsNtStatus(v31, (int)"BCryptHashData", v30);
        }
        else
        {
          v32 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
        }
        LODWORD(v13) = v32;
        if ( !v32 )
        {
LABEL_23:
          v29 = cbInput;
LABEL_24:
          if ( (*(_DWORD *)SecurityContext & 0x1000) == 0 )
            *(_DWORD *)(SecurityContext + 380) += v29;
          goto LABEL_26;
        }
        v37 = 586;
        v38 = "IPSecProcessAuth";
        v39 = v32;
LABEL_47:
        WfpReportErrorIPSec(v39, (int)v38, v37);
        goto LABEL_35;
      }
      v15 = *(_QWORD *)(CurrentSecurityInfo + 8);
      v16 = byte_14022C809[192 * *(unsigned __int8 *)(v15 + 1)];
    }
    cbInput = v16 + 8;
    goto LABEL_7;
  }
  v13 = IPSecDoCommonPerPacketInitOutboundProcessing(a1, SecurityContext, v10);
  if ( !v13 )
  {
    v10 = v45;
    goto LABEL_4;
  }
  WfpReportErrorIPSec(v13, (int)"IPSecDoCommonPerTransformInitOutboundProcessing", 3216);
LABEL_36:
  IPSecTracePacketProcessingFailure("IpSecEspInitOutbound", a1, v45, CurrentSecurityInfo);
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v50 = 0;
    v48 = 0;
    v49 = 0LL;
    v47 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 8), &v49);
    IPSecGetDstIPsecIPAddrFromFilter(v41, &v47);
    v42 = WfpErrorToNtStatus(v13);
    IpsecReportPacketDropToPktMon(a1, (_DWORD *)v42, 50LL, v4, 0, &v49, &v47, 0, 0, 0, -536838138);
  }
  v35 = WfpErrorToNtStatus(v13);
  IPSecFireDiagEvent((_BYTE *)(SecurityContext + 8), 0LL, 0LL, 0, *(_DWORD *)(CurrentSecurityInfo + 4), v35, a1);
  if ( dword_140231500 )
    __debugbreak();
  return v35;
}

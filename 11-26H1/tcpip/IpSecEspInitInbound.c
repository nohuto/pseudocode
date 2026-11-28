/*
 * XREFs of IpSecEspInitInbound @ 0x140026BB0
 * Callers:
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecValidateEspInboundOnInit @ 0x140279000 (IPSecValidateEspInboundOnInit.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x14027A8F4 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027E340 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x14028086C (IPSecGetEspSaFramingRequirements.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        __int64 a8,
        int *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  unsigned int v16; // ebx
  unsigned __int32 v17; // ebx
  unsigned __int32 v18; // edi
  unsigned __int32 v19; // esi
  __int64 inited; // rax
  unsigned int v21; // r15d
  _DWORD *v22; // rdi
  int *v23; // rbx
  int v24; // r8d
  int v25; // ebx
  int v26; // edx
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  size_t Size; // [rsp+20h] [rbp-C9h]
  int v32; // [rsp+60h] [rbp-89h] BYREF
  unsigned __int32 v33; // [rsp+64h] [rbp-85h]
  _QWORD v34[2]; // [rsp+68h] [rbp-81h] BYREF
  int v35; // [rsp+78h] [rbp-71h] BYREF
  __int128 v36; // [rsp+7Ch] [rbp-6Dh]
  int v37[2]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v38; // [rsp+98h] [rbp-51h] BYREF
  int v39[4]; // [rsp+A0h] [rbp-49h] BYREF
  _DWORD v40[16]; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v41; // [rsp+130h] [rbp+47h] BYREF

  v41 = 0LL;
  *(_QWORD *)v37 = 0LL;
  *(_QWORD *)v39 = 0LL;
  memset(v40, 0, sizeof(v40));
  v38 = 0LL;
  memset(v34, 0, 12);
  v36 = 0LL;
  if ( a2 )
  {
    v32 = 6;
    v35 = 6;
    v17 = *(_DWORD *)a6;
    LODWORD(v34[0]) = *(_DWORD *)(a6 + 4);
    *(_QWORD *)((char *)v34 + 4) = *(_QWORD *)(a6 + 8);
    v36 = *(_OWORD *)a7;
  }
  else
  {
    v32 = 4;
    v35 = 4;
    v16 = *(_DWORD *)a6;
    LODWORD(v36) = _byteswap_ulong(*a7);
    v17 = _byteswap_ulong(v16);
  }
  v18 = _byteswap_ulong(*a3);
  v19 = _byteswap_ulong(a3[1]);
  v33 = v17;
  if ( gIPsecOnDemandPagableCodeHandle
    || (IPSecAuditEvent(&v32, v18, 4965LL),
        _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 3),
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232880),
        v30 = WfpReportSysErrorAsNtStatus(v29, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879),
        v21 = v30,
        !v30) )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v18,
               v19,
               50,
               (__int64)&v32,
               (__int64)&v35,
               a8,
               (__int64)&v38,
               (__int64)&v41);
    v21 = inited;
    if ( !inited )
    {
      v22 = a12;
      v23 = a9;
      IPSecGetEspSaFramingRequirements(v41, (_DWORD)a9, (_DWORD)a12, a11, a10, (__int64)v39, (__int64)v37);
      v24 = *v23;
      v25 = v37[0];
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v37[0], v26, v24, *v22, a5) )
      {
        LODWORD(Size) = *v22;
        result = IPSecSetupEspInitInboundOperationState(v39[0], v25, (int)a3, a4, Size, v38);
        v21 = result;
        if ( !result )
          return result;
      }
      else
      {
        v21 = WfpReportSysErrorAsNtStatus(v27, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
    v17 = v33;
  }
  else
  {
    WfpReportErrorIPSec(v30, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids,
      a1,
      _byteswap_ulong(*a3));
  }
  if ( dword_140231504 )
    __debugbreak();
  v40[1] = v17;
  if ( v32 == 4 )
  {
    v40[2] = v36;
    v40[0] = 4;
  }
  else
  {
    v40[2] = v34[0];
    *(_QWORD *)&v40[3] = *(_QWORD *)((char *)v34 + 4);
    *(_OWORD *)&v40[5] = v36;
    v40[0] = 6;
  }
  if ( byte_140231540 )
  {
    if ( (dword_1402329D8 & 2) != 0 )
      IpsecReportPacketDropToPktMon(a1, v21, 50, 0, 1, (__int64)&v32, (__int64)&v35, 0, 0, 0, -536838143);
  }
  IPSecFireDiagEvent((unsigned int)v40, 0, 0, 1, _byteswap_ulong(*a3), v21, a1);
  return v21;
}

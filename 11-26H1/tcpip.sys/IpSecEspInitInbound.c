/*
 * XREFs of IpSecEspInitInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     IPSecAuditEvent
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetEspSaFramingRequirements
 *     IpsecReportPacketDropToPktMon
 *     IPSecSetupEspInitInboundOperationState
 *     IPSecValidateEspInboundOnInit
 *     memset
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_qD
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7,
        _QWORD *a8,
        unsigned int *a9,
        _WORD *a10,
        _DWORD *a11,
        _DWORD *a12)
{
  unsigned int v16; // ebx
  unsigned __int32 v17; // ebx
  unsigned __int32 v18; // edi
  unsigned int v19; // esi
  __int64 inited; // r15
  _DWORD *v21; // rdi
  unsigned int *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  size_t Size; // [rsp+20h] [rbp-C9h]
  int v31; // [rsp+60h] [rbp-89h] BYREF
  unsigned __int32 v32; // [rsp+64h] [rbp-85h]
  _QWORD v33[2]; // [rsp+68h] [rbp-81h] BYREF
  signed __int32 v34; // [rsp+78h] [rbp-71h] BYREF
  __int128 v35; // [rsp+7Ch] [rbp-6Dh]
  int v36[2]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v37; // [rsp+98h] [rbp-51h] BYREF
  int v38[2]; // [rsp+A0h] [rbp-49h] BYREF
  int v39[16]; // [rsp+B0h] [rbp-39h] BYREF
  int *v40; // [rsp+130h] [rbp+47h] BYREF

  v40 = 0LL;
  *(_QWORD *)v36 = 0LL;
  *(_QWORD *)v38 = 0LL;
  memset(v39, 0, sizeof(v39));
  v37 = 0LL;
  memset(v33, 0, 12);
  v35 = 0LL;
  if ( a2 )
  {
    v31 = 6;
    v34 = 6;
    v17 = *(_DWORD *)a6;
    LODWORD(v33[0]) = *(_DWORD *)(a6 + 4);
    *(_QWORD *)((char *)v33 + 4) = *(_QWORD *)(a6 + 8);
    v35 = *(_OWORD *)a7;
  }
  else
  {
    v31 = 4;
    v34 = 4;
    v16 = *(_DWORD *)a6;
    LODWORD(v35) = _byteswap_ulong(*a7);
    v17 = _byteswap_ulong(v16);
  }
  v18 = _byteswap_ulong(*a3);
  v19 = _byteswap_ulong(a3[1]);
  v32 = v17;
  if ( gIPsecOnDemandPagableCodeHandle
    || (IPSecAuditEvent(&v31, v18, 0x1365u),
        _InterlockedIncrement((_DWORD *)&xmmword_140232850 + 3),
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232880),
        v29 = WfpReportSysErrorAsNtStatus(v28, "IPsecInboundPktBailOutIfNotEnabled", -1070202879),
        LODWORD(inited) = v29,
        !v29) )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(a1, v18, v19, 0x32u, &v31, &v34, a8, &v37, &v40);
    if ( !inited )
    {
      v21 = a12;
      v22 = a9;
      IPSecGetEspSaFramingRequirements((__int64)v40, a9, a12, a11, a10, v38, v36);
      v23 = *v22;
      v24 = *(_QWORD *)v36;
      if ( (unsigned int)IPSecValidateEspInboundOnInit(*(__int64 *)v36, v25, v23, (unsigned int)*v21, a5) )
      {
        LODWORD(Size) = *v21;
        result = IPSecSetupEspInitInboundOperationState(*(__int64 *)v38, v24, (__int64)a3, a4, Size, v37);
        LODWORD(inited) = result;
        if ( !result )
        {
          return result;
        }
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v26, "IpSecEspInitInbound", -1070202875);
      }
    }
    v17 = v32;
  }
  else
  {
    WfpReportErrorIPSec(v29, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(Size) = _byteswap_ulong(*a3);
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids, a1, Size);
  }
  if ( dword_140231504 )
  {
    __debugbreak();
  }
  v39[1] = v17;
  if ( v31 == 4 )
  {
    v39[2] = v35;
    v39[0] = 4;
  }
  else
  {
    v39[2] = v33[0];
    *(_QWORD *)&v39[3] = *(_QWORD *)((char *)v33 + 4);
    *(_OWORD *)&v39[5] = v35;
    v39[0] = 6;
  }
  if ( byte_140231540 )
  {
    if ( (dword_1402329D8 & 2) != 0 )
    {
      IpsecReportPacketDropToPktMon(
        (NET_BUFFER_LIST *)a1,
        inited,
        50,
        0,
        1,
        (__int64)&v31,
        (__int64)&v34,
        0,
        0,
        0,
        -536838143);
    }
  }
  IPSecFireDiagEvent(v39, 0LL, 0LL, 1, _byteswap_ulong(*a3), inited, a1);
  return (unsigned int)inited;
}

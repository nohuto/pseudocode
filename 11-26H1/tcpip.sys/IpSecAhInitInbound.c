/*
 * XREFs of IpSecAhInitInbound
 * Callers:
 *     IppReceiveAuthenticationHeader
 * Callees:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetAhSaFramingRequirements
 *     IPSecGetFilterFromIPsecIPAddr
 *     IPSecGetIPsecIPAddrFromPointer
 *     IPsecInboundPktBailOutIfNotEnabled
 *     IPSecSetupAhInitInboundOperationState
 *     IPSecValidateAhInboundOnInit
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_qD
 */

__int64 __fastcall IpSecAhInitInbound(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        _QWORD *a8,
        _DWORD *a9,
        unsigned int *a10)
{
  int v14; // edx
  int v15; // edx
  unsigned __int32 v16; // r14d
  unsigned int v17; // r15d
  __int64 inited; // rbx
  unsigned int *v19; // rbx
  unsigned int *v20; // r11
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-A9h]
  __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  __int64 v25; // [rsp+58h] [rbp-71h] BYREF
  __int128 v26; // [rsp+60h] [rbp-69h] BYREF
  int v27; // [rsp+70h] [rbp-59h]
  __int128 v28; // [rsp+78h] [rbp-51h] BYREF
  int v29; // [rsp+88h] [rbp-41h]
  int v30[28]; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v31; // [rsp+118h] [rbp+4Fh] BYREF
  int *v32; // [rsp+120h] [rbp+57h] BYREF

  v32 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v30, 0, 0x40uLL);
  v14 = 4;
  v31 = 0;
  v27 = 0;
  v29 = 0;
  if ( a2 )
  {
    v14 = 6;
  }
  v26 = 0LL;
  v28 = 0LL;
  IPSecGetIPsecIPAddrFromPointer(a6, v14, &v26);
  IPSecGetIPsecIPAddrFromPointer(a7, v15, &v28);
  v16 = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v17 = _byteswap_ulong(*(_DWORD *)(a3 + 8));
  inited = IPsecInboundPktBailOutIfNotEnabled(&v26, v16, 51);
  if ( !inited )
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               a1,
               v16,
               v17,
               0x33u,
               &v26,
               (volatile signed __int32 *)&v28,
               a8,
               &v24,
               &v32);
    if ( !inited )
    {
      v19 = a10;
      IPSecGetAhSaFramingRequirements((__int64)v32, a2, a9, &v31, a10, &v25);
      if ( (unsigned int)IPSecValidateAhInboundOnInit(a3, *v20, *v19, a5) )
      {
        result = IPSecSetupAhInitInboundOperationState(v25, a3, a4, v31, v24);
        LODWORD(inited) = result;
        if ( !result )
        {
          return result;
        }
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v21, "IpSecAhInitInbound", -1070202875);
      }
    }
  }
  IPSecGetFilterFromIPsecIPAddr(&v26, (__int64)&v28, (__int64)v30);
  IPSecFireDiagEvent(v30, 0LL, 0LL, 1, _byteswap_ulong(*(_DWORD *)(a3 + 4)), inited, a1);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v23) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_c51d9bb3dccc355df6b5ab4bbd08f31a_Traceguids, a1, v23);
  }
  return (unsigned int)inited;
}

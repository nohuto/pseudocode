/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 * Callees:
 *     __security_check_cookie
 *     IPSecAreBlobsEqual
 *     IPSecGetSecurityRealmIdFromInFixedValues
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpBytesToString
 *     WfpNamedPoolFree
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_idqd
 *     WPP_SF_qq
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        __int16 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v10; // rbp
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 SecurityRealmIdFromInFixedValues; // rdi
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int128 v20; // [rsp+40h] [rbp-E8h] BYREF
  _BYTE v21[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v22[80]; // [rsp+A0h] [rbp-88h] BYREF

  v7 = *a3;
  v8 = a1;
  v20 = 0LL;
  v10 = *(_QWORD *)(a5 + 8);
  if ( v7 != *(_QWORD *)(v10 + 208) && !_bittest64(a3 + 6, 0x38u) )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids);
    }
    goto LABEL_32;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_idqd(WPP_GLOBAL_Control->Logger, v8, v12);
    }
    goto LABEL_32;
  }
  if ( a1 == 4 )
  {
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, (volatile signed __int32 *)4, a4, a5);
  }
  else
  {
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  }
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v20)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v20) )
      {
        goto LABEL_34;
      }
      memset(v21, 0, 0x42uLL);
      memset(v22, 0, 0x42uLL);
      v16 = 16;
      if ( SecurityRealmIdFromInFixedValues )
      {
        v17 = *(_QWORD *)(SecurityRealmIdFromInFixedValues + 8);
        if ( v17 )
        {
          v18 = 16;
          if ( *(_DWORD *)SecurityRealmIdFromInFixedValues < 0x10u )
          {
            v18 = *(_DWORD *)SecurityRealmIdFromInFixedValues;
          }
          WfpBytesToString(v18, v17, (__int64)v21);
        }
      }
      if ( *((_QWORD *)&v20 + 1) )
      {
        if ( (unsigned int)v20 < 0x10 )
        {
          v16 = v20;
        }
        WfpBytesToString(v16, *((__int64 *)&v20 + 1), (__int64)v22);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_qq(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
          *a3,
          v10);
      }
LABEL_32:
      v14 = WfpReportSysErrorAsNtStatus((__int64)v11, "IPSecValidateNLInfoOnInboundTransportModePacket", -1070202877);
      if ( !v14 )
      {
        goto LABEL_34;
      }
    }
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
LABEL_34:
  WfpNamedPoolFree('RSpI', (PVOID *)&v20 + 1);
  if ( v14 )
  {
    WfpReportErrorIPSec(v14, "IPSecValidateNLInfoOnInboundTransportModePacket", 2948LL);
  }
  return v14;
}

/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecAreBlobsEqual @ 0x140112DB8 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x14011EDEC (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     WPP_SF_idqd @ 0x14019CF54 (WPP_SF_idqd.c)
 *     WfpBytesToString @ 0x1401C4A30 (WfpBytesToString.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x14027AE54 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x140282BC8 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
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
  PDEVICE_OBJECT v11; // rcx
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids);
    }
    goto LABEL_32;
  }
  v12 = *(unsigned int *)(v10 + 120);
  if ( a1 != (_DWORD)v12 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v12);
    }
    goto LABEL_32;
  }
  if ( a1 == 4 )
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, (volatile signed __int32 *)4, a4, a5);
  else
    v13 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v14 = v13;
  if ( !v13 )
  {
    SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 || (v14 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v20)) == 0 )
    {
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v20) )
        goto LABEL_34;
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
            v18 = *(_DWORD *)SecurityRealmIdFromInFixedValues;
          WfpBytesToString(v18, v17, (__int64)v21);
        }
      }
      if ( *((_QWORD *)&v20 + 1) )
      {
        if ( (unsigned int)v20 < 0x10 )
          v16 = v20;
        WfpBytesToString(v16, *((__int64 *)&v20 + 1), (__int64)v22);
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_06960f0248a83bd2298ed40b0258c13c_Traceguids,
          *a3,
          v10);
      }
LABEL_32:
      v14 = WfpReportSysErrorAsNtStatus(
              (__int64)v11,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
      if ( !v14 )
        goto LABEL_34;
    }
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
LABEL_34:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v20 + 1);
  if ( v14 )
    WfpReportErrorIPSec(v14, (int)"IPSecValidateNLInfoOnInboundTransportModePacket", 2948);
  return v14;
}

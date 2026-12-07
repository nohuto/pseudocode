/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV4
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IsTrafficMatchV4
 *     memset
 *     ReferenceRemove
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV4(
        __int16 *a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  int v11; // r8d
  volatile signed __int32 *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v16; // rax
  _OWORD v17[3]; // [rsp+38h] [rbp-39h] BYREF
  __int128 v18; // [rsp+68h] [rbp-9h]
  _WORD v19[32]; // [rsp+78h] [rbp+7h] BYREF
  volatile signed __int32 *v20; // [rsp+E0h] [rbp+6Fh] BYREF

  v20 = a2;
  v4 = *(_QWORD *)(a4 + 8);
  memset(v19, 0, sizeof(v19));
  v7 = *(_OWORD *)(v4 + 1080);
  v17[0] = *(_OWORD *)(v4 + 1064);
  v8 = *(_OWORD *)(v4 + 1096);
  v20 = 0LL;
  v17[1] = v7;
  v9 = *(_OWORD *)(v4 + 1112);
  v17[2] = v8;
  v18 = v9;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v19);
  if ( a3 && (IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a3, (__int64 *)&v20, v11), (v12 = v20) != 0LL) )
  {
    v19[6] = *((_WORD *)v20 + 6);
    v19[7] = *((_WORD *)v20 + 7);
  }
  else
  {
    HIDWORD(v17[0]) = 0;
  }
  if ( v12 && !(unsigned int)ReferenceRemove(v10, v12 + 20) )
  {
    WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, (PVOID *)&v20);
  }
  if ( !(unsigned int)IsTrafficMatchV4((__int64)v17, (__int64)v19, 0LL, *(_DWORD *)(v4 + 504) & 0x10000000, 0, 0LL)
    || WORD2(v18) && WORD2(v18) != v19[26]
    || WORD3(v18) && WORD3(v18) != v19[27]
    || (v14 = 0LL, BYTE8(v18)) && BYTE8(v18) != LOBYTE(v19[28]) )
  {
    v16 = WfpReportSysErrorAsNtStatus(v13, "IPSecValidateNLInfoOnInboundTransportModePacketV4", -1070202877);
    v14 = v16;
    if ( v16 )
    {
      WfpReportErrorIPSec(v16, "IPSecValidateNLInfoOnInboundTransportModePacketV4", 3038LL);
    }
  }
  return v14;
}

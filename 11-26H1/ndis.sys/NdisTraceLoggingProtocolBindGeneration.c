/*
 * XREFs of ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U4@U?$_tlgWrapperByVal@$03@@U5@U2@U2@U2@U2@U2@U2@U2@U5@U2@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@4444AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@6AEBU?$_tlgWrapperByVal@$03@@744444447477@Z
 *     ?NdisTraceLoggingDiscoverOperationalStatus@@YA?AW4_NDIS_TRACEFORMAT_OPERATIONAL_STATUS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingProtocolBindGeneration(
        struct _NDIS_OPEN_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_PROTOCOL_BLOCK *a3)
{
  bool v4; // r14
  __int64 v6; // r8
  _NDIS_FILTER_BLOCK *LowestFilter; // rax
  char v8; // bl
  bool v9; // r15
  bool v10; // r12
  int v11; // r11d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r11d
  bool v16; // zf
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // r8
  char v20; // r10
  char v21; // [rsp+D0h] [rbp-80h] BYREF
  char v22; // [rsp+D1h] [rbp-7Fh] BYREF
  char v23; // [rsp+D2h] [rbp-7Eh] BYREF
  char v24; // [rsp+D3h] [rbp-7Dh] BYREF
  char v25; // [rsp+D4h] [rbp-7Ch] BYREF
  unsigned __int8 IsIPv6; // [rsp+D5h] [rbp-7Bh] BYREF
  unsigned __int8 IsIPv4; // [rsp+D6h] [rbp-7Ah] BYREF
  bool v28; // [rsp+D7h] [rbp-79h] BYREF
  unsigned __int8 MinorNdisVersion; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int8 v30[3]; // [rsp+D9h] [rbp-77h] BYREF
  unsigned int FrameTypeArraySize; // [rsp+DCh] [rbp-74h] BYREF
  int v32; // [rsp+E0h] [rbp-70h] BYREF
  int v33; // [rsp+E4h] [rbp-6Ch] BYREF
  int v34; // [rsp+E8h] [rbp-68h] BYREF
  int v35; // [rsp+ECh] [rbp-64h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v38; // [rsp+100h] [rbp-50h] BYREF
  wchar_t *Buffer; // [rsp+108h] [rbp-48h] BYREF
  __int16 v40; // [rsp+110h] [rbp-40h]
  bool v41; // [rsp+168h] [rbp+18h] BYREF
  bool v42; // [rsp+170h] [rbp+20h] BYREF
  bool v43; // [rsp+178h] [rbp+28h] BYREF

  v4 = a3->MajorNdisVersion < 6u;
  v6 = a2->PnPFlags >> 1;
  LowestFilter = a2->LowestFilter;
  v8 = a2->DriverHandle->Flags & 1;
  v9 = a2->AoAc != 0LL;
  v10 = a2->SelectiveSuspend != 0LL;
  v11 = 0;
  while ( LowestFilter )
  {
    LowestFilter = LowestFilter->HigherFilter;
    ++v11;
  }
  if ( (unsigned int)dword_1401226F8 > 5 )
  {
    LOBYTE(v6) = (a2->PnPFlags & 2) != 0;
    if ( tlgKeywordOn((__int64)&dword_1401226F8, 0x400000000000LL, v6, a2) )
    {
      v16 = *(_DWORD *)(v14 + 480) == 1;
      FrameTypeArraySize = a1->FrameTypeArraySize;
      v41 = v16;
      v32 = v15;
      v33 = NdisTraceLoggingDiscoverOperationalStatus(v14, v12, v13, v14);
      v24 = *(_BYTE *)(v17 + 33);
      v25 = *(_BYTE *)(v17 + 32);
      v34 = *(_DWORD *)(v17 + 1832);
      v35 = *(_DWORD *)(v17 + 464);
      v36 = *(unsigned __int16 *)(v17 + 4030);
      v37 = *(_QWORD *)(v17 + 4024);
      v38 = v17 + 4008;
      IsIPv6 = a3->IsIPv6;
      IsIPv4 = a3->IsIPv4;
      MinorNdisVersion = a3->MinorNdisVersion;
      v30[0] = a3->MajorNdisVersion;
      Buffer = a3->Name.Buffer;
      v18 = a3->Name.Length & 0xFFFE;
      v42 = v10;
      v40 = v18;
      v43 = v9;
      v21 = v8;
      v22 = v19;
      v23 = v20;
      v28 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        65534LL,
        byte_1401094DB,
        v19,
        v17,
        (__int64 *)&Buffer,
        (__int64)v30,
        (__int64)&MinorNdisVersion,
        (__int64)&v28,
        (__int64)&IsIPv4,
        (__int64)&IsIPv6,
        &v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v33,
        (__int64)&v41,
        (__int64)&v32,
        (__int64)&FrameTypeArraySize);
    }
  }
}

/*
 * XREFs of ?NdisTraceLoggingDeviceAddSuccess@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@E@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@3@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingDeviceAddSuccess(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  void *v6; // rcx
  __int16 v7; // ax
  int v8; // [rsp+60h] [rbp+17h] BYREF
  void *v9; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v10; // [rsp+70h] [rbp+27h] BYREF
  __int64 v11; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+80h] [rbp+37h] BYREF
  __int16 v13; // [rsp+88h] [rbp+3Fh]
  __int64 v14; // [rsp+90h] [rbp+47h] BYREF
  __int16 v15; // [rsp+98h] [rbp+4Fh]
  int v16; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1401226F8 > 5 && tlgKeywordOn((__int64)&dword_1401226F8, 0x400000000000LL, a3, a2) )
  {
    v6 = &unk_1400FCE90;
    v16 = (unsigned __int8)v3;
    if ( *(_QWORD *)(v5 + 5376) )
    {
      v6 = *(void **)(v5 + 5376);
    }
    v10 = *(_QWORD *)(v4 + 1312);
    v11 = v4 + 540;
    v12 = v4 + 10;
    v7 = *(_WORD *)(v4 + 8);
    v9 = v6;
    v13 = v7 & 0xFFFE;
    v14 = v4 + 598;
    v15 = *(_WORD *)(v4 + 596) & 0xFFFE;
    v8 = *(_DWORD *)(v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      65534LL,
      byte_1401098EF,
      v3,
      v4,
      (__int64)&v8,
      &v14,
      &v12,
      &v11,
      (__int64)&v10,
      &v9,
      (__int64)&v16);
  }
}

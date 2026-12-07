/*
 * XREFs of ?NdisTraceLoggingNDKCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 * Callers:
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5555555AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingNDKCapabilities(
        struct _NDIS_MINIPORT_BLOCK *a1,
        union _NDIS_MINIPORT_ADAPTER_ATTRIBUTES *a2,
        __int64 a3)
{
  __int64 v3; // r9
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r14d
  int v8; // r15d
  __int64 v9; // r12
  _DWORD *MiniportAddDeviceContext; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // r10d
  int v16; // r11d
  int v17; // [rsp+80h] [rbp-9h] BYREF
  int v18; // [rsp+84h] [rbp-5h] BYREF
  int v19; // [rsp+88h] [rbp-1h] BYREF
  int v20; // [rsp+8Ch] [rbp+3h] BYREF
  int v21; // [rsp+90h] [rbp+7h] BYREF
  int v22; // [rsp+94h] [rbp+Bh] BYREF
  __int64 v23; // [rsp+98h] [rbp+Fh] BYREF
  _GUID *p_InterfaceGuid; // [rsp+A0h] [rbp+17h] BYREF
  char v25; // [rsp+F0h] [rbp+67h] BYREF
  int v26; // [rsp+100h] [rbp+77h] BYREF
  int v27; // [rsp+108h] [rbp+7Fh] BYREF

  LOBYTE(a3) = 0;
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      LOBYTE(a3) = a2->NDKAttributes.Enabled;
      if ( (_BYTE)a3 )
      {
        MiniportAddDeviceContext = a2->AddDeviceRegistrationAttributes.MiniportAddDeviceContext;
        if ( MiniportAddDeviceContext )
        {
          v3 = (unsigned int)MiniportAddDeviceContext[2];
          v4 = MiniportAddDeviceContext[5];
          v5 = MiniportAddDeviceContext[6];
          v6 = MiniportAddDeviceContext[7];
          v7 = MiniportAddDeviceContext[8];
          v8 = MiniportAddDeviceContext[9];
          v9 = *((_QWORD *)MiniportAddDeviceContext + 5);
        }
      }
    }
  }
  if ( (unsigned int)dword_1401226F8 > 5 && tlgKeywordOn((__int64)&dword_1401226F8, 0x200000000000LL, a3, v3) )
  {
    v23 = v9;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v26 = v8;
    v27 = v7;
    v17 = v6;
    v18 = v5;
    v19 = v4;
    v20 = v16;
    v21 = v15;
    v22 = v14;
    v25 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v12,
      byte_1401080B5,
      v13,
      v14,
      (__int64 *)&p_InterfaceGuid,
      (__int64)&v25,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v23);
  }
}

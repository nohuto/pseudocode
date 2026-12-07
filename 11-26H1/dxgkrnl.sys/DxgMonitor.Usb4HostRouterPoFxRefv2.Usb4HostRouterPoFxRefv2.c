/*
 * XREFs of ??0Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAA@PEAUPOHANDLE__@@IU_LUID@@I@Z
 * Callers:
 *     ?OnInitialized@MonitorUsb4State@DxgMonitor@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@43@Z
 *     _tlgKeywordOn
 */

struct _LUID *__fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::Usb4HostRouterPoFxRefv2(
        struct _LUID *this,
        struct POHANDLE__ *a2,
        ULONG a3,
        struct _LUID a4,
        ULONG LowPart)
{
  unsigned int v6; // eax
  const GUID *v7; // r8
  __int64 v8; // r9
  struct _LUID v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  ULONG v12; // [rsp+70h] [rbp+18h] BYREF
  struct _LUID *v13; // [rsp+78h] [rbp+20h] BYREF

  *this = (struct _LUID)&rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  this[2].LowPart = a3;
  this[3] = (struct _LUID)a2;
  this[4] = 0LL;
  this[7] = 0LL;
  this[8] = 0LL;
  *this = (struct _LUID)&DxgMonitor::Usb4HostRouterPoFxRefv2::`vftable';
  v6 = LowPart;
  this[10].LowPart = 0;
  this[10].HighPart = -1;
  this[11].LowPart = 1;
  LOBYTE(this[5].LowPart) = 0;
  this[1].LowPart = 1;
  this[9] = 0LL;
  this[13].LowPart = v6;
  this[12] = a4;
  this[14] = 0LL;
  this[15].LowPart = 0;
  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 4096LL) )
  {
    v10 = this[3];
    LowPart = this[2].LowPart;
    v12 = this[13].LowPart;
    v11 = v8;
    v13 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1401685B8,
      byte_14014AF0A,
      v7,
      v8,
      (__int64)&v13,
      (__int64)&v11,
      (__int64)&v12,
      (__int64)&LowPart,
      (__int64)&v10);
  }
  return this;
}

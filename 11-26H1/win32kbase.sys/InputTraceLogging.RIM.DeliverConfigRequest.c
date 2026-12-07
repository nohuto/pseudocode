/*
 * XREFs of ?DeliverConfigRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@GK@Z
 * Callers:
 *     RIMDeliverConfigRequest
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@@Z
 */

void __fastcall InputTraceLogging::RIM::DeliverConfigRequest(
        const struct RIMDEV *a1,
        __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // [rsp+40h] [rbp-18h] BYREF
  const struct RIMDEV *v5; // [rsp+48h] [rbp-10h] BYREF
  __int16 v6; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1402ABEE8 > 4
    && (qword_1402ABEF8 & 0x100) != 0
    && (qword_1402ABF00 & 0x100) == qword_1402ABF00 )
  {
    v6 = a2;
    v5 = a1;
    v4 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ABEE8,
      byte_14028738D,
      a3,
      a4,
      (__int64)&v5,
      (__int64)&v6,
      (__int64)&v4);
  }
}

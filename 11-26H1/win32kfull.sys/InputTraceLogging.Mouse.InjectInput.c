/*
 * XREFs of ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 * Callers:
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     ?xxxSendMousePromotion@@YAXAEBUtagMOUSE_PROMOTION_ENTRY@@W4MouseInputDataProcessingOptions@@PEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?InjectionSourceToString@InputTraceLogging@@CAPEBDW4InjectionSource@Mouse@1@@Z
 */

void __fastcall InputTraceLogging::Mouse::InjectInput(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  const char *v4; // [rsp+50h] [rbp+18h] BYREF
  __int64 v5; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403B0AC0 > 4 && (qword_1403B0AD0 & 0x40) != 0 && (qword_1403B0AD8 & 0x40) == qword_1403B0AD8 )
  {
    v4 = InputTraceLogging::InjectionSourceToString(a1);
    v5 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1403B0AC0,
      byte_140378F8D,
      v2,
      v3,
      (__int64)&v5,
      &v4);
  }
}

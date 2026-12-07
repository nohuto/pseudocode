/*
 * XREFs of ?SmmTelemetryDisableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 * Callers:
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@6@Z
 *     _tlgKeywordOn
 */

void __fastcall SmmTelemetryDisableIommu(const struct SYSMM_ADAPTER *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 *v3; // r10
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // [rsp+50h] [rbp-28h] BYREF
  int v7; // [rsp+54h] [rbp-24h] BYREF
  unsigned __int16 *v8; // [rsp+58h] [rbp-20h] BYREF
  __int64 v9[3]; // [rsp+60h] [rbp-18h] BYREF
  __int16 v10; // [rsp+98h] [rbp+20h] BYREF

  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000800000LL) )
  {
    v4 = *v3;
    v6 = v1;
    v7 = v2;
    v5 = *(_QWORD *)(v4 + 64);
    v10 = 0;
    v8 = (unsigned __int16 *)(v5 + 2848);
    v9[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5 + 2848,
      byte_14014B576,
      v1,
      v2,
      (__int64)v9,
      (__int64)&v10,
      &v8,
      (__int64)&v7,
      (__int64)&v6);
  }
}

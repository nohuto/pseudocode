/*
 * XREFs of ?SearchHideTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBG_N@Z
 * Callers:
 *     ?on_result@_tip_SearchHideTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall UndockedSearchExperienceManagerTIPTelemetry::SearchHideTestResult(
        __int64 a1,
        __int16 a2,
        int a3,
        const unsigned __int16 *a4,
        bool a5)
{
  char v8; // r14
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  bool v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+51h] [rbp-1Fh] BYREF
  __int16 v15; // [rsp+52h] [rbp-1Eh] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-10h] BYREF

  v8 = a1;
  v9 = SearchAppLauncherLogging::Provider(a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( tlgKeywordOn((__int64)v9, 0x800000000000LL) )
    {
      v13 = a5;
      v17 = 0x1000000LL;
      v18 = a4;
      v16 = a3;
      v15 = a2;
      v14 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v12,
        byte_1808478CB,
        v10,
        v11,
        (__int64)&v14,
        (__int64)&v15,
        (__int64)&v16,
        &v18,
        (__int64)&v13,
        (__int64)&v17);
    }
  }
}

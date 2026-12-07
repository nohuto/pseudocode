/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z
 * Callers:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333333AEBU?$_tlgWrapSz@G@@33@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     _tlgKeywordOn
 */

char __fastcall CSnapComponentTelemetry::AppSnapped_(__int64 a1, int a2, int *a3, int *a4, LPCWSTR pszPath, int a6)
{
  enum _TABLETMODESTATE *v9; // rdx
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rbx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+88h] [rbp-9h] BYREF
  int v18; // [rsp+8Ch] [rbp-5h] BYREF
  int v19; // [rsp+90h] [rbp-1h] BYREF
  int v20; // [rsp+94h] [rbp+3h] BYREF
  int v21; // [rsp+98h] [rbp+7h] BYREF
  int v22; // [rsp+9Ch] [rbp+Bh] BYREF
  int v23; // [rsp+A0h] [rbp+Fh] BYREF
  int v24; // [rsp+A4h] [rbp+13h] BYREF
  int v25; // [rsp+A8h] [rbp+17h] BYREF
  int v26; // [rsp+ACh] [rbp+1Bh] BYREF
  int TelemetrySnapRegion; // [rsp+B0h] [rbp+1Fh] BYREF
  const WCHAR *v28; // [rsp+B8h] [rbp+27h] BYREF
  int CallbackContext; // [rsp+E8h] [rbp+57h] BYREF
  int v30; // [rsp+ECh] [rbp+5Bh]

  v30 = HIDWORD(a1);
  CallbackContext = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    TabletModeHelpers::QueryTabletMode(&CallbackContext, v9);
  }
  v11 = WindowManagementLogging::Provider(v10);
  v12 = (__int64)v11;
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v17 = CallbackContext;
      v18 = a6;
      v28 = SQM::CensorAppID(pszPath, v13);
      v19 = a4[3];
      v20 = a4[2];
      v21 = a4[1];
      v22 = *a4;
      v23 = a3[3];
      v24 = a3[2];
      v25 = a3[1];
      v26 = *a3;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a2);
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v12,
                      byte_18086E5AC,
                      v14,
                      v15,
                      (__int64)&TelemetrySnapRegion,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      &v28,
                      (__int64)&v18,
                      (__int64)&v17);
    }
  }
  return (char)v11;
}

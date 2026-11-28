/*
 * XREFs of ?BoundToOsPolicies@ITrigger@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800DB318
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::ITrigger::BoundToOsPolicies(Microsoft::Diagnostics::ITrigger *this)
{
  const wchar_t *v1; // rcx
  char v2; // bl
  const wchar_t *v3; // rcx
  wchar_t *String1[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v6; // [rsp+38h] [rbp-20h]

  (*(void (__fastcall **)(Microsoft::Diagnostics::ITrigger *, wchar_t **))(*(_QWORD *)this + 72LL))(this, String1);
  v1 = (const wchar_t *)String1;
  if ( v6 >= 8 )
    v1 = String1[0];
  v2 = 0;
  if ( !_wcsicmp(v1, L"MicrosoftTelemetry") )
    goto LABEL_7;
  v3 = (const wchar_t *)String1;
  if ( v6 >= 8 )
    v3 = String1[0];
  if ( !_wcsicmp(v3, L"MicrosoftWlanTelemetry") )
LABEL_7:
    v2 = 1;
  if ( v6 >= 8 )
    operator delete(String1[0]);
  return v2;
}

/*
 * XREFs of ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800768E8
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x180075404 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800145F8 (-EnsureWatchingCurrentThread@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflecto.c)
 *     ?zInternalStart@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180076A30 (-zInternalStart@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ @ 0x180076AF0 (-Provider@InputDialTelemetry@InputDial@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800E7444 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity(
        InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *this)
{
  const struct _tlgProvider_t *v2; // rdi
  ULONGLONG v3; // rdx
  __int64 v4; // r8
  const GUID *v5; // rcx
  _DWORD v6[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+58h] [rbp+Fh]
  int v11; // [rsp+5Ch] [rbp+13h]
  void *v12; // [rsp+60h] [rbp+17h]
  int v13; // [rsp+68h] [rbp+1Fh]
  int v14; // [rsp+6Ch] [rbp+23h]
  __int64 *v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  _DWORD *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v2 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    v6[0] = GetCurrentThreadId();
    v3 = 0LL;
    v7 = 0LL;
    v4 = *((_QWORD *)this + 34);
    if ( !*(_BYTE *)(v4 + 4) || _tlgGuidIsZero((const struct _GUID *)(v4 + 24)) )
      v5 = (const GUID *)v3;
    v17 = v6;
    v18 = 4LL;
    v15 = &v7;
    v16 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = v3;
    UserData = (unsigned __int16 *)*((_QWORD *)v2 + 1);
    v10 = *UserData;
    v11 = 2;
    v12 = &unk_180475967;
    v13 = 87;
    v14 = 1;
    v6[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(
      *((_QWORD *)v2 + 4),
      &EventDescriptor,
      (LPCGUID)(v4 + 8),
      v5,
      4u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}

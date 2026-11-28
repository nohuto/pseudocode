/*
 * XREFs of ??$ShellHookTrayDeliveryTrayThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000BE80
 * Callers:
 *     ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000BBC0 (-PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x1800C52B0 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 */

ULONG __fastcall ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryTrayThread<unsigned __int64 &,void *>(
        BOOL *a1,
        __int64 *a2)
{
  ULONG result; // eax
  __int64 v5; // rcx
  BOOL fPending; // [rsp+30h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp+7h] BYREF
  int v11; // [rsp+68h] [rbp+Fh]
  int v12; // [rsp+6Ch] [rbp+13h]
  void *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  BOOL *p_fPending; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  __int64 *v18; // [rsp+90h] [rbp+37h]
  __int64 v19; // [rsp+98h] [rbp+3Fh]

  Context = 0LL;
  fPending = 0;
  result = __std_init_once_begin_initialize(
             &`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper,
             0,
             &fPending,
             &Context);
  if ( result && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper;
    Context = &qword_1804DE640;
    qword_1804DE640 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804DE648 = 0LL;
    byte_1804DE650 = 0;
    dword_1804DE654 = 0;
    qword_1804DE658 = (__int64)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    result = wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&EventDescriptor);
  }
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v9 = *a2;
    fPending = *a1;
    v18 = &v9;
    p_fPending = &fPending;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v5 + 8);
    v19 = 8LL;
    v17 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v11 = *UserData;
    v13 = &unk_180482A51;
    v12 = 2;
    v14 = 46;
    v15 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return result;
}

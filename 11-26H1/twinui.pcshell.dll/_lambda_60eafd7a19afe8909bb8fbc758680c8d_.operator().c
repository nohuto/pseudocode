/*
 * XREFs of _lambda_60eafd7a19afe8909bb8fbc758680c8d_::operator()
 * Callers:
 *     _lambda_60eafd7a19afe8909bb8fbc758680c8d_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoInitializeEx_failfast@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?Provider@RdpShellExtensionHostTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void lambda_60eafd7a19afe8909bb8fbc758680c8d_::operator()(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  wil::CoInitializeEx_failfast((__int64 *)va);
  v5 = RdpShellExtensionHostTelemetry::Provider(v4);
  if ( *(_DWORD *)v5 > 4u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v5,
      byte_18087B5B4,
      0LL);
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 24LL))(a3);
  v7 = retaddr;
  if ( v6 < 0 )
  {
    v8 = 137LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v7,
      v8,
      (__int64)"pcshell\\twinui\\rdpshellextensionhost\\lib\\rdpshellextensionhost.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_6;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
  v7 = retaddr;
  if ( v6 < 0 )
  {
    v8 = 141LL;
    goto LABEL_5;
  }
LABEL_6:
  if ( (_BYTE)v10 )
  {
    CoUninitialize();
  }
}

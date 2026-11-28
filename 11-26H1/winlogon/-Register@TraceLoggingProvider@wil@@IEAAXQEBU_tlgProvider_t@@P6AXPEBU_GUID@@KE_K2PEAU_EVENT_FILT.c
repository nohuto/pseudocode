/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1400391EC
 * Callers:
 *     ??1Completer@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAA@XZ @ 0x14006FE48 (--1Completer@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ @ 0x1400A34EC (--1Completer@-$static_lazy@VCandidateAccountManagerPolicyTraceProvider@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _tlgProvider_t *const a2,
        void (*a3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))
{
  REGHANDLE *v3; // rsi
  bool v5; // zf
  __int64 v7; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 1) = a2;
  v3 = (REGHANDLE *)((char *)a2 + 32);
  *((_BYTE *)this + 16) = 1;
  v5 = *((_QWORD *)a2 + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)a2 + 1) - 16LL);
  if ( !v5 )
    __fastfail(5u);
  *((_QWORD *)a2 + 5) = 0LL;
  *((_QWORD *)a2 + 6) = 0LL;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, a2, (PREGHANDLE)a2 + 4) )
    EtwEventSetInformation(*v3, (EVENT_INFO_CLASS)2, *((PVOID *)a2 + 1), **((unsigned __int16 **)a2 + 1));
  v7 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(wil::TraceLoggingProvider *))(v7 + 8))(this);
}

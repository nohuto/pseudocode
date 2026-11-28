/*
 * XREFs of ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x1805056A8
 * Callers:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1801F206C (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 * Callees:
 *     ?Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18024081C (-Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = DesktopPersonalizationLogging::Provider(a1);
    v3.Ptr = v2[1].Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v3.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}

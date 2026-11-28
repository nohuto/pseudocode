/*
 * XREFs of ?Create@Shell32LoggingTelemetry@@IEAAXXZ @ 0x18008AAE0
 * Callers:
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@XZ @ 0x18008B290 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall Shell32LoggingTelemetry::Create(Shell32LoggingTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`Shell32Logging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `Shell32Logging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`Shell32Logging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<Shell32Logging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(Shell32LoggingTelemetry *))(v3 + 8))(this);
}

/*
 * XREFs of ?Create@OpenWithTelemetry@@IEAAXXZ @ 0x18008B428
 * Callers:
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x18008B0E4 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@XZ @ 0x18008B494 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall OpenWithTelemetry::Create(OpenWithTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`OpenWithLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OpenWithLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`OpenWithLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<OpenWithLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(OpenWithTelemetry *))(v3 + 8))(this);
}

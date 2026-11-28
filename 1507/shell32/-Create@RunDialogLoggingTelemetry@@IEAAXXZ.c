/*
 * XREFs of ?Create@RunDialogLoggingTelemetry@@IEAAXXZ @ 0x1801211CC
 * Callers:
 *     ?Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ @ 0x180121124 (-Instance@RunDialogLoggingTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ @ 0x180121238 (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@XZ.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall RunDialogLoggingTelemetry::Create(RunDialogLoggingTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`RunDialogLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `RunDialogLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`RunDialogLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<RunDialogLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(RunDialogLoggingTelemetry *))(v3 + 8))(this);
}

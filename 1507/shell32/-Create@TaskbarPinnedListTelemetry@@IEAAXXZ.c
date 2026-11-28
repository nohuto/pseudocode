/*
 * XREFs of ?Create@TaskbarPinnedListTelemetry@@IEAAXXZ @ 0x180154A04
 * Callers:
 *     ?Instance@AppBarTelemetry@@KAPEAV1@XZ @ 0x1801545A4 (-Instance@AppBarTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@TaskbarPinnedListTelemetry@@KAPEAV1@XZ @ 0x180461C18 (-Instance@TaskbarPinnedListTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x180154A70 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall TaskbarPinnedListTelemetry::Create(TaskbarPinnedListTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<TaskbarLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(TaskbarPinnedListTelemetry *))(v3 + 8))(this);
}

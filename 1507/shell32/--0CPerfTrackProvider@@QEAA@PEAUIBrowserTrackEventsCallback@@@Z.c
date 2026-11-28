/*
 * XREFs of ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1801142EC
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800F5880 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPerfTrackProvider *__fastcall CPerfTrackProvider::CPerfTrackProvider(
        CPerfTrackProvider *this,
        struct IBrowserTrackEventsCallback *a2)
{
  *(_QWORD *)this = &CTrackEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 22) = 1;
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IBrowserTrackEventsCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}

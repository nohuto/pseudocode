/*
 * XREFs of ?Create@LibraryTelemetry@@IEAAXXZ @ 0x1804CB69C
 * Callers:
 *     ?Instance@LibraryTelemetry@@KAPEAV1@XZ @ 0x1804CB8F8 (-Instance@LibraryTelemetry@@KAPEAV1@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ @ 0x1804CD148 (-get@-$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@XZ.c)
 */

void __fastcall LibraryTelemetry::Create(LibraryTelemetry *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( (`LibraryLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LibraryLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`LibraryLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v2 = *(_QWORD *)(wil::details::static_lazy<LibraryLogging>::get() + 8);
  v3 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v2;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(LibraryTelemetry *))(v3 + 8))(this);
}

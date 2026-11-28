/*
 * XREFs of ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x1804D6DB4
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x1804D78E8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D7A28 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@LibraryTelemetry@@KAPEAV1@XZ @ 0x1804CB8F8 (-Instance@LibraryTelemetry@@KAPEAV1@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::CLibraryAddLocationTask(CLibraryAddLocationTask *this)
{
  struct LibraryTelemetry *v2; // rax

  *((_QWORD *)this + 4) = 0LL;
  v2 = LibraryTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this + 40,
    *((_QWORD *)v2 + 1),
    (__int64)"AddLibraryLocation");
  *((_QWORD *)this + 5) = &LibraryTelemetry::AddLibraryLocation::`vftable';
  return this;
}

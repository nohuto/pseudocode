/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180528E30
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1805295A0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x1805296D8 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x18052981C (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x180528DB4 (--1CLibraryAddLocationTask@@QEAA@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}

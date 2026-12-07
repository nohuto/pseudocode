/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z
 *     CreateLibraryFromLocationAsync
 *     LibraryAddLocationWithUI
 * Callees:
 *     ??1CLibraryAddLocationTask@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}

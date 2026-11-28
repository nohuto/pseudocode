/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x180175A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180175A7C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}

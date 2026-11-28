/*
 * XREFs of ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1800A25B4
 * Callers:
 *     ??_ECTasksFolder@@GDA@EAAPEAXI@Z @ 0x1803FFA20 (--_ECTasksFolder@@GDA@EAAPEAXI@Z.c)
 *     ??_ECTasksFolder@@GEA@EAAPEAXI@Z @ 0x1803FFA30 (--_ECTasksFolder@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1800A11AC (--1CTasksFolder@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTasksFolder *__fastcall CTasksFolder::`vector deleting destructor'(CTasksFolder *this, char a2)
{
  CTasksFolder::~CTasksFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}

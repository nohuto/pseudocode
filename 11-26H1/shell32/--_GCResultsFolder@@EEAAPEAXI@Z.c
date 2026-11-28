/*
 * XREFs of ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x180446F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180446CA4 (--1CResultsFolder@@EEAA@XZ.c)
 */

CResultsFolder *__fastcall CResultsFolder::`scalar deleting destructor'(CResultsFolder *this, char a2)
{
  CResultsFolder::~CResultsFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x128);
  return this;
}

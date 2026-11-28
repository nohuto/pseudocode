/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x180414860
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1800706E8 (--1CMergedFolder@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  return this;
}

/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMergedFolder@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}

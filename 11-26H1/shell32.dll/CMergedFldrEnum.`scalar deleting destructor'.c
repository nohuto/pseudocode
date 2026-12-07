/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ
 * Callees:
 *     ??1CMergedFldrEnum@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  CMergedFldrEnum::~CMergedFldrEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}

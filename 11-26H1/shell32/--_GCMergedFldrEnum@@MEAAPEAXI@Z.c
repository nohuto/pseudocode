/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x180414820
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x180416380 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFldrEnum@@MEAA@XZ @ 0x180414770 (--1CMergedFldrEnum@@MEAA@XZ.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  CMergedFldrEnum::~CMergedFldrEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

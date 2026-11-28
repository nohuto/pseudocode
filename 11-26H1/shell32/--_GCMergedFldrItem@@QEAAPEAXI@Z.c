/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180084778
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1800869B4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x180417550 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1804181A0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ??1CMergedFldrItem@@QEAA@XZ @ 0x1800845EC (--1CMergedFldrItem@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  CMergedFldrItem::~CMergedFldrItem(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}

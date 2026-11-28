/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x18052A9FC
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18052AB40 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x18052ACB0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRemoveLocationTask@@QEAA@XZ @ 0x18052A974 (--1CRemoveLocationTask@@QEAA@XZ.c)
 */

LPITEMIDLIST *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPITEMIDLIST *this)
{
  CRemoveLocationTask::~CRemoveLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}

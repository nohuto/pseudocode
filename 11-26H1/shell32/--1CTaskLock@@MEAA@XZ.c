/*
 * XREFs of ??1CTaskLock@@MEAA@XZ @ 0x180577D9C
 * Callers:
 *     ??_GCMNLock@@UEAAPEAXI@Z @ 0x180577E70 (--_GCMNLock@@UEAAPEAXI@Z.c)
 *     ??_GCTaskLock@@MEAAPEAXI@Z @ 0x180577EF0 (--_GCTaskLock@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskLock::~CTaskLock(CTaskLock *this)
{
  *(_QWORD *)this = &CTaskLock::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>((struct _DPA **)this + 11);
}

/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1803892C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180387924 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180389660 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  HANDLE MutexW; // [rsp+38h] [rbp+10h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v2 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, char *))(*(_QWORD *)v3 + 48LL))(
           v3,
           this,
           (char *)this + 56);
  }
  CExtensionStateLock::~CExtensionStateLock(&MutexW);
  return (unsigned int)v2;
}

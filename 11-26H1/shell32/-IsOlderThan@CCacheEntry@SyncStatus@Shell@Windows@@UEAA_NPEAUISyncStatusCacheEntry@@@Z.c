/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x18019DB10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  bool result; // al
  _RTL_CRITICAL_SECTION *v5; // rbx
  unsigned __int64 v6; // rdi

  result = 0;
  if ( a2 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v6 = *((_QWORD *)this + 11);
    if ( v5 )
      LeaveCriticalSection(v5);
    return v6 < (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return result;
}

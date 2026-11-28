/*
 * XREFs of ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x1801A6AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct _GUID *__return_ptr retstr)
{
  _RTL_CRITICAL_SECTION *v2; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  *retstr = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *retstr = *(struct _GUID *)((char *)this + 24);
  if ( v2 )
    LeaveCriticalSection(v2);
  return retstr;
}

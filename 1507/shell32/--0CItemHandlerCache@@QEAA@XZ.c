/*
 * XREFs of ??0CItemHandlerCache@@QEAA@XZ @ 0x180354C58
 * Callers:
 *     CItemHandlerCache_CreateInstance @ 0x180356A90 (CItemHandlerCache_CreateInstance.c)
 * Callees:
 *     <none>
 */

CItemHandlerCache *__fastcall CItemHandlerCache::CItemHandlerCache(CItemHandlerCache *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_QWORD *)this + 3) = SHCreateWorkerWindowW(CItemHandlerCache::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  return this;
}

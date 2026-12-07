/*
 * XREFs of ?_AddModule@@YAHPEAUCPLMODULE@@@Z
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_Create
 *     DPA_InsertPtr
 */

_BOOL8 __fastcall _AddModule(struct CPLMODULE *p)
{
  struct _DPA *v2; // rax
  int inserted; // ebx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  v2 = g_hacplmLoaded;
  if ( g_hacplmLoaded || (inserted = -1, v2 = DPA_Create(4), (g_hacplmLoaded = v2) != 0LL) )
  {
    inserted = DPA_InsertPtr(v2, 0x7FFFFFFF, p);
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return inserted != -1;
}

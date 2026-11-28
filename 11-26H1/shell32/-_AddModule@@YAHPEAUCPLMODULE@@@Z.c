/*
 * XREFs of ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x1803DDC54
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801CAA78 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 */

_BOOL8 __fastcall _AddModule(struct CPLMODULE *p)
{
  struct _DPA *v2; // rax
  int inserted; // ebx

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  v2 = g_hacplmLoaded;
  if ( g_hacplmLoaded || (inserted = -1, v2 = DPA_Create(4), (g_hacplmLoaded = v2) != 0LL) )
    inserted = DPA_InsertPtr(v2, 0x7FFFFFFF, p);
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return inserted != -1;
}

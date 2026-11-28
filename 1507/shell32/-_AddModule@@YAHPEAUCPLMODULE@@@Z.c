/*
 * XREFs of ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x18011D844
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x18011D66C (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 */

__int64 __fastcall _AddModule(struct CPLMODULE *p)
{
  int inserted; // edi
  struct _DPA *v3; // rax
  unsigned int v4; // ebx

  inserted = -1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  v3 = g_hacplmLoaded;
  v4 = 0;
  if ( g_hacplmLoaded || (v3 = g_pfn_DPA_Create(4), (g_hacplmLoaded = v3) != 0LL) )
    inserted = DPA_InsertPtr(v3, 0x7FFFFFFF, p);
  LeaveCriticalSection(&g_csCPLLoadedLock);
  LOBYTE(v4) = inserted != -1;
  return v4;
}

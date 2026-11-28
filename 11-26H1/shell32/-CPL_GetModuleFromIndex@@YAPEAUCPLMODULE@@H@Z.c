/*
 * XREFs of ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z @ 0x1803DDB38
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801CAA78 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803DDB00 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

struct CPLMODULE *__fastcall CPL_GetModuleFromIndex(int a1)
{
  INT_PTR v1; // rbx
  struct CPLMODULE *Ptr; // rdi

  v1 = a1;
  Ptr = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  if ( (int)v1 >= 0 && (int)v1 < *(_DWORD *)g_hacplmLoaded )
  {
    Ptr = (struct CPLMODULE *)DPA_GetPtr(g_hacplmLoaded, v1);
    CPL_AddModuleReference(Ptr);
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return Ptr;
}

/*
 * XREFs of ?CPL_GetModuleFromIndex@@YAPEAUCPLMODULE@@H@Z
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z
 * Callees:
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_GetPtr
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

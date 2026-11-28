/*
 * XREFs of SHELL32_AddToFrontIconTable @ 0x180033FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180034180 (-IconCacheReady@@YAHXZ.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180034708 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 */

__int64 __fastcall SHELL32_AddToFrontIconTable(unsigned __int16 *a1, int a2, unsigned int a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rax

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(g_pIconCache, (CIconCache *)((char *)g_pIconCache + 8), a1, a2, a3, a4);
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v10);
  LeaveCriticalSection(v11);
  return v9;
}

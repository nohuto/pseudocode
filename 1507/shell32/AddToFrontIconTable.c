/*
 * XREFs of AddToFrontIconTable @ 0x1800BBD1C
 * Callers:
 *     SHELL32_AddToFrontIconTable @ 0x1800BBD10 (SHELL32_AddToFrontIconTable.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800405D8 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall AddToFrontIconTable(unsigned __int16 *a1, int a2, unsigned int a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax

  v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v8);
  v9 = -2147467259;
  if ( (unsigned int)IconCacheReady() )
    v9 = CIconCache::AddToIconTable(
           (struct _HashTable ***)g_pIconCache,
           (CIconCache *)((char *)g_pIconCache + 8),
           a1,
           a2,
           a3,
           a4);
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  return v9;
}

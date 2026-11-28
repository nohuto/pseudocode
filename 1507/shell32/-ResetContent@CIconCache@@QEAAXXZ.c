/*
 * XREFs of ?ResetContent@CIconCache@@QEAAXXZ @ 0x180244C64
 * Callers:
 *     IconCacheRestore @ 0x18008CBAC (IconCacheRestore.c)
 * Callees:
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B8150 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIconCache::ResetContent(CIconCache *this)
{
  CIconCache *v1; // rbx
  __int64 v2; // rsi
  struct _HashTable **v3; // rbp
  int *v4; // rax
  int v5; // edi
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax

  v1 = g_pIconCache;
  v2 = 0LL;
  v3 = (struct _HashTable **)*((_QWORD *)g_pIconCache + 7);
  *((_DWORD *)g_pIconCache + 12) = -1;
  v4 = (int *)*((_QWORD *)v1 + 5);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  while ( --v5 >= 0 )
  {
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)v1 + 5), v5);
    RECOVERY_ENTRY::Destruct(ItemPtr, v3);
    g_pfn_DSA_DeleteItem(*((HDSA *)v1 + 5), v5);
  }
  CNonFileTable::KeepN((HDSA *)v1 + 1, *((struct _HashTable ***)v1 + 7), 0);
  CNonFileTable::KeepN((HDSA *)v1 + 3, *((struct _HashTable ***)v1 + 7), 0);
  do
  {
    v10 = Global_WindowsStorage_Untyped_rgshil(v8, v7, v9);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v2 + v10) + 72LL))(*(_QWORD *)(v2 + v10), 0xFFFFFFFFLL);
    v2 += 8LL;
  }
  while ( v2 < 40 );
}

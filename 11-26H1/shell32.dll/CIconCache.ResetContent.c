/*
 * XREFs of ?ResetContent@CIconCache@@QEAAXXZ
 * Callers:
 *     IconCacheRestore
 * Callees:
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z
 *     ?ResetContent@CRecoveryTable@@QEAAXPEAPEAU_HashTable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CIconCache::ResetContent(CIconCache *this)
{
  CIconCache *v1; // rbx
  __int64 v2; // rcx
  __int64 i; // rbx
  __int64 v4; // rax

  v1 = g_pIconCache;
  CRecoveryTable::ResetContent((int **)g_pIconCache + 5, *((struct _HashTable ***)g_pIconCache + 7));
  CNonFileTable::KeepN((HDSA *)v1 + 1, *((struct _HashTable ***)v1 + 7), 0);
  CNonFileTable::KeepN((HDSA *)v1 + 3, *((struct _HashTable ***)v1 + 7), 0);
  for ( i = 0LL; i != 6; ++i )
  {
    v4 = Global_WindowsStorage_Untyped_rgshil(v2);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 8 * i) + 72LL))(*(_QWORD *)(v4 + 8 * i), 0xFFFFFFFFLL);
  }
}

/*
 * XREFs of ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B8150
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800B81A0 (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x180244C64 (-ResetContent@CIconCache@@QEAAXXZ.c)
 * Callees:
 *     LookupItemInHashTable @ 0x18003F4A0 (LookupItemInHashTable.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 */

void __fastcall CNonFileTable::KeepN(HDSA *this, struct _HashTable **a2, unsigned int a3)
{
  unsigned int v6; // ebx
  const WCHAR **ItemPtr; // rax

  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  while ( v6 > a3 )
  {
    if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*this, --v6) + 2) )
    {
      ItemPtr = (const WCHAR **)g_pfn_DSA_GetItemPtr(*this, v6);
      LookupItemInHashTable((__int64 *)a2, ItemPtr[2], 2);
    }
    g_pfn_DSA_DeleteItem(*this, v6);
  }
}

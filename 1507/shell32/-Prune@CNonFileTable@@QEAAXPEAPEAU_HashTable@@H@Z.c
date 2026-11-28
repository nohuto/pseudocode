/*
 * XREFs of ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800B81A0
 * Callers:
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x18003F860 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x1800B8150 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x1800B8238 (-_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x180244A00 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 */

void __fastcall CNonFileTable::Prune(CNonFileTable *this, struct _HashTable **a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // esi
  __int64 v8; // rcx
  struct _DSA *v9; // rcx
  struct LOOKUP_ENTRY *ItemPtr; // rax
  CNonFileTable *v11; // rcx
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *(_QWORD *)this )
    v7 = **(_DWORD **)this;
  else
    v7 = 0;
  if ( v7 >= *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v13 = *(_DWORD *)Global_WindowsStorage_MaxIcons(v8) / 2;
    CNonFileTable::FindNthElement(this, v13);
    v12 = v13;
  }
  else
  {
    if ( !a3 )
      return;
    v9 = *(struct _DSA **)this;
    if ( *(_QWORD *)this )
      v3 = *(_DWORD *)v9;
    ItemPtr = (struct LOOKUP_ENTRY *)g_pfn_DSA_GetItemPtr(v9, 0);
    CNonFileTable::_PartitionOnValue(v11, ItemPtr, v3, 0x7FFFu, &v14);
    v12 = v14;
  }
  CNonFileTable::KeepN((HDSA *)this, a2, v12);
}

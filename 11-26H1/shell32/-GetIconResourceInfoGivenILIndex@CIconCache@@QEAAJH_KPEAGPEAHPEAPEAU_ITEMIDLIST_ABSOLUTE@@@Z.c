/*
 * XREFs of ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002BE28
 * Callers:
 *     GetIconResourceInfoGivenILIndex @ 0x180033EE0 (GetIconResourceInfoGivenILIndex.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CIconCache::GetIconResourceInfoGivenILIndex(
        CIconCache *this,
        int a2,
        size_t a3,
        unsigned __int16 *a4,
        int *a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  CIconCache *v7; // rbx
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v11; // esi
  unsigned __int16 *ItemPtr; // rax
  __int64 v13; // rcx
  size_t *v14; // r8
  unsigned __int16 *v15; // r11
  HRESULT v16; // eax
  _RTL_CRITICAL_SECTION *v17; // rax
  size_t v19; // [rsp+20h] [rbp-48h]

  v7 = g_pIconCache;
  *a4 = 0;
  *a6 = 0LL;
  *a5 = 0;
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(this);
  EnterCriticalSection(v10);
  v11 = -2147467259;
  ItemPtr = (unsigned __int16 *)DSA_GetItemPtr(*((HDSA *)v7 + 5), a2);
  v15 = ItemPtr;
  if ( ItemPtr )
  {
    v13 = (*ItemPtr & 3u) - 1;
    if ( (*ItemPtr & 3) == 1 )
    {
      v11 = -2147024809;
      if ( a3 )
      {
        if ( a3 > 0x7FFFFFFF )
        {
          *a4 = 0;
          goto LABEL_8;
        }
        v16 = StringCopyWorkerW(a4, a3, v14, *((STRSAFE_PCNZWCH *)ItemPtr + 1), v19);
      }
      else
      {
        v16 = -2147024809;
      }
      v11 = v16;
      if ( v16 >= 0 )
        *a5 = *((_DWORD *)v15 + 4);
    }
    else if ( (*ItemPtr & 3) == 2 )
    {
      v11 = SHILClone(*((const ITEMIDLIST **)ItemPtr + 1), a6);
    }
  }
LABEL_8:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v13);
  LeaveCriticalSection(v17);
  return v11;
}

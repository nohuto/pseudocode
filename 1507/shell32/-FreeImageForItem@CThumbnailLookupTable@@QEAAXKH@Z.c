/*
 * XREFs of ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x180267990
 * Callers:
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802AFF34 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x1802698E0 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 */

void __fastcall CThumbnailLookupTable::FreeImageForItem(CThumbnailLookupTable *this)
{
  int v2; // ebx
  int *v3; // rcx
  int v4; // edi
  struct _tltnode *ItemPtr; // rax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v2 = 0;
  v3 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 > 0 )
  {
    do
    {
      ItemPtr = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), v2);
      if ( (*((_BYTE *)ItemPtr + 4) & 1) != 0 )
        CThumbnailLookupTable::_FreeNode(this, v2, ItemPtr);
      ++v2;
    }
    while ( v2 < v4 );
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}

/*
 * XREFs of ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x180268F9C
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802AEBF8 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802B0148 (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18026858C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180269C1C (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetSystemIcon(CThumbnailLookupTable *this, unsigned int a2, char a3, int a4)
{
  int v8; // ebp
  _DWORD *ItemPtr; // rax
  unsigned int v10; // edi
  unsigned int v11; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v8 = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  if ( ItemPtr )
  {
    ItemPtr[2] = a4;
    if ( a3 )
      ItemPtr[1] |= 4u;
    ItemPtr[1] &= ~0x100u;
    v10 = 0;
    if ( a4 == -1 )
    {
      v10 = 1;
      a4 = a2;
    }
    v8 = 0;
    v11 = 0;
    do
    {
      if ( v11 >= *((_DWORD *)this + 8) )
        break;
      if ( CThumbnailLookupTable::IsDrawingSystemIcon(this, a2, v11) )
        v8 = CThumbnailLookupTable::_ReplaceAggregated(this, v11, a2, v10, a4);
      ++v11;
    }
    while ( v8 >= 0 );
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)v8;
}

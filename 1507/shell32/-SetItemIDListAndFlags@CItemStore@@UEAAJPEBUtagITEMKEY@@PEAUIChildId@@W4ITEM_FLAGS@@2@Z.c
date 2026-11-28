/*
 * XREFs of ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x1802CD0A0
 * Callers:
 *     ?ResetItemUpdateFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@@Z @ 0x1802CCD20 (-ResetItemUpdateFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@@Z.c)
 *     ?SetFailedToRealizeItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1802CCE00 (-SetFailedToRealizeItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SelectEntry@CItemStore@@AEAAXHPEAUITEMENTRY@@@Z @ 0x1802CD5F8 (-_SelectEntry@CItemStore@@AEAAXHPEAUITEMENTRY@@@Z.c)
 *     ?_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z @ 0x1802CD648 (-_UnSelectEntry@CItemStore@@AEAAXPEAUITEMENTRY@@@Z.c)
 */

__int64 __fastcall CItemStore::SetItemIDListAndFlags(__int64 a1, int *a2, IUnknown *a3, int a4, int a5)
{
  IUnknown **ItemPtr; // rax
  unsigned int v10; // esi
  IUnknown **v11; // rbx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 56), *a2);
  v10 = 0;
  v11 = ItemPtr;
  if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == a2[1] )
  {
    if ( a3 )
      IUnknown_Set(ItemPtr, a3);
    if ( a4 )
    {
      if ( (a4 & 4) != 0 && ((_DWORD)v11[2] & 4) != (a5 & 4) )
      {
        if ( (a5 & 4) != 0 )
          CItemStore::_SelectEntry((CItemStore *)a1, *a2, (struct ITEMENTRY *)v11);
        else
          CItemStore::_UnSelectEntry((CItemStore *)a1, (struct ITEMENTRY *)v11);
      }
      *((_DWORD *)v11 + 4) = a5 & a4 | (_DWORD)v11[2] & ~a4 | 1;
    }
  }
  else
  {
    v10 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
  return v10;
}

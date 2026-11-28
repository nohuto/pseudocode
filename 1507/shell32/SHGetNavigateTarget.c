/*
 * XREFs of SHGetNavigateTarget @ 0x180507574
 * Callers:
 *     SHNavigateToFavorite @ 0x1805076FC (SHNavigateToFavorite.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18053D2D0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045778 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetNavigateTarget(IUnknown *a1, const ITEMIDLIST *a2, LPITEMIDLIST *a3, __int64 a4)
{
  int v6; // esi
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  const ITEMIDLIST *v9; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF
  int v11; // [rsp+7Ch] [rbp+24h]

  v11 = HIDWORD(a4);
  v9 = a2;
  *a3 = 0LL;
  v10 = 1744896000;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const ITEMIDLIST **, int *))a1->lpVtbl[3].QueryInterface)(
         a1,
         1LL,
         &v9,
         &v10);
  if ( v6 >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))a1->lpVtbl[3].AddRef)(
           a1,
           0LL,
           1LL,
           &v9,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v8) < 0 )
    {
      return (unsigned int)SHFullIDListFromFolderAndRelativeItem(a1, v9, a3);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 32LL))(v8, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}

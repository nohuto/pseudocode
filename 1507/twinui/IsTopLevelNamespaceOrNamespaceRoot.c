/*
 * XREFs of IsTopLevelNamespaceOrNamespaceRoot @ 0x1805187FC
 * Callers:
 *     ?OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ @ 0x180415B30 (-OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ.c)
 *     ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850 (-_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802811D8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

_BOOL8 IsTopLevelNamespaceOrNamespaceRoot()
{
  IUnknown *v0; // r8
  BOOL v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
  v1 = 0;
  if ( SHGetIDListFromObject(v0, &ppidl) >= 0 )
    v1 = ILIsChild((const struct _ITEMIDLIST_RELATIVE *)ppidl) != 0;
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return v1;
}

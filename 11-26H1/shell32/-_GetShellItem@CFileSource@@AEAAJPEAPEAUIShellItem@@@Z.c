/*
 * XREFs of ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180589B5C
 * Callers:
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x18058958C (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x180589AE0 (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSource::_GetShellItem(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  *a2 = 0LL;
  return SHCreateItemFromIDList(this[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
}

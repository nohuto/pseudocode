/*
 * XREFs of ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x18031C84C
 * Callers:
 *     ?s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803290B0 (-s_SingleFilePrshtDlgCopySubclassProc@CFilePropSheetPage@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031B904 (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_CopyToClipboard(CFilePropSheetPage *this)
{
  int v2; // esi
  const ITEMIDLIST *v3; // rcx
  LPDATAOBJECT pDataObj; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 68);
  if ( v3 )
  {
    v2 = SHGetUIObjectFromFullPIDL(v3, 0LL, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, &pDataObj);
    if ( v2 >= 0 )
    {
      v2 = OleSetClipboard(pDataObj);
      if ( v2 >= 0 )
        v2 = CFilePropSheetPage::_AddPathToClipboard((HWND *)this, *((const ITEMIDLIST **)this + 68));
      ((void (__fastcall *)(LPDATAOBJECT))pDataObj->lpVtbl->Release)(pDataObj);
    }
  }
  return (unsigned int)v2;
}

/*
 * XREFs of SHELL32_CDefFolderMenu_Create2Ex
 * Callers:
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     CDefFolderMenu_Create2
 *     CDrivesContextMenu_Create
 * Callees:
 *     SHCreateDefaultContextMenu
 */

HRESULT __fastcall SHELL32_CDefFolderMenu_Create2Ex(
        const ITEMIDLIST *a1,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        IShellFolder *a5,
        IContextMenuCB *a6,
        UINT a7,
        const HKEY *a8,
        void **ppv)
{
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-50h] BYREF

  pdcm.pcmcb = a6;
  pdcm.psf = a5;
  *(&pdcm.cidl + 1) = 0;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = a7;
  *(&pdcm.cKeys + 1) = 0;
  pdcm.hwnd = a2;
  pdcm.pidlFolder = a1;
  pdcm.cidl = a3;
  pdcm.aKeys = a8;
  pdcm.apidl = a4;
  return SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
}

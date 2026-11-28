/*
 * XREFs of SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18011ABA0 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B1090 (-CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CDefFolderMenu_Create2 @ 0x1802E6190 (CDefFolderMenu_Create2.c)
 *     CDrivesContextMenu_Create @ 0x180362298 (CDrivesContextMenu_Create.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180428180 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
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

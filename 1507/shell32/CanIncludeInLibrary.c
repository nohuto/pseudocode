/*
 * XREFs of CanIncludeInLibrary @ 0x1804D4A60
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013B40 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804CB790 (-Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHK.c)
 * Callees:
 *     IsItemUnderLibrary @ 0x180014290 (IsItemUnderLibrary.c)
 *     ItemIsSystemDrive @ 0x18020CCF0 (ItemIsSystemDrive.c)
 *     CanIndexLocation @ 0x1804F4370 (CanIndexLocation.c)
 *     IsFastLocation @ 0x1804F50D0 (IsFastLocation.c)
 *     IsValidLibraryLocation @ 0x1804F5978 (IsValidLibraryLocation.c)
 */

__int64 __fastcall CanIncludeInLibrary(__int64 a1)
{
  unsigned int v2; // edi

  if ( !(unsigned int)IsValidLibraryLocation(a1) )
    return 0;
  if ( (unsigned int)IsItemUnderLibrary(a1) )
    return 0;
  if ( ItemIsSystemDrive(a1) )
    return 0;
  v2 = 1;
  if ( !(unsigned int)CanIndexLocation(a1, 0LL) && !(unsigned int)IsFastLocation(a1, 1LL) )
    return 0;
  return v2;
}

/*
 * XREFs of ILCreateFromPathW @ 0x180155480
 * Callers:
 *     ILCreateFromPathA @ 0x18024A720 (ILCreateFromPathA.c)
 *     _FormatThreadProc @ 0x18029BB70 (_FormatThreadProc.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180310610 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18031BD84 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x18049C8EC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x18049E5C0 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 *     OpenGroup @ 0x18049EDE4 (OpenGroup.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805386AC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 * Callees:
 *     SHILCreateFromPath @ 0x1801554D0 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  SHILCreateFromPath(pszPath, &ppidl, 0LL);
  return ppidl;
}

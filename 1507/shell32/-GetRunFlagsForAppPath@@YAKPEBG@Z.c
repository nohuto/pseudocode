/*
 * XREFs of ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x1800F6A98
 * Callers:
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 * Callees:
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x1800F6B48 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 *     ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x180119260 (-_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ.c)
 */

__int64 __fastcall GetRunFlagsForAppPath(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  const WCHAR *FileNameW; // rax
  LPWSTR ExtensionW; // rax
  const unsigned __int16 *v4; // rdi

  v1 = 0;
  if ( a1 )
  {
    if ( (FileNameW = PathFindFileNameW(a1), ExtensionW = PathFindExtensionW(FileNameW), (v4 = ExtensionW) != 0LL)
      && *ExtensionW
      && !StrCmpICW(ExtensionW, L".exe")
      || !StrCmpICW(v4, L".msc") )
    {
      if ( IsVerbRegistered(v4, L"runas") )
        v1 = 1;
      if ( _IsShowRunAsDifferentUserInStartPolicyAllowed() && IsVerbRegistered(v4, L"runasuser") )
        v1 |= 2u;
    }
  }
  return v1;
}

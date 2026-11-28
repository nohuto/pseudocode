/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180003478 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 *     UrlCanonicalizeW @ 0x18000EAC0 (UrlCanonicalizeW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180016A78 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180016CF0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18002FE10 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     PathStripPathW @ 0x180030550 (PathStripPathW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180030718 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     SHExpandEnvironmentStringsW @ 0x1800330D0 (SHExpandEnvironmentStringsW.c)
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x180033368 (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18003EFA8 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     PathRemoveBlanksW @ 0x180055A50 (PathRemoveBlanksW.c)
 *     PathRelativePathToW @ 0x180058A80 (PathRelativePathToW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006AADC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180070158 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18009A9C4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18009AB00 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 *     PathAddExtensionW @ 0x1800AB0E0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800AB210 (PathRenameExtensionW.c)
 *     sub_1800B812C @ 0x1800B812C (sub_1800B812C.c)
 *     sub_1800C6E70 @ 0x1800C6E70 (sub_1800C6E70.c)
 * Callees:
 *     sub_180032D44 @ 0x180032D44 (sub_180032D44.c)
 */

__int64 __fastcall StringCchCopyW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // r9d

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_180032D44(a1, a2, a3, a3);
  }
  return (unsigned int)v3;
}

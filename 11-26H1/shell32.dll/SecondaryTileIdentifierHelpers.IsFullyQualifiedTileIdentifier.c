/*
 * XREFs of ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 * Callers:
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(
        wchar_t *Str,
        const unsigned __int16 *a2)
{
  wchar_t *v3; // rdi

  v3 = wcschr(Str, 0x21u);
  return wcschr(Str, 0x3Au) && v3;
}

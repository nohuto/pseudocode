/*
 * XREFs of GetWindowsDirectoryW_0 @ 0x180157C16
 * Callers:
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x18002DA0C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall GetWindowsDirectoryW_0(LPWSTR lpBuffer, UINT uSize)
{
  return GetWindowsDirectoryW(lpBuffer, uSize);
}

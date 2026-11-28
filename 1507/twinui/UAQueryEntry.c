/*
 * XREFs of UAQueryEntry @ 0x18051A894
 * Callers:
 *     ?ReadTileItemProperties_SearchMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1802B6A80 (-ReadTileItemProperties_SearchMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?_GetDataFromSource@CItemMFUSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3160 (-_GetDataFromSource@CItemMFUSortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknow.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18053F1E8 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z @ 0x18054273C (-RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180062D90 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  struct IShellUserAssist *UserAssistWorker; // rax

  v6 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
    return (*(unsigned int (__fastcall **)(struct IShellUserAssist *, const struct _GUID *, __int64, __int64))(*(_QWORD *)UserAssistWorker + 32LL))(
             UserAssistWorker,
             a1,
             a2,
             a3);
  return v6;
}

/*
 * XREFs of UADeleteEntry @ 0x18051A834
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1802291E0 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x1805410E4 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x180062D90 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall UADeleteEntry(const struct _GUID *a1, __int64 a2)
{
  unsigned int v3; // ebx
  struct IShellUserAssist *UserAssistWorker; // rax

  v3 = -2147467259;
  UserAssistWorker = GetUserAssistWorker(a1);
  if ( UserAssistWorker )
    return (*(unsigned int (__fastcall **)(struct IShellUserAssist *, void *, __int64))(*(_QWORD *)UserAssistWorker
                                                                                      + 56LL))(
             UserAssistWorker,
             &UAIID_CONNECTED_SEARCH_HISTORY,
             a2);
  return v3;
}

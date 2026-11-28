/*
 * XREFs of _dynamic_initializer_for__g_rgSyncStatusPropKeys__ @ 0x18015F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_rgSyncStatusPropKeys__()
{
  __int64 result; // rax

  dword_18072C330 = 25;
  *(_OWORD *)&g_rgSyncStatusPropKeys = PKEY_Sync_ItemState;
  dword_18072C344 = 26;
  xmmword_18072C334 = PKEY_Sync_ItemStatusText;
  dword_18072C358 = 27;
  dword_18072C36C = 28;
  xmmword_18072C348 = PKEY_Sync_ItemStatusDescription;
  dword_18072C380 = 29;
  result = 30LL;
  dword_18072C394 = 30;
  xmmword_18072C35C = PKEY_Sync_ItemStatusAction;
  xmmword_18072C370 = PKEY_Sync_GlobalActivityMessage;
  xmmword_18072C384 = (__int128)PKEY_Sync_LastSyncedMessage;
  return result;
}

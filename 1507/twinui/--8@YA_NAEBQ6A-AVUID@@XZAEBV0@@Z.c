/*
 * XREFs of ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180271700
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18045F7F0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180460F40 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180461A60 (-OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall operator==(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}

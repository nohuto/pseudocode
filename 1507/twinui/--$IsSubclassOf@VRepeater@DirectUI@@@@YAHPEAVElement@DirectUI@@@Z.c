/*
 * XREFs of ??$IsSubclassOf@VRepeater@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18030D8A4
 * Callers:
 *     ?_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z @ 0x18030F590 (-_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Repeater>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::Repeater::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}

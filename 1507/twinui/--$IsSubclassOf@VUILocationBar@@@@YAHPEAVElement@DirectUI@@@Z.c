/*
 * XREFs of ??$IsSubclassOf@VUILocationBar@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180440920
 * Callers:
 *     ?_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z @ 0x180442034 (-_CreateAndInitializeLocationBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<UILocationBar>(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v1 + 80LL))(
           v1,
           UILocationBar::Class);
}

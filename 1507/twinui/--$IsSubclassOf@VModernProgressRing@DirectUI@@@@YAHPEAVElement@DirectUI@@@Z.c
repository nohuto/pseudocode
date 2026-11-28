/*
 * XREFs of ??$IsSubclassOf@VModernProgressRing@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18043AA18
 * Callers:
 *     ?OnHosted@ExplorerBrowser@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043ADC0 (-OnHosted@ExplorerBrowser@@UEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::ModernProgressRing>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::ModernProgressRing::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}

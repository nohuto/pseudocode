/*
 * XREFs of ??$IsSubclassOf@VSelectorNoDefault@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804539C8
 * Callers:
 *     ??$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@Z @ 0x180453C28 (--$element_cast@VSelectorNoDefault@DirectUI@@@@YAPEAVSelectorNoDefault@DirectUI@@PEAVElement@1@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::SelectorNoDefault>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::SelectorNoDefault::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, ClassInfoPtr);
}

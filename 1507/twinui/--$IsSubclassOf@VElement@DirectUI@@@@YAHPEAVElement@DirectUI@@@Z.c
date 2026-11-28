/*
 * XREFs of ??$IsSubclassOf@VElement@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180109CD8
 * Callers:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063EB0 (-GetClassInfoW@CSystemTileElement@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CCommandBar@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180063ED0 (-GetClassInfoW@CCommandBar@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Element>(CSystemTileElement *a1)
{
  struct DirectUI::IClassInfo *(__fastcall *v1)(CSystemTileElement *); // rdi
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  struct DirectUI::IClassInfo *v3; // rsi
  __int64 ClassInfoPtr; // rax

  v1 = *(struct DirectUI::IClassInfo *(__fastcall **)(CSystemTileElement *))(*(_QWORD *)a1 + 280LL);
  if ( v1 == CSystemTileElement::GetClassInfoW )
  {
    ClassInfoW = CSystemTileElement::GetClassInfoW(a1);
  }
  else if ( v1 == CCommandBar::GetClassInfoW )
  {
    ClassInfoW = CCommandBar::GetClassInfoW(a1);
  }
  else
  {
    ClassInfoW = v1(a1);
  }
  v3 = ClassInfoW;
  ClassInfoPtr = DirectUI::Element::GetClassInfoPtr();
  return (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, __int64))(*(_QWORD *)v3 + 80LL))(
           v3,
           ClassInfoPtr);
}

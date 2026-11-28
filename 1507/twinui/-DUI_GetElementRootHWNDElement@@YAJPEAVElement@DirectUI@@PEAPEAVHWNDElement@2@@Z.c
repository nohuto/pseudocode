/*
 * XREFs of ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180135F00
 * Callers:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DUI_GetElementRootHWNDElement(struct DirectUI::Element *a1, struct DirectUI::HWNDElement **a2)
{
  unsigned int v2; // ebp
  struct DirectUI::Element *TopLevel; // rax
  struct DirectUI::HWNDElement *v5; // r15
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rax

  v2 = 0;
  *a2 = 0LL;
  TopLevel = DirectUI::Element::GetTopLevel(a1);
  v5 = TopLevel;
  if ( TopLevel
    && (v6 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)TopLevel + 280LL))(TopLevel),
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr)) )
  {
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}

/*
 * XREFs of TextNeedsEllipsis @ 0x180361A60
 * Callers:
 *     SetElementText @ 0x180361264 (SetElementText.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall TextNeedsEllipsis(DirectUI::Element *a1, __int64 a2, int a3)
{
  char v6; // di
  struct DirectUI::StyleSheet *Sheet; // rax
  const WCHAR *v8; // rax
  const WCHAR *Class; // rax
  int v10; // ebx
  struct DirectUI::Value *v12; // [rsp+68h] [rbp+20h] BYREF

  v6 = 1;
  Sheet = DirectUI::Element::GetSheet(a1);
  if ( !Sheet )
    goto LABEL_9;
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::StyleSheet *))(*(_QWORD *)Sheet + 48LL))(Sheet);
  if ( !v8 || CompareStringOrdinal(v8, -1, L"TileBlockTextStyle", -1, 0) != 2 )
    goto LABEL_9;
  v12 = 0LL;
  Class = (const WCHAR *)DirectUI::Element::GetClass(a1, &v12);
  if ( !Class || CompareStringOrdinal(Class, -1, L"BlockTextWithEllipsis", -1, 0) != 2 )
    v6 = 0;
  CValuePtr::Release(&v12);
  if ( v6 )
  {
LABEL_9:
    if ( a3 && (*(_BYTE *)(a2 + 8) & 8) != 0 )
    {
      v10 = DirectUI::Element::GetY(a1);
      return v10 >= a3 || v10 + DirectUI::Element::GetHeight(a1) <= a3;
    }
  }
  return v6;
}

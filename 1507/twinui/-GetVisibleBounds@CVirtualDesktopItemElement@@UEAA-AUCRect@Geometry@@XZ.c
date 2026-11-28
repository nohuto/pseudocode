/*
 * XREFs of ?GetVisibleBounds@CVirtualDesktopItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x18039C530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

tagRECT *__fastcall CVirtualDesktopItemElement::GetVisibleBounds(int *a1, tagRECT *a2)
{
  (*(void (__fastcall **)(int *, tagRECT *))(*(_QWORD *)a1 + 88LL))(a1, a2);
  InflateRect(a2, a1[95], 0);
  return a2;
}

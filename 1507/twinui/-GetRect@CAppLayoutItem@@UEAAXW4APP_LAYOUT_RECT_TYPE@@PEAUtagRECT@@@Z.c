/*
 * XREFs of ?GetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180575480
 * Callers:
 *     ?GetRect@CAppLayoutItem@@W7EAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180160FC0 (-GetRect@CAppLayoutItem@@W7EAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppLayoutItem::GetRect(__int64 a1, int a2, tagRECT *a3)
{
  BOOL result; // eax
  const RECT *v7; // rdx

  result = SetRectEmpty(a3);
  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v7 = (const RECT *)(a1 + 56);
  }
  else
  {
    v7 = (const RECT *)(a1 + 40);
  }
  return CopyRect(a3, v7);
}

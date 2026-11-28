/*
 * XREFs of ?GetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x180575ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppLayoutOperationItem::GetAppRectOld(__int64 a1, int a2, tagRECT *a3)
{
  BOOL result; // eax
  const RECT *v7; // rdx

  result = SetRectEmpty(a3);
  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v7 = (const RECT *)(a1 + 88);
  }
  else
  {
    v7 = (const RECT *)(a1 + 72);
  }
  return CopyRect(a3, v7);
}

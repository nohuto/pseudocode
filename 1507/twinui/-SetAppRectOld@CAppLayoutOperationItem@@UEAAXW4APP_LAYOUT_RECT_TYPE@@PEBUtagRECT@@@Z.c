/*
 * XREFs of ?SetAppRectOld@CAppLayoutOperationItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x1805760B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppLayoutOperationItem::SetAppRectOld(__int64 a1, int a2, const RECT *a3)
{
  tagRECT *v3; // rcx
  BOOL result; // eax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = (tagRECT *)(a1 + 88);
  }
  else
  {
    v3 = (tagRECT *)(a1 + 72);
  }
  return CopyRect(v3, a3);
}

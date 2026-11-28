/*
 * XREFs of ?SetRect@CAppLayoutItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEBUtagRECT@@@Z @ 0x1800F3480
 * Callers:
 *     ?CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout@@@Z @ 0x1800591E8 (-CreateEmptyAppLayout@TabletModePositioner@@CAJAEBULAYOUT_ENVIRONMENT_DETAILS@@PEAPEAUIAppLayout.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CAppLayoutItem::SetRect(tagRECT *a1, int a2, const RECT *a3)
{
  tagRECT *v3; // rcx
  BOOL result; // eax

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v3 = a1 + 3;
  }
  else
  {
    v3 = a1 + 2;
  }
  return CopyRect(v3, a3);
}

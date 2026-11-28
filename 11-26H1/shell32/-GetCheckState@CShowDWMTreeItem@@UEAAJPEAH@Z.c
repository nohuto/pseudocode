/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UEAAJPEAH@Z @ 0x180397E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (int)DwmpIsCompositionCapable(0LL, &v4) >= 0 )
    *a2 = v4 != 0;
  return 0LL;
}

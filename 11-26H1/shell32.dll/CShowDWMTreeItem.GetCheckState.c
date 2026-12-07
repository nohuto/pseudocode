/*
 * XREFs of ?GetCheckState@CShowDWMTreeItem@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CShowDWMTreeItem::GetCheckState(CShowDWMTreeItem *this, int *a2)
{
  int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (int)DwmpIsCompositionCapable(0LL, (__int64)&v4) >= 0 )
  {
    *a2 = v4 != 0;
  }
  return 0LL;
}

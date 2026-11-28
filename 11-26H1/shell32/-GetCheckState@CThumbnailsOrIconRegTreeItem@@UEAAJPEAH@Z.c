/*
 * XREFs of ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x180398000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::GetCheckState(CThumbnailsOrIconRegTreeItem *this, int *a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  memset(&v4, 0, sizeof(v4));
  SHGetSetSettings(&v4, 0x1000000u, 0);
  *a2 = !__CFSHR__(*((_DWORD *)&v4 + 7), 5);
  return 0LL;
}

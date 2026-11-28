/*
 * XREFs of ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18053DB3C
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805507A0 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TBHasImage(HWND hWnd, int a2)
{
  unsigned int v3; // ebx
  int v5; // edi
  LPARAM lParam[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v5 = SendMessageW(hWnd, 0x418u, 0LL, 0LL);
  while ( --v5 >= 0 )
  {
    if ( SendMessageW(hWnd, 0x417u, v5, (LPARAM)lParam) && LODWORD(lParam[0]) == a2 )
      return 1;
  }
  return v3;
}

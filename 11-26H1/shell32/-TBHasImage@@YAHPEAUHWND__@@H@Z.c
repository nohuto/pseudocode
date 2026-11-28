/*
 * XREFs of ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x180572668
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F960 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574540 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall TBHasImage(HWND hWnd, int a2)
{
  unsigned int v3; // edi
  int i; // ebx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-48h]

  v3 = 0;
  for ( i = SendMessageW(hWnd, 0x418u, 0LL, 0LL) - 1; i >= 0; --i )
  {
    *(_OWORD *)lParam = 0LL;
    v8 = 0LL;
    if ( SendMessageW(hWnd, 0x417u, i, (LPARAM)lParam) && LODWORD(lParam[0]) == a2 )
      return 1;
  }
  return v3;
}

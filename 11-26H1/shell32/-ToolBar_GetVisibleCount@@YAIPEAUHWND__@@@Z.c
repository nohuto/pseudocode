/*
 * XREFs of ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z @ 0x18056AD10
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C950 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ToolBar_GetVisibleCount(HWND hWnd)
{
  unsigned int v1; // ebx
  unsigned int v3; // edi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v1 = 0;
  v3 = SendMessageW(hWnd, 0x418u, 0LL, 0LL);
  while ( (--v3 & 0x80000000) == 0 )
  {
    lParam[1] = 0LL;
    lParam[0] = 0x8000000400000030uLL;
    v6 = 0LL;
    v7 = 0LL;
    if ( (unsigned int)SendMessageW(hWnd, 0x43Fu, v3, (LPARAM)lParam) && (v6 & 8) == 0 )
      ++v1;
  }
  return v1;
}

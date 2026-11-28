/*
 * XREFs of ?v_WndProc@UserTile@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010A720
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18005F2A0 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetUserInternal@UserTile@@AEAAJPEBG_N@Z @ 0x18010A6F8 (-_SetUserInternal@UserTile@@AEAAJPEBG_N@Z.c)
 *     ?SetStaticMode@UserTile@@QEAAJ_N@Z @ 0x18010AAF0 (-SetStaticMode@UserTile@@QEAAJ_N@Z.c)
 */

LRESULT __fastcall UserTile::v_WndProc(UserTile *this, HWND a2, UINT a3, void *a4, LPARAM dwProcId)
{
  HANDLE v10; // rbp
  LPITEMIDLIST v11; // rdx
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-28h] BYREF
  LONG plEvent; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 == 1025 )
  {
    v10 = SHChangeNotification_Lock(a4, dwProcId, &pppidl, &plEvent);
    if ( v10 )
    {
      if ( plEvent == 0x4000000 )
      {
        v11 = *pppidl;
        if ( *pppidl )
        {
          if ( *(_DWORD *)v11->mkid.abID == 11 )
            UserTile::_SetUserInternal((UserTile *)((char *)this - 208), &v11->mkid.cb);
        }
      }
      SHChangeNotification_Unlock(v10);
    }
  }
  else if ( a3 == 1026 )
  {
    UserTile::SetStaticMode((UserTile *)((char *)this - 208), a4 != 0LL);
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, dwProcId);
}

/*
 * XREFs of ?v_WndProc@CSystemTileElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010DA20
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18005F2A0 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 */

LRESULT __fastcall CSystemTileElement::v_WndProc(CSystemTileElement *this, HWND a2, UINT a3, void *a4, LPARAM dwProcId)
{
  HANDLE v10; // rbx
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-28h] BYREF
  LONG plEvent; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 == 1025 )
  {
    v10 = SHChangeNotification_Lock(a4, dwProcId, &pppidl, &plEvent);
    if ( v10 )
    {
      if ( plEvent == 0x4000000 && *pppidl && *(_DWORD *)(*pppidl)->mkid.abID == 11 )
        CSystemTileElement::GetUserNamesAsync((CSystemTileElement *)((char *)this - 208), 0);
      SHChangeNotification_Unlock(v10);
    }
  }
  return DefWindowProcW(a2, a3, (WPARAM)a4, dwProcId);
}

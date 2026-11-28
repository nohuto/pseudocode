/*
 * XREFs of ?v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180126A30
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VCItemCollectionEventDispatcher@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1801266F0 (-s_WndProcBase@-$CWRLImpWndProc@VCItemCollectionEventDispatcher@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 *     ?_OnDataLayerEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z @ 0x1802B6F88 (-_OnDataLayerEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z.c)
 *     ?_OnFolderEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z @ 0x1802B6FE8 (-_OnFolderEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z.c)
 */

LRESULT __fastcall CItemCollectionEventDispatcher::v_WndProc(
        CItemCollectionEventDispatcher *this,
        HWND a2,
        UINT a3,
        unsigned __int64 a4,
        LPARAM lParam)
{
  __int64 v5; // rbx

  v5 = 0LL;
  if ( a3 == 1025 )
  {
    if ( lParam )
      CItemCollectionEventDispatcher::_OnCollectionEvent((CItemCollectionEventDispatcher *)((char *)this - 16), lParam);
  }
  else if ( a3 == 1026 )
  {
    CItemCollectionEventDispatcher::_OnFolderEvent((CItemCollectionEventDispatcher *)((char *)this - 16), a4, lParam);
  }
  else if ( a3 == *((_DWORD *)this + 10) )
  {
    CItemCollectionEventDispatcher::_OnDataLayerEvent(
      (CItemCollectionEventDispatcher *)((char *)this - 16),
      (unsigned __int64)a2,
      lParam);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}

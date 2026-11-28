/*
 * XREFs of ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801EC650
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1800B3FE8 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1803471E8 (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 */

__int64 __fastcall CDefView::_AllowEditCommand(IUnknown *punkSite, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( ((__int64)punkSite[111].lpVtbl & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( (unsigned int)CDefView::_AllowCommand((CDefView *)punkSite, a2) )
  {
    v5 = CDefView::_ExplorerCommand(punkSite, a2);
    if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
      MessageBeep(0);
    return 1;
  }
  return v2;
}

/*
 * XREFs of ?_AllowEditCommand@CDefView@@AEAAHI@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 */

__int64 __fastcall CDefView::_AllowEditCommand(IUnknown *punkSite, int a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( ((__int64)punkSite[111].lpVtbl & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( (unsigned int)CDefView::_AllowCommand((struct IDropTarget **)punkSite, a2) )
  {
    v5 = CDefView::_ExplorerCommand(punkSite, a2);
    if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
    {
      MessageBeep(0);
    }
    return 1;
  }
  return v2;
}

/*
 * XREFs of ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x180401E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x180482308 (-Destroy@CControlPanelTaskEnum@@QEAAXXZ.c)
 */

__int64 __fastcall CAppletAndTaskEnum::s_DestroySearchResultAppletCB(_QWORD *p, void *pData)
{
  CControlPanelTaskEnum *v2; // rcx

  if ( p )
  {
    v2 = (CControlPanelTaskEnum *)p[66];
    if ( v2 )
      CControlPanelTaskEnum::Destroy(v2);
  }
  return 1LL;
}

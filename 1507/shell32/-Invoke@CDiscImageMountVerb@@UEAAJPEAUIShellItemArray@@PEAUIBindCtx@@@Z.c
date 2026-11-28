/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE920
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1802CE0A0 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 * Callees:
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x1802CDB88 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802CE9A4 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x1802CF904 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z @ 0x18039D820 (-SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  CDiscImageMountVerb *v5; // rbx
  int v6; // edi
  unsigned int v7; // esi

  CItemSetOperations::SetViewState((CDiscImageMountVerb *)((char *)this - 80), (struct IViewStateInfo *)a2);
  v5 = (CDiscImageMountVerb *)((char *)this - 112);
  v6 = 0;
  v7 = 0;
  if ( CExecuteCommandBase::_SelectionCount(v5) )
  {
    while ( v6 >= 0 )
    {
      v6 = CDiscImageMountVerb::CheckSmartScreen(v5, v7++);
      if ( v7 >= CExecuteCommandBase::_SelectionCount(v5) )
      {
        if ( v6 < 0 )
          return 0LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    CDiscImageMountVerb::InvokeCommand(v5, a2);
  }
  return 0LL;
}

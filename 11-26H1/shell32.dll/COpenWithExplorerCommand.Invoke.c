/*
 * XREFs of ?Invoke@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z
 */

__int64 __fastcall COpenWithExplorerCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), (struct IUnknown *)a2) )
  {
    return _OnChooseProgram(*(this - 1), a2, a3);
  }
  else
  {
    return COpenCommand::Invoke(this, a2, a3);
  }
}

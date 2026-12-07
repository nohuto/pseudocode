/*
 * XREFs of ?GetIcon@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z
 */

__int64 __fastcall COpenWithExplorerCommand::GetIcon(
        COpenWithExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  *a3 = 0LL;
  if ( FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this - 1), (struct IUnknown *)a2) )
  {
    return 2147500037LL;
  }
  else
  {
    return COpenCommand::GetIcon(this, a2, a3);
  }
}

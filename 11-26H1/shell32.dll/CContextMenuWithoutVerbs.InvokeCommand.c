/*
 * XREFs of ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 */

// attributes: thunk
__int64 __fastcall CContextMenuWithoutVerbs::InvokeCommand(CContextMenuForwarder *this, __int64 a2)
{
  return CContextMenuForwarder::SetMenuRestrictions(this, a2);
}

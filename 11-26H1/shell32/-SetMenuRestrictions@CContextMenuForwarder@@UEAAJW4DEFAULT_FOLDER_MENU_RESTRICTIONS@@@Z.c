/*
 * XREFs of ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x180448950
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180448980 (-InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805380A0 (-InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180538260 (-InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::SetMenuRestrictions(CContextMenuForwarder *this, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, a2);
  else
    return 2147500037LL;
}

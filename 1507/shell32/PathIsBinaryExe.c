/*
 * XREFs of PathIsBinaryExe @ 0x1800322FC
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18021768C (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsBinaryExe(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(a1);
  return OnExtList(L".exe", ExtensionW);
}

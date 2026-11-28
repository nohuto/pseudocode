/*
 * XREFs of ?GetCanonicalName@COpenWithExplorerCommand@@UEAAJPEAU_GUID@@@Z @ 0x180166E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithExplorerCommand::GetCanonicalName(COpenWithExplorerCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_OpenWithExplorerCommand;
  return result;
}

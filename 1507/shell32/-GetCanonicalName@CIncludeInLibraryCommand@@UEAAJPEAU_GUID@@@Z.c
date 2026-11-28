/*
 * XREFs of ?GetCanonicalName@CIncludeInLibraryCommand@@UEAAJPEAU_GUID@@@Z @ 0x180173730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryCommand::GetCanonicalName(CIncludeInLibraryCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_LibraryIncludeInLibrarySelectRibbonCommand;
  return result;
}

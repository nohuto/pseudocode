/*
 * XREFs of ?GetClassID@CResultsFolder@@WBA@EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetClassID@CResultsFolder@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CResultsFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CResultsFolder::GetClassID((CResultsFolder *)(a1 - 16), a2);
}

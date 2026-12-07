/*
 * XREFs of ?GetCanonicalName@CNewItemSubCommand@@W7EAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCanonicalName@CNewItemSubCommand@@UEAAJPEAU_GUID@@@Z
 */

__int64 __fastcall CNewItemSubCommand::GetCanonicalName(__int64 a1, struct _GUID *a2)
{
  return CNewItemSubCommand::GetCanonicalName((CNewItemSubCommand *)(a1 - 8), a2);
}

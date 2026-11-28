/*
 * XREFs of ?GetClassID@CPersistContact@@WBA@EAAJPEAU_GUID@@@Z @ 0x180158BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersistContact::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CPersistContact::GetClassID((CPersistContact *)(a1 - 16), a2);
}

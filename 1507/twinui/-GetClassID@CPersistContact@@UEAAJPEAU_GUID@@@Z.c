/*
 * XREFs of ?GetClassID@CPersistContact@@UEAAJPEAU_GUID@@@Z @ 0x180158BD0
 * Callers:
 *     ?GetClassID@CPersistContact@@WBA@EAAJPEAU_GUID@@@Z @ 0x180158BE0 (-GetClassID@CPersistContact@@WBA@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersistContact::GetClassID(CPersistContact *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PersistContact;
  return result;
}

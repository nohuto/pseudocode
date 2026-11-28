/*
 * XREFs of ?GetClassID@CPersistContact2@@UEAAJPEAU_GUID@@@Z @ 0x180158BB0
 * Callers:
 *     ?GetClassID@CPersistContact2@@WBI@EAAJPEAU_GUID@@@Z @ 0x180158BC0 (-GetClassID@CPersistContact2@@WBI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPersistContact2::GetClassID(CPersistContact2 *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PersistContact2;
  return result;
}

/*
 * XREFs of ?GetClassID@CAppSpace@@W7EAAJPEAU_GUID@@@Z @ 0x180154550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpace::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CAppSpace::GetClassID((CAppSpace *)(a1 - 8), a2);
}

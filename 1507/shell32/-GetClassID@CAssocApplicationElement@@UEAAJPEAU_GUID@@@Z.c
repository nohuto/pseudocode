/*
 * XREFs of ?GetClassID@CAssocApplicationElement@@UEAAJPEAU_GUID@@@Z @ 0x180166390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocApplicationElement::GetClassID(CAssocApplicationElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocApplicationElement;
  return result;
}

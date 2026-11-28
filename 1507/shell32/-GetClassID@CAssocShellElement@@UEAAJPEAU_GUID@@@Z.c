/*
 * XREFs of ?GetClassID@CAssocShellElement@@UEAAJPEAU_GUID@@@Z @ 0x180166420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::GetClassID(CAssocShellElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocShellElement;
  return result;
}

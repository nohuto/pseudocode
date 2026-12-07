/*
 * XREFs of ?GetClassID@CClientExtractIcon@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClientExtractIcon::GetClassID(CClientExtractIcon *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ClientExtractIcon;
  return result;
}

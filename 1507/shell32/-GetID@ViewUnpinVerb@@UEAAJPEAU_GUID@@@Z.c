/*
 * XREFs of ?GetID@ViewUnpinVerb@@UEAAJPEAU_GUID@@@Z @ 0x180176B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewUnpinVerb::GetID(ViewUnpinVerb *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)xmmword_18064C598;
  return result;
}

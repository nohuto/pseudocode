/*
 * XREFs of ?GetID@ViewPinVerb@@UEAAJPEAU_GUID@@@Z @ 0x180176AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewPinVerb::GetID(ViewPinVerb *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)xmmword_1806389E8;
  return result;
}

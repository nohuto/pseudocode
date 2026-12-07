/*
 * XREFs of ?SetFlags@CBooleanCheckMarkControl@@UEAAJHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanCheckMarkControl::SetFlags(CBooleanCheckMarkControl *this, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 5) = a3 & a2 | ~a3 & *((_DWORD *)this + 5) | 2;
  return result;
}

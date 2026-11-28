/*
 * XREFs of ?SetFlags@CDrawProgressBase@@UEAAJHH@Z @ 0x1801B8380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrawProgressBase::SetFlags(CDrawProgressBase *this, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 9) = a3 & a2 | ~a3 & *((_DWORD *)this + 9) | 2;
  return result;
}

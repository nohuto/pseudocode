/*
 * XREFs of ?LimitItemsToVisibleCount@CDefView@@UEAAJH@Z @ 0x18033EC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LimitItemsToVisibleCount(CDefView *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 146) ^= (*((_DWORD *)this + 146) ^ (a2 << 25)) & 0x2000000;
  return result;
}

/*
 * XREFs of ?LimitItemsToVisibleCount@CDefView@@UEAAJH@Z @ 0x1801684A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LimitItemsToVisibleCount(CDefView *this, char a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 128) &= ~0x2000000u;
  result = 0LL;
  *((_DWORD *)this + 128) |= (a2 & 1) << 25;
  return result;
}

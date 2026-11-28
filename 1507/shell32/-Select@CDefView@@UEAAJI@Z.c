/*
 * XREFs of ?Select@CDefView@@UEAAJI@Z @ 0x18027AF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Select(CDefView *this, int a2)
{
  int v2; // r8d
  unsigned int *i; // r9

  v2 = 0;
  for ( i = dword_18068DC50; *i != a2; i += 2 )
  {
    if ( (unsigned __int64)++v2 >= 5 )
      return 2147942487LL;
  }
  return CDefView::_OnCommand((CDefView *)((char *)this - 24), dword_18068DC50[2 * v2 + 1], 0LL);
}

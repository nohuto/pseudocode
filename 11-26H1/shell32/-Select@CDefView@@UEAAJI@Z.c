/*
 * XREFs of ?Select@CDefView@@UEAAJI@Z @ 0x180343C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Select(CDefView *this, int a2)
{
  unsigned int i; // eax

  for ( i = 0; i < 5; ++i )
  {
    if ( dword_180666DE8[2 * i] == a2 )
      return CDefView::_OnCommand((CDefView *)((char *)this - 24), dword_180666DE8[2 * i + 1], 0LL);
  }
  return 2147942487LL;
}

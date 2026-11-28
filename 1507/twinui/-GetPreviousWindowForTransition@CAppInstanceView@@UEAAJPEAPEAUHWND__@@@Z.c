/*
 * XREFs of ?GetPreviousWindowForTransition@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803DBB10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppInstanceView::GetPreviousWindowForTransition(CAppInstanceView *this, HWND *a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 29), a2);
  else
    return 2147500037LL;
}

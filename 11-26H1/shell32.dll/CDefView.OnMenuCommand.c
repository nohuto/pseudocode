/*
 * XREFs of ?OnMenuCommand@CDefView@@UEAAJK@Z
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::OnMenuCommand(HWND *this, int a2)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CDefView::GetSearchText((CDefView *)this, v5, 0x104u);
  if ( (int)result >= 0 )
  {
    return WWMenuCommand(v5, a2, this[66]);
  }
  return result;
}

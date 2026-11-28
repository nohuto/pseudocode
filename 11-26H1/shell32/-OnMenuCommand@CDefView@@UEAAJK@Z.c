/*
 * XREFs of ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x180340860
 * Callers:
 *     ?Search@CDefView@@UEAAJPEBGK@Z @ 0x1803439E0 (-Search@CDefView@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180082220 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180540F7C (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDefView::OnMenuCommand(HWND *this, unsigned int a2)
{
  __int64 result; // rax
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF

  result = CDefView::GetSearchText((CDefView *)this, v5, 0x104u);
  if ( (int)result >= 0 )
    return WWMenuCommand(v5, a2, this[66]);
  return result;
}
